/*
 * XREFs of ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x1801F0C88
 * Callers:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801E5A80 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl std::_Mutex_base::unlock(_Mtx_t a1)
{
  return _Mtx_unlock(a1);
}
