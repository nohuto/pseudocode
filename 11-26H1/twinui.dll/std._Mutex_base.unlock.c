/*
 * XREFs of ?unlock@_Mutex_base@std@@QEAAXXZ
 * Callers:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl std::_Mutex_base::unlock(_Mtx_t a1)
{
  return _Mtx_unlock(a1);
}
