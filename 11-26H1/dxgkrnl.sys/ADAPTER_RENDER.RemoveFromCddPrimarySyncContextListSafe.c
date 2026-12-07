/*
 * XREFs of ?RemoveFromCddPrimarySyncContextListSafe@ADAPTER_RENDER@@QEAAXPEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?DestroyContext@DXGCONTEXT@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ?RemoveFromCddPrimarySyncContextList@ADAPTER_RENDER@@QEAAXPEAU_LIST_ENTRY@@@Z
 */

void __fastcall ADAPTER_RENDER::RemoveFromCddPrimarySyncContextListSafe(ADAPTER_RENDER *this, struct _LIST_ENTRY *a2)
{
  unsigned __int64 *v3; // rsi

  v3 = (unsigned __int64 *)((char *)this + 944);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v3, 0);
  *((_QWORD *)this + 119) = KeGetCurrentThread();
  ADAPTER_RENDER::RemoveFromCddPrimarySyncContextList(this, a2);
  *((_QWORD *)this + 119) = 0LL;
  ExReleasePushLockExclusiveEx(v3, 0);
  KeLeaveCriticalRegion();
}
