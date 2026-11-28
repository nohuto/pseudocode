/*
 * XREFs of NetioEnumerateAddress @ 0x1401BA2E8
 * Callers:
 *     WfpIpAddressChangeCallback @ 0x1400928F0 (WfpIpAddressChangeCallback.c)
 *     IPsecStartOffloadWorker @ 0x14019C0D0 (IPsecStartOffloadWorker.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x140093524 (GetModuleIdFromFamily.c)
 *     FillAddressEntry @ 0x1400947DC (FillAddressEntry.c)
 *     ValidateAddressFamily @ 0x1401B9D00 (ValidateAddressFamily.c)
 *     NetioAllocateMibTable @ 0x1401BA9B8 (NetioAllocateMibTable.c)
 */

__int64 __fastcall NetioEnumerateAddress(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v4; // r13d
  int v5; // ecx
  unsigned int v6; // ebx
  __int64 v7; // rsi
  int v8; // edi
  __int16 v9; // cx
  _DWORD *v10; // rsi
  const NPI_MODULEID *ModuleIdFromFamily; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r10
  __int64 v15; // r11
  int Table; // eax
  int v17; // edi
  __int64 v18; // rcx
  _DWORD *v19; // rsi
  int v20; // r14d
  __int64 i; // rdi
  int v22; // r15d
  int v23; // r8d
  __int64 result; // rax
  __int64 v25; // rbx
  int v26; // [rsp+60h] [rbp-49h]
  __int64 v27; // [rsp+70h] [rbp-39h] BYREF
  _DWORD *v28; // [rsp+78h] [rbp-31h] BYREF
  __int128 v29; // [rsp+80h] [rbp-29h]
  __int128 v30; // [rsp+90h] [rbp-19h]
  __int128 v31; // [rsp+A0h] [rbp-9h]
  _OWORD v32[5]; // [rsp+B0h] [rbp+7h]

  v4 = 0;
  v27 = 0LL;
  v28 = 0LL;
  v32[0] = 0LL;
  v31 = 0LL;
  v30 = 0LL;
  v29 = 0LL;
  if ( !a4 || !ValidateAddressFamily(0) )
    return 3221225485LL;
  v6 = 0;
  v7 = (unsigned int)(v5 + 2);
  while ( v6 < (unsigned int)v7 )
  {
    v8 = 16;
    v9 = FamilyTable[v6];
    if ( v9 != (_WORD)v7 )
      v8 = 24;
    if ( FamilyTable[1 - v6] )
    {
      v10 = (_DWORD *)&v27 + v6;
      ModuleIdFromFamily = GetModuleIdFromFamily(v9);
      LOBYTE(v26) = 0;
      Table = NsiAllocateAndGetTable(1LL, ModuleIdFromFamily, 10LL, v13, v8, v15, 28, v14, 8, v12, 8, v10, v26);
      v17 = Table;
      if ( Table < 0 )
      {
        if ( Table != -1073741275 && Table != -1073741637 )
        {
          v7 = 2LL;
LABEL_25:
          v25 = 0LL;
          do
          {
            NsiFreeTable(
              *((_QWORD *)v32 + v25),
              *((_QWORD *)&v32[-1] + v25),
              *((_QWORD *)&v30 + v25),
              *((_QWORD *)&v29 + v25));
            ++v25;
          }
          while ( v25 != v7 );
          return (unsigned int)v17;
        }
        *v10 = 0;
      }
      v7 = 2LL;
    }
    ++v6;
  }
  v18 = (unsigned int)(v27 + HIDWORD(v27));
  if ( (unsigned int)v18 < (unsigned int)v27 )
  {
    v17 = 534;
    goto LABEL_25;
  }
  v17 = NetioAllocateMibTable(v18, 80LL, &v28);
  if ( v17 < 0 )
    goto LABEL_25;
  v19 = v28;
  v20 = 0;
  for ( i = 0LL; i != 2; ++i )
  {
    v22 = 16;
    if ( FamilyTable[i] != 2 )
      v22 = 24;
    if ( *((_DWORD *)&v27 + i) )
    {
      do
      {
        v23 = v20++;
        FillAddressEntry(
          FamilyTable[i],
          0,
          (__int64)v19 + (unsigned int)(80 * v23) + 8,
          *((_QWORD *)v32 + i) + v22 * v4,
          *((_QWORD *)&v32[-1] + i) + 28 * v4,
          (int *)(8 * v4 + *((_QWORD *)&v30 + i)),
          (_DWORD *)(8 * v4 + *((_QWORD *)&v29 + i)));
        ++v4;
      }
      while ( v4 < *((_DWORD *)&v27 + i) );
    }
    NsiFreeTable(*((_QWORD *)v32 + i), *((_QWORD *)&v32[-1] + i), *((_QWORD *)&v30 + i), *((_QWORD *)&v29 + i));
    v4 = 0;
  }
  result = 0LL;
  *v19 = v20;
  *a4 = v19;
  return result;
}
