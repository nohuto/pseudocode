/*
 * XREFs of MiLocatePageCollisionByPfn
 * Callers:
 *     MiPageFreeToZero
 *     MiReplenishPageSlist
 *     MiStopHugePageAccessor
 *     MiStopPageAccessor
 * Callees:
 *     <none>
 */

unsigned __int64 *__fastcall MiLocatePageCollisionByPfn(__int64 a1, __int64 a2)
{
  unsigned __int64 *result; // rax
  unsigned __int64 v3; // r8

  result = (unsigned __int64 *)(a1 + 24);
  v3 = *(_QWORD *)(a1 + 24);
  if ( ((v3 >> 12) & 0x3FFFFFFFFFLL) != a2 || (v3 & 0x10) == 0 )
  {
    return 0LL;
  }
  *result = v3 & 0xFFFFFFFFFFFFFFEFuLL;
  return result;
}
