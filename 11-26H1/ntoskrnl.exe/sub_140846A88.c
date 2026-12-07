/*
 * XREFs of sub_140846A88
 * Callers:
 *     sub_1408461E8
 *     sub_140A7588C
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140846A88(unsigned int **a1)
{
  unsigned int *v1; // rax
  unsigned int v2; // edx
  unsigned int v3; // ecx
  unsigned int v4; // r9d
  unsigned int v5; // r8d

  v1 = *a1;
  if ( !*a1 )
  {
    return 0LL;
  }
  if ( v1[20481] == 3
    && (v2 = v1[20480], v2 >= 0x18)
    && (v3 = *v1, v2 >= *v1)
    && v3 >= 0x18
    && (v4 = v1[1], v2 >= v4)
    && v3 >= v4
    && (v5 = v1[2], v2 >= v5)
    && v3 >= v5
    && v5 + v4 <= v3 )
  {
    return 0LL;
  }
  else
  {
    return 3221225534LL;
  }
}
