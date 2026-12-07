/*
 * XREFs of ?CreateAllocationHandleSafe@DXGPROCESS@@QEAAXPEAVDXGALLOCATION@@@Z
 * Callers:
 *     ?CreateAllocationObjects@DXGDEVICE@@QEAAJIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@0@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 *     ?DxgkReferenceDxgAllocation@@YAXPEAVDXGALLOCATION@@@Z
 */

void __fastcall DXGPROCESS::CreateAllocationHandleSafe(DXGPROCESS *this, struct DXGALLOCATION *a2)
{
  unsigned __int64 *v2; // rsi

  v2 = (unsigned __int64 *)((char *)this + 248);
  DXGPUSHLOCK::AcquireExclusive((DXGPROCESS *)((char *)this + 248));
  *((_DWORD *)a2 + 4) = HMGRTABLE::AllocHandle((unsigned int *)this + 70, (__int64)a2, 5, 0, 1);
  DxgkReferenceDxgAllocation((_EX_RUNDOWN_REF *)a2);
  *((_QWORD *)this + 32) = 0LL;
  ExReleasePushLockExclusiveEx(v2, 0);
  KeLeaveCriticalRegion();
}
