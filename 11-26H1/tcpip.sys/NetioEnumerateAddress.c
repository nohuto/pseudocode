/*
 * XREFs of NetioEnumerateAddress
 * Callers:
 *     IPsecStartOffloadWorker
 *     WfpIpAddressChangeCallback
 * Callees:
 *     FillAddressEntry
 *     GetModuleIdFromFamily
 *     NetioAllocateMibTable
 *     ValidateAddressFamily
 */

__int64 __fastcall NetioEnumerateAddress(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v4; // r13d
  __int64 v5; // rdx
  int v6; // ecx
  unsigned int v7; // ebx
  __int64 v8; // rsi
  int v9; // edi
  __int16 v10; // cx
  _DWORD *v11; // rsi
  const NPI_MODULEID *ModuleIdFromFamily; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r10
  __int64 v16; // r11
  int Table; // eax
  int v18; // edi
  _DWORD *v19; // rsi
  int v20; // r14d
  __int64 i; // rdi
  int v22; // r15d
  int v23; // r8d
  __int64 result; // rax
  __int64 v25; // rbx
  __int64 v26; // [rsp+20h] [rbp-89h]
  __int64 v27; // [rsp+30h] [rbp-79h]
  __int64 v28; // [rsp+40h] [rbp-69h]
  __int64 v29; // [rsp+50h] [rbp-59h]
  __int64 v30; // [rsp+60h] [rbp-49h]
  __int64 v31; // [rsp+70h] [rbp-39h] BYREF
  _DWORD *v32; // [rsp+78h] [rbp-31h] BYREF
  __int128 v33; // [rsp+80h] [rbp-29h] BYREF
  __int128 v34; // [rsp+90h] [rbp-19h]
  __int128 v35; // [rsp+A0h] [rbp-9h]
  _OWORD v36[5]; // [rsp+B0h] [rbp+7h] BYREF

  v4 = 0;
  v31 = 0LL;
  v32 = 0LL;
  v36[0] = 0LL;
  v35 = 0LL;
  v34 = 0LL;
  v33 = 0LL;
  if ( !a4 || !ValidateAddressFamily(0) )
  {
    return 3221225485LL;
  }
  v7 = 0;
  v8 = (unsigned int)(v6 + 2);
  while ( v7 < (unsigned int)v8 )
  {
    v9 = 16;
    v10 = FamilyTable[v7];
    if ( v10 != (_WORD)v8 )
    {
      v9 = 24;
    }
    if ( FamilyTable[1 - v7] )
    {
      v11 = (_DWORD *)&v31 + v7;
      ModuleIdFromFamily = GetModuleIdFromFamily(v10, v5, (char *)&v33 + 8 * v7, (char *)v36 + 8 * v7);
      LOBYTE(v30) = 0;
      LODWORD(v29) = 8;
      LODWORD(v28) = 8;
      LODWORD(v27) = 28;
      LODWORD(v26) = v9;
      Table = NsiAllocateAndGetTable(
                1LL,
                (__int64)ModuleIdFromFamily,
                10LL,
                v14,
                v26,
                v16,
                v27,
                v15,
                v28,
                v13,
                v29,
                (__int64)v11,
                v30);
      v18 = Table;
      if ( Table < 0 )
      {
        if ( Table != -1073741275 && Table != -1073741637 )
        {
          v8 = 2LL;
LABEL_25:
          v25 = 0LL;
          do
          {
            NsiFreeTable(
              *((_QWORD *)v36 + v25),
              *((_QWORD *)&v36[-1] + v25),
              *((_QWORD *)&v34 + v25),
              *((_QWORD *)&v33 + v25));
            ++v25;
          }
          while ( v25 != v8 );
          return (unsigned int)v18;
        }
        *v11 = 0;
      }
      v8 = 2LL;
    }
    ++v7;
  }
  if ( (int)v31 + HIDWORD(v31) < (unsigned int)v31 )
  {
    v18 = 534;
    goto LABEL_25;
  }
  v18 = NetioAllocateMibTable((int)v31 + HIDWORD(v31), 0x50u, &v32);
  if ( v18 < 0 )
  {
    goto LABEL_25;
  }
  v19 = v32;
  v20 = 0;
  for ( i = 0LL; i != 2; ++i )
  {
    v22 = 16;
    if ( FamilyTable[i] != 2 )
    {
      v22 = 24;
    }
    if ( *((_DWORD *)&v31 + i) )
    {
      do
      {
        v23 = v20++;
        FillAddressEntry(
          FamilyTable[i],
          0,
          (__int64)v19 + (unsigned int)(80 * v23) + 8,
          (const NET_LUID *)(*((_QWORD *)v36 + i) + v22 * v4),
          *((_QWORD *)&v36[-1] + i) + 28 * v4,
          (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(8 * v4
                                                                                           + *((_QWORD *)&v34 + i)),
          (_DWORD *)(8 * v4 + *((_QWORD *)&v33 + i)));
        ++v4;
      }
      while ( v4 < *((_DWORD *)&v31 + i) );
    }
    NsiFreeTable(*((_QWORD *)v36 + i), *((_QWORD *)&v36[-1] + i), *((_QWORD *)&v34 + i), *((_QWORD *)&v33 + i));
    v4 = 0;
  }
  result = 0LL;
  *v19 = v20;
  *a4 = v19;
  return result;
}
