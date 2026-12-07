/*
 * XREFs of ??1DXGDEADLOCK_TRACKER@@QEAA@XZ
 * Callers:
 *     ?AcquireCoreResourceExclusiveWithTracking@DXGADAPTER@@AEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@_N@Z
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 * Callees:
 *     ?Cancel@DXGDEADLOCK_TRACKER@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 */

void __fastcall DXGDEADLOCK_TRACKER::~DXGDEADLOCK_TRACKER(DXGDEADLOCK_TRACKER *this)
{
  __int64 v1; // rbx
  DXGDEADLOCK_TRACKER **v3; // rdx
  DXGDEADLOCK_TRACKER **v4; // rax
  __int64 v5; // rcx

  v1 = *((_QWORD *)this + 3);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v1 + 5040), 0);
  *(_QWORD *)(v1 + 5048) = KeGetCurrentThread();
  v3 = (DXGDEADLOCK_TRACKER **)*((_QWORD *)this + 28);
  if ( v3[1] != (DXGDEADLOCK_TRACKER *)((char *)this + 224)
    || (v4 = (DXGDEADLOCK_TRACKER **)*((_QWORD *)this + 29), *v4 != (DXGDEADLOCK_TRACKER *)((char *)this + 224)) )
  {
    __fastfail(3u);
  }
  *v4 = (DXGDEADLOCK_TRACKER *)v3;
  v3[1] = (DXGDEADLOCK_TRACKER *)v4;
  v5 = *((_QWORD *)this + 3);
  *(_QWORD *)(v5 + 5048) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v5 + 5040), 0);
  KeLeaveCriticalRegion();
  DXGDEADLOCK_TRACKER::Cancel(this);
  DXGADAPTER::ReleaseReference(*((DXGADAPTER **)this + 3));
}
