/*
 * XREFs of DSA_Preallocate @ 0x18004F4C0
 * Callers:
 *     DSA_SetItem @ 0x18004F440 (DSA_SetItem.c)
 *     DSA_Clone @ 0x180559D70 (DSA_Clone.c)
 * Callees:
 *     sub_18004F3D8 @ 0x18004F3D8 (sub_18004F3D8.c)
 */

__int64 __fastcall DSA_Preallocate(_DWORD *a1, int a2)
{
  int v3; // ecx
  unsigned int v4; // edx
  __int64 result; // rax
  unsigned int v6; // ebx
  unsigned int v7; // ebx

  if ( a2 < 0 )
    return 0LL;
  v3 = a2 + *a1;
  if ( v3 < 0 )
    return 0LL;
  v4 = a1[4];
  if ( v3 <= v4 )
    return 1LL;
  v6 = v4 + a1[6];
  if ( v3 > v6 )
    v6 = v3;
  if ( (int)v6 <= 0 || v6 >= 0x7FFFFFFFu / a1[5] )
    return 0LL;
  result = sub_18004F3D8((__int64)a1, v6);
  if ( (_DWORD)result )
  {
    v7 = v6 >> 2;
    if ( a1[6] > v7 )
      v7 = a1[6];
    a1[6] = v7;
  }
  return result;
}
