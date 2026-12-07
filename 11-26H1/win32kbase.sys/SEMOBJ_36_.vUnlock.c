/*
 * XREFs of ?vUnlock@?$SEMOBJ@$0CE@@@QEAAXXZ
 * Callers:
 *     ??1SURFMEM@@QEAA@XZ
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$0CE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 */

void __fastcall SEMOBJ<36>::vUnlock(_ERESOURCE **a1, __int64 a2, __int64 a3)
{
  if ( *a1 )
  {
    GreReleaseSemaphoreCommon<36,void (*)(HSEMAPHORE__ *)>((__int64)a1, *a1, a3);
    *a1 = 0LL;
  }
}
