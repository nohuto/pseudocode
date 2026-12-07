/*
 * XREFs of HalpExtGetNextResourceDescriptor
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int *__fastcall HalpExtGetNextResourceDescriptor(
        __int64 a1,
        unsigned int *a2,
        unsigned int *a3,
        __int16 a4,
        __int16 a5,
        int a6)
{
  unsigned int *v6; // r8
  __int64 v7; // rax

  if ( a3 )
  {
    v6 = (unsigned int *)((char *)a3 + *a3);
  }
  else
  {
    v6 = (unsigned int *)((char *)a2 + a2[5] + 24);
  }
  while ( v6 < (unsigned int *)((char *)a2 + *a2) )
  {
    v7 = *v6;
    if ( (unsigned int)v7 < 0xC )
    {
      return 0LL;
    }
    if ( (a4 == -1 || a4 == *((_WORD *)v6 + 2))
      && (a5 == -1 || a5 == *((_WORD *)v6 + 3))
      && (a6 == 0xFFFF || a6 == v6[2]) )
    {
      return v6;
    }
    v6 = (unsigned int *)((char *)v6 + v7);
  }
  return 0LL;
}
