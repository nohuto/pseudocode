/*
 * XREFs of ?GetHandle@CImmersiveProxyMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x1800A8C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveProxyMonitor::GetHandle(CImmersiveProxyMonitor *this, HMONITOR *a2)
{
  __int64 v4; // rax
  HMONITOR *v5; // rax

  AcquireSRWLockShared(&SRWLock);
  *a2 = 0LL;
  v4 = *((_QWORD *)this + 10);
  if ( v4 )
  {
    v5 = *(HMONITOR **)(v4 + 8);
    if ( v5 )
      *a2 = *v5;
  }
  ReleaseSRWLockShared(&SRWLock);
  return 0LL;
}
