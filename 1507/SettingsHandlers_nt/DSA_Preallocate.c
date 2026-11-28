/*
 * XREFs of DSA_Preallocate @ 0x1801FECD8
 * Callers:
 *     DSA_InsertItem @ 0x1801FEC50 (DSA_InsertItem.c)
 * Callees:
 *     _DSA_ReAlloc @ 0x1801FEA4C (_DSA_ReAlloc.c)
 */

__int64 __fastcall DSA_Preallocate(_DWORD *a1)
{
  __int64 result; // rax
  int v3; // ecx
  unsigned int v4; // edx
  unsigned int v5; // ebx
  unsigned int v6; // ebx

  result = 1LL;
  v3 = *a1 + 1;
  if ( v3 < 0 )
    return 0LL;
  v4 = a1[4];
  if ( v3 <= v4 )
    return result;
  v5 = v4 + a1[6];
  if ( v3 > v5 )
    v5 = v3;
  if ( (int)v5 <= 0 || v5 >= 0x7FFFFFFFu / a1[5] )
    return 0LL;
  result = DSA_ReAlloc((__int64)a1, v5);
  if ( (_DWORD)result )
  {
    v6 = v5 >> 2;
    if ( a1[6] > v6 )
      v6 = a1[6];
    a1[6] = v6;
  }
  return result;
}
