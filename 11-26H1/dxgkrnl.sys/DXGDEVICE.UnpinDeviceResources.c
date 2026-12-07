/*
 * XREFs of ?UnpinDeviceResources@DXGDEVICE@@QEAAXXZ
 * Callers:
 *     ?DisablePinnedHardware@DXGDEVICE@@QEAAXXZ
 * Callees:
 *     ?DisablePinnedResource@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@@Z
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGDEVICE::UnpinDeviceResources(struct _KTHREAD **this)
{
  DXGPUSHLOCK *v1; // rsi
  __int64 v3; // rdx
  __int64 v4; // r8
  struct DXGRESOURCE *i; // rdi

  v1 = (DXGPUSHLOCK *)(this + 30);
  if ( this != (struct _KTHREAD **)-240LL && this[31] == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1510;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1510LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v1, 0) )
  {
    DXGPUSHLOCK::LogEvent(v1, v3, v4);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v1, 0);
  }
  this[31] = KeGetCurrentThread();
  for ( i = this[7]; i; i = (struct DXGRESOURCE *)*((_QWORD *)i + 5) )
  {
    DXGDEVICE::DisablePinnedResource(this, i);
  }
  this[31] = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)v1, 0);
  KeLeaveCriticalRegion();
}
