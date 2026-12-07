/*
 * XREFs of MiCreateSlabAllocationsFromLoaderBlock
 * Callers:
 *     MiInitSystem
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiCreateBootSlabEntries
 *     MiPageToNode
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall MiCreateSlabAllocationsFromLoaderBlock(__int64 a1)
{
  __int64 v1; // rax
  unsigned __int64 v2; // rdi
  int v3; // eax
  ULONG_PTR v4; // r14
  ULONG_PTR v5; // rsi
  ULONG_PTR v6; // rax
  ULONG_PTR v7; // rbp
  int v8; // ebx
  int v9; // eax
  ULONG_PTR v10; // rbp
  unsigned int v11; // ebx
  int BootSlabEntries; // ecx
  _QWORD *v13; // rax
  unsigned __int64 v14; // rax
  _BOOL8 v15; // rbx
  char v17[8]; // [rsp+30h] [rbp-B8h] BYREF
  _BOOL8 v18; // [rsp+38h] [rbp-B0h]

  if ( (dword_140E38084 & 8) != 0 )
  {
    v1 = *(_QWORD *)(a1 + 360);
    if ( (v1 & 1) != 0 )
    {
      if ( v1 == 1 )
      {
        v2 = 0LL;
      }
      else
      {
        v2 = v1 ^ ((a1 + 352) | 1);
      }
    }
    else
    {
      v2 = *(_QWORD *)(a1 + 360);
    }
    while ( v2 )
    {
      v3 = *(_DWORD *)(v2 + 24);
      if ( v3 == 29 || v3 == 36 )
      {
        v4 = *(_QWORD *)(v2 + 40);
        v5 = *(_QWORD *)(v2 + 32);
        if ( ((v5 | v4) & 0x1FF) != 0
          || !v5
          || !v4
          || (v6 = v4 + v5, v4 + v5 < v5)
          || (v7 = v6 - 1, v6 - 1 > qword_140E2DB60) )
        {
          KeBugCheckEx(0x1Au, 0x3030311uLL, v5, *(_QWORD *)(v2 + 40), 0LL);
        }
        v8 = MiPageToNode(*(_QWORD *)(v2 + 32));
        v9 = MiPageToNode(v7);
        v10 = v4;
        if ( v8 != v9 )
        {
          v10 = 512LL;
        }
        while ( v4 )
        {
          v11 = MiPageToNode(v5);
          if ( v11 != (unsigned int)MiPageToNode(v5 + v10 - 1) )
          {
            KeBugCheckEx(0x1Au, 0x3030316uLL, v5, v10, v11);
          }
          BootSlabEntries = MiCreateBootSlabEntries(qword_140E38090 + 15216 + 56320LL * v11, v5, v10, 0);
          if ( BootSlabEntries < 0 )
          {
            return (unsigned int)BootSlabEntries;
          }
          v4 -= v10;
          v5 += v10;
        }
      }
      v13 = *(_QWORD **)(v2 + 8);
      if ( v13 )
      {
        v2 = *(_QWORD *)(v2 + 8);
        if ( *v13 )
        {
          do
          {
            v2 = *(_QWORD *)v2;
          }
          while ( *(_QWORD *)v2 );
        }
      }
      else
      {
        do
        {
          v14 = v2;
          v2 = *(_QWORD *)(v2 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        }
        while ( v2 && *(_QWORD *)v2 != v14 );
      }
    }
  }
  BootSlabEntries = 0;
  if ( (MiFlags & 0x10000) != 0 )
  {
    v15 = (dword_140E38084 & 8) != 0;
    memset_0(v17, 0, 0x68uLL);
    v18 = v15;
    return (unsigned int)VslpEnterIumSecureMode(2u, 221, 0, (__int64)v17);
  }
  return (unsigned int)BootSlabEntries;
}
