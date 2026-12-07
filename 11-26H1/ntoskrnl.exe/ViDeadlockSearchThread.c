/*
 * XREFs of ViDeadlockSearchThread
 * Callers:
 *     VfDeadlockAcquireResource
 *     VfDeadlockReleaseResource
 *     ViIsThreadInsidePagingCodePaths
 * Callees:
 *     VfUtilAddressRangeFit
 */

_QWORD *__fastcall ViDeadlockSearchThread(unsigned __int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // r11
  _QWORD **v3; // r9
  __int64 v4; // r10
  _QWORD *i; // rax

  v1 = ((a1 >> 12) * (unsigned __int128)0x40100401004011uLL) >> 64;
  v2 = (a1 >> 12) - 1023 * ((v1 + (((a1 >> 12) - v1) >> 1)) >> 9);
  if ( *(_QWORD *)(16 * v2 + *((_QWORD *)ViDeadlockGlobals + 2050)) != 16 * v2 + *((_QWORD *)ViDeadlockGlobals + 2050)
    && VfUtilAddressRangeFit((unsigned __int64 *)ViDeadlockGlobals + 2 * v2 + 2052, a1, a1 + 1) )
  {
    for ( i = *v3; i != v3; i = (_QWORD *)*i )
    {
      if ( *(i - 3) == v4 )
      {
        return i - 3;
      }
    }
  }
  return 0LL;
}
