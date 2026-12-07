/*
 * XREFs of ?IsConnected@CImmersiveProxyMonitor@@EEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsConnectedNoLock@CImmersiveProxyMonitor@@EEAAJPEAH@Z
 */

__int64 __fastcall CImmersiveProxyMonitor::IsConnected(CImmersiveProxyMonitor *this, int *a2)
{
  AcquireSRWLockShared(&SRWLock);
  LODWORD(a2) = CImmersiveProxyMonitor::IsConnectedNoLock(this, a2);
  ReleaseSRWLockShared(&SRWLock);
  return (unsigned int)a2;
}
