/*
 * XREFs of SymCryptRsakeyCreateAllObjects
 * Callers:
 *     SymCryptRsakeySetValueInternal
 * Callees:
 *     SymCryptIntCreate
 *     SymCryptModElementCreate
 *     SymCryptModulusCreate
 *     SymCryptSizeofIntFromDigits
 *     SymCryptSizeofModElementFromModulus
 *     SymCryptSizeofModulusFromDigits
 */

__int64 __fastcall SymCryptRsakeyCreateAllObjects(_DWORD *a1)
{
  __int64 v1; // rbp
  int v3; // ebx
  unsigned int v4; // eax
  unsigned int v5; // eax
  __int64 v6; // rbp
  __int64 v7; // rbx
  unsigned int v8; // eax
  unsigned int v9; // eax
  __int64 i; // rbp
  int v11; // ebx
  unsigned int v12; // eax
  __int64 result; // rax
  __int64 j; // rbp
  int v15; // ebx
  unsigned int v16; // eax

  v1 = 0LL;
  if ( a1[7] )
  {
    do
    {
      v3 = a1[v1 + 10];
      v4 = SymCryptSizeofModulusFromDigits(v3);
      *(_QWORD *)&a1[2 * v1 + 32] = SymCryptModulusCreate(*(_DWORD **)&a1[2 * v1 + 16], v4, v3);
      v1 = (unsigned int)(v1 + 1);
      v5 = a1[7];
    }
    while ( (unsigned int)v1 < v5 );
    v6 = 0LL;
    if ( v5 )
    {
      do
      {
        v7 = *(_QWORD *)&a1[2 * v6 + 32];
        v8 = SymCryptSizeofModElementFromModulus(v7);
        *(_QWORD *)&a1[2 * v6 + 36] = SymCryptModElementCreate(*(_QWORD *)&a1[2 * v6 + 20], v8, v7);
        v6 = (unsigned int)(v6 + 1);
      }
      while ( (unsigned int)v6 < a1[7] );
    }
  }
  v9 = a1[6];
  for ( i = 0LL; (unsigned int)i < v9; v9 = a1[6] )
  {
    v11 = a1[5];
    v12 = SymCryptSizeofIntFromDigits(v11);
    *(_QWORD *)&a1[2 * i + 40] = SymCryptIntCreate(*(_DWORD **)&a1[2 * i + 24], v12, v11);
    i = (unsigned int)(i + 1);
  }
  result = a1[7] * v9;
  for ( j = 0LL; (unsigned int)j < (unsigned int)result; result = (unsigned int)(a1[6] * a1[7]) )
  {
    v15 = a1[j + 10];
    v16 = SymCryptSizeofIntFromDigits(v15);
    *(_QWORD *)&a1[2 * j + 42] = SymCryptIntCreate(*(_DWORD **)&a1[2 * j + 26], v16, v15);
    j = (unsigned int)(j + 1);
  }
  return result;
}
