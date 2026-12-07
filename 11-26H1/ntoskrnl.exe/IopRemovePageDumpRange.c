/*
 * XREFs of IopRemovePageDumpRange
 * Callers:
 *     IopDumpCallRemovePagesCallbacks
 *     IopRemoveLargeAllocsFromPartialDump
 * Callees:
 *     IoFreeDumpRange
 *     IopAddAddressRangeToRemovePagesArray
 *     MmGetPhysicalAddress
 *     MmIsAddressValidEx
 */

__int64 __fastcall IopRemovePageDumpRange(__int64 a1, char *a2)
{
  int v4; // ebx
  char v6; // r15
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rdi
  int v9; // ebx
  __int64 v10; // rcx
  int v11; // r13d
  unsigned __int64 v12; // rsi
  PHYSICAL_ADDRESS v13; // rax
  __int128 v14; // [rsp+20h] [rbp-48h] BYREF
  __int128 v15; // [rsp+30h] [rbp-38h] BYREF
  __int128 v16; // [rsp+40h] [rbp-28h]
  __int128 v17; // [rsp+50h] [rbp-18h]

  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  if ( a2 )
  {
    *a2 = 0;
  }
  v4 = *(_DWORD *)(a1 + 8);
  if ( (v4 & 0x7FFFFCFC) != 0 )
  {
    return 3221225714LL;
  }
  if ( v4 >= 0 )
  {
    v6 = 0;
  }
  else
  {
    v4 &= ~0x80000000;
    v6 = 1;
    *(_DWORD *)(a1 + 8) = v4;
  }
  if ( ((v4 - 1) & v4) != 0 )
  {
    return 3221225485LL;
  }
  v7 = *(_QWORD *)(a1 + 24);
  if ( !v7 )
  {
    return 0LL;
  }
  v8 = *(_QWORD *)(a1 + 16);
  v9 = v4 & 1;
  if ( !v9 )
  {
    v8 >>= 12;
  }
  DWORD2(v17) |= 1u;
  v10 = *(_QWORD *)(CrashdmpDumpBlock + 8);
  *(_QWORD *)&v14 = *(_QWORD *)(v10 + 48);
  *((_QWORD *)&v14 + 1) = v10 + 56;
  *(_QWORD *)&v16 = &v14;
  v11 = IoFreeDumpRange((__int64)&v15, (char *)v8, v7, 2 * (v9 ^ 1u));
  if ( v11 >= 0 && a2 )
  {
    *a2 = v6;
  }
  if ( IopRemovePagesArray )
  {
    v12 = *(_QWORD *)(a1 + 24);
    if ( 2 * (v9 ^ 1) == 2 )
    {
      if ( v12 && v8 < (unsigned __int64)v14 && v8 + v12 - 1 >= (unsigned __int64)v14 )
      {
        v12 = v14 - v8;
      }
      IopAddAddressRangeToRemovePagesArray(v8, v12);
    }
    else if ( v9 && v12 )
    {
      do
      {
        if ( MmIsAddressValidEx(v8) )
        {
          v13.QuadPart = (unsigned __int64)MmGetPhysicalAddress((PVOID)v8).QuadPart >> 12;
          if ( v13.QuadPart < (unsigned __int64)v14 )
          {
            IopAddAddressRangeToRemovePagesArray(v13.QuadPart, 1uLL);
          }
        }
        v8 += 4096LL;
        --v12;
      }
      while ( v12 );
    }
  }
  return (unsigned int)v11;
}
