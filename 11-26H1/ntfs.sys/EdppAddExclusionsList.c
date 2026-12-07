/*
 * XREFs of EdppAddExclusionsList
 * Callers:
 *     EdppBuildExclusionsList
 * Callees:
 *     EdppIsEmptyMultiSzString
 */

char __fastcall EdppAddExclusionsList(unsigned __int16 *a1, __int64 a2, unsigned int *a3, __int64 *a4)
{
  __int64 v7; // rax
  __int64 v8; // rcx
  WCHAR *v9; // rbx
  _WORD *i; // rdi
  __int64 v11; // r14
  int v12; // edx
  __int64 v13; // rsi
  __int64 v14; // r14

  LOBYTE(v7) = EdppIsEmptyMultiSzString(a1);
  if ( (_BYTE)v7 != 1 )
  {
    v9 = *(WCHAR **)(v8 + 8);
    do
    {
      for ( i = v9 + 1; *i; ++i )
      {
        ;
      }
      v11 = *a4;
      v12 = *a3;
      v13 = i - v9;
      v7 = 2LL * *a3;
      *a4 += 2LL * (unsigned int)v13;
      *(_WORD *)(a2 + 8 * v7) = 2 * v13;
      *(_WORD *)(a2 + 8 * v7 + 2) = 2 * v13;
      *(_QWORD *)(a2 + 8 * v7 + 8) = v11;
      LOBYTE(v7) = v12 + 1;
      *a3 = v12 + 1;
      if ( (_DWORD)v13 )
      {
        v14 = v11 - (_QWORD)v9;
        do
        {
          LOWORD(v7) = RtlUpcaseUnicodeChar(*v9);
          *(WCHAR *)((char *)v9++ + v14) = v7;
          LODWORD(v13) = v13 - 1;
        }
        while ( (_DWORD)v13 );
      }
      v9 = i + 1;
    }
    while ( i[1] );
  }
  return v7;
}
