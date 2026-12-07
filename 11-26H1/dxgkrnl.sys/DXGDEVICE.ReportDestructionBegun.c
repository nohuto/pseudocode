/*
 * XREFs of ?ReportDestructionBegun@DXGDEVICE@@AEAAXXZ
 * Callers:
 *     ?TerminateAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 * Callees:
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGDEVICE::ReportDestructionBegun(DXGDEVICE *this)
{
  DXGPUSHLOCK *v1; // rdi
  __int64 v3; // rdx
  __int64 v4; // r8
  int v5; // edx

  v1 = (DXGDEVICE *)((char *)this + 176);
  if ( this != (DXGDEVICE *)-176LL && *((struct _KTHREAD **)this + 23) == KeGetCurrentThread() )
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
  *((_QWORD *)this + 23) = KeGetCurrentThread();
  v5 = *((_DWORD *)this + 480);
  *((_DWORD *)this + 480) = v5 + 1;
  if ( !v5 )
  {
    KeClearEvent(*((PRKEVENT *)this + 241));
  }
  *((_QWORD *)this + 23) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)v1, 0);
  KeLeaveCriticalRegion();
}
