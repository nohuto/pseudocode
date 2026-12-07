/*
 * XREFs of Normalization__LoadTables
 * Callers:
 *     RtlpGetNormalization
 * Callees:
 *     memset$thunk$772440563353939046
 *     Normalization__LoadClassMapExceptions
 */

__int64 __fastcall Normalization__LoadTables(__int16 a1, unsigned __int16 *a2, unsigned __int64 a3, _DWORD *a4)
{
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r8
  int v11; // eax
  unsigned __int16 *v12; // rax

  memset_thunk_772440563353939046(a4, 0, 0x78uLL);
  v8 = a3 >> 1;
  if ( a3 >> 1 < a2[26] )
  {
    return 3221225624LL;
  }
  v9 = a2[27];
  if ( v8 < v9 )
  {
    return 3221225624LL;
  }
  v10 = a2[28];
  if ( v8 < v10
    || v8 < a2[29]
    || v8 < a2[30]
    || v8 < a2[31]
    || v8 < a2[32]
    || v8 < a2[33]
    || (_DWORD)v10 - (_DWORD)v9 != 4352 )
  {
    return 3221225624LL;
  }
  *((_QWORD *)a4 + 1) = a2;
  *((_QWORD *)a4 + 2) = a3;
  *a4 = a2[20];
  a4[6] = a2[21];
  a4[7] = a2[22];
  *((_QWORD *)a4 + 4) = &a2[a2[27]];
  *((_QWORD *)a4 + 5) = &a2[a2[28]];
  a4[14] = a2[23];
  *((_QWORD *)a4 + 8) = &a2[a2[29]];
  *((_QWORD *)a4 + 9) = &a2[a2[30]];
  *((_QWORD *)a4 + 10) = &a2[a2[31]];
  v11 = a2[24];
  a4[22] = v11;
  if ( (_WORD)v11 )
  {
    *((_BYTE *)a4 + 112) = 0;
    *((_QWORD *)a4 + 12) = &a2[a2[32]];
    v12 = &a2[a2[33]];
  }
  else
  {
    *((_BYTE *)a4 + 112) = 1;
    v12 = 0LL;
    *((_QWORD *)a4 + 12) = 0LL;
  }
  *((_QWORD *)a4 + 13) = v12;
  *((_QWORD *)a4 + 6) = &a2[a2[26]];
  Normalization__LoadClassMapExceptions((__int64)a4);
  *((_BYTE *)a4 + 113) = (a1 & 0x100) == 0;
  return 0LL;
}
