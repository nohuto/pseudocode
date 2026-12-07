/*
 * XREFs of ?ReleaseStablePowerReferenceWithoutLock@ADAPTER_RENDER@@QEAAXXZ
 * Callers:
 *     ?DestroyAdapterInfo@DXGPROCESS@@QEAAXPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@@Z
 *     ?DisableStablePowerState@DXGADAPTER@@QEAAXXZ
 * Callees:
 *     ?ReleaseStablePowerReference@ADAPTER_RENDER@@QEAAXXZ
 */

void __fastcall ADAPTER_RENDER::ReleaseStablePowerReferenceWithoutLock(ADAPTER_RENDER *this)
{
  unsigned __int64 *v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // r8

  v2 = (unsigned __int64 *)((char *)this + 1800);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v2, 0);
  *((_QWORD *)this + 226) = KeGetCurrentThread();
  ADAPTER_RENDER::ReleaseStablePowerReference(this, v3, v4);
  *((_QWORD *)this + 226) = 0LL;
  ExReleasePushLockExclusiveEx(v2, 0);
  KeLeaveCriticalRegion();
}
