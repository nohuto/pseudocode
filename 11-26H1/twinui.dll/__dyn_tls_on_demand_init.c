/*
 * XREFs of __dyn_tls_on_demand_init
 * Callers:
 *     ??0RecursionGuard@detail@bond@@QEAA@XZ
 *     ??1RecursionGuard@detail@bond@@QEAA@XZ
 *     ?DecrementThreadRecursionDepth@ComTaskPool@Internal@Windows@@SAXXZ
 *     ?GetCurrentThreadRecursionDepth@ComTaskPool@Internal@Windows@@SAJXZ
 *     ?IncrementThreadRecursionDepth@ComTaskPool@Internal@Windows@@SAXXZ
 * Callees:
 *     __dyn_tls_init
 */

void _dyn_tls_on_demand_init()
{
  _dyn_tls_init(0LL, 2);
}
