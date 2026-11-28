/*
 * XREFs of __dyn_tls_on_demand_init @ 0x180108574
 * Callers:
 *     ?DecrementThreadRecursionDepth@ComTaskPool@Internal@Windows@@SAXXZ @ 0x180157378 (-DecrementThreadRecursionDepth@ComTaskPool@Internal@Windows@@SAXXZ.c)
 *     ?GetCurrentThreadRecursionDepth@ComTaskPool@Internal@Windows@@SAJXZ @ 0x1801582B0 (-GetCurrentThreadRecursionDepth@ComTaskPool@Internal@Windows@@SAJXZ.c)
 *     ?IncrementThreadRecursionDepth@ComTaskPool@Internal@Windows@@SAXXZ @ 0x1801597D0 (-IncrementThreadRecursionDepth@ComTaskPool@Internal@Windows@@SAXXZ.c)
 *     ??0RecursionGuard@detail@bond@@QEAA@XZ @ 0x18023F0E4 (--0RecursionGuard@detail@bond@@QEAA@XZ.c)
 *     ??1RecursionGuard@detail@bond@@QEAA@XZ @ 0x18023FCA8 (--1RecursionGuard@detail@bond@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void _dyn_tls_on_demand_init()
{
  _dyn_tls_init(0LL, 2);
}
