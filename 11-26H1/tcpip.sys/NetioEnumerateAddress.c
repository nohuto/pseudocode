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
  _DWORD *v18; // rsi
  int v19; // r14d
  __int64 i; // rdi
  int v21; // r15d
  int v22; // r8d
  __int64 result; // rax
  __int64 v24; // rbx
  __int64 v25; // [rsp+20h] [rbp-89h]
  __int64 v26; // [rsp+30h] [rbp-79h]
  __int64 v27; // [rsp+40h] [rbp-69h]
  __int64 v28; // [rsp+50h] [rbp-59h]
  __int64 v29; // [rsp+60h] [rbp-49h]
  __int64 v30; // [rsp+70h] [rbp-39h] BYREF
  _DWORD *v31; // [rsp+78h] [rbp-31h] BYREF
  __int128 v32; // [rsp+80h] [rbp-29h]
  __int128 v33; // [rsp+90h] [rbp-19h]
  __int128 v34; // [rsp+A0h] [rbp-9h]
  _OWORD v35[5]; // [rsp+B0h] [rbp+7h]

  v4 = 0;
  v30 = 0LL;
  v31 = 0LL;
  v35[0] = 0LL;
  v34 = 0LL;
  v33 = 0LL;
  v32 = 0LL;
  if ( !a4 || !ValidateAddressFamily(0) )
  {
    return 3221225485LL;
  }
  v6 = 0;
  v7 = (unsigned int)(v5 + 2);
  while ( v6 < (unsigned int)v7 )
  {
    v8 = 16;
    v9 = FamilyTable[v6];
    if ( v9 != (_WORD)v7 )
    {
      v8 = 24;
    }
    if ( FamilyTable[1 - v6] )
    {
      v10 = (_DWORD *)&v30 + v6;
      ModuleIdFromFamily = GetModuleIdFromFamily(v9);
      LOBYTE(v29) = 0;
      LODWORD(v28) = 8;
      LODWORD(v27) = 8;
      LODWORD(v26) = 28;
      LODWORD(v25) = v8;
      Table = NsiAllocateAndGetTable(
                1LL,
                (__int64)ModuleIdFromFamily,
                10LL,
                v13,
                v25,
                v15,
                v26,
                v14,
                v27,
                v12,
                v28,
                (__int64)v10,
                v29);
      v17 = Table;
      if ( Table < 0 )
      {
        if ( Table != -1073741275 && Table != -1073741637 )
        {
          v7 = 2LL;
LABEL_25:
          v24 = 0LL;
          do
          {
            NsiFreeTable(
              *((_QWORD *)v35 + v24),
              *((_QWORD *)&v35[-1] + v24),
              *((_QWORD *)&v33 + v24),
              *((_QWORD *)&v32 + v24));
            ++v24;
          }
          while ( v24 != v7 );
          return (unsigned int)v17;
        }
        *v10 = 0;
      }
      v7 = 2LL;
    }
    ++v6;
  }
  if ( (int)v30 + HIDWORD(v30) < (unsigned int)v30 )
  {
    v17 = 534;
    goto LABEL_25;
  }
  v17 = NetioAllocateMibTable((int)v30 + HIDWORD(v30), 0x50u, &v31);
  if ( v17 < 0 )
  {
    goto LABEL_25;
  }
  v18 = v31;
  v19 = 0;
  for ( i = 0LL; i != 2; ++i )
  {
    v21 = 16;
    if ( FamilyTable[i] != 2 )
    {
      v21 = 24;
    }
    if ( *((_DWORD *)&v30 + i) )
    {
      do
      {
        v22 = v19++;
        FillAddressEntry(
          FamilyTable[i],
          0,
          (__int64)v18 + (unsigned int)(80 * v22) + 8,
          (const NET_LUID *)(*((_QWORD *)v35 + i) + v21 * v4),
          *((_QWORD *)&v35[-1] + i) + 28 * v4,
          (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(8 * v4
                                                                                           + *((_QWORD *)&v33 + i)),
          (_DWORD *)(8 * v4 + *((_QWORD *)&v32 + i)));
        ++v4;
      }
      while ( v4 < *((_DWORD *)&v30 + i) );
    }
    NsiFreeTable(*((_QWORD *)v35 + i), *((_QWORD *)&v35[-1] + i), *((_QWORD *)&v33 + i), *((_QWORD *)&v32 + i));
    v4 = 0;
  }
  result = 0LL;
  *v18 = v19;
  *a4 = v18;
  return result;
}
