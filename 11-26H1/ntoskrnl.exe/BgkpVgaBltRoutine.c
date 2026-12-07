/*
 * XREFs of BgkpVgaBltRoutine
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 */

__int64 __fastcall BgkpVgaBltRoutine(void **a1, unsigned int *a2, char a3)
{
  if ( a3 )
  {
    memset_0(a1[2], 0, *((unsigned int *)a1 + 3));
    return 3221225473LL;
  }
  else
  {
    VidBitBltEx(*a2, a2[1], *((unsigned int *)a1 + 1), *(unsigned int *)a1, (__int64)a1[2]);
    return 0LL;
  }
}
