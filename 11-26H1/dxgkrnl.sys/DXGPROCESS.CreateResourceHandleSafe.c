/*
 * XREFs of ?CreateResourceHandleSafe@DXGPROCESS@@QEAAXPEAVDXGRESOURCE@@@Z
 * Callers:
 *     ?OpenResourceObject@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@EPEAU_EPROCESS@@PEAU_DXGSHAREDALLOCOBJECT@@PEAVDXGRESOURCEREFERENCE@@PEAEPEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVDXGAUTOMUTEX@@PEAVDXGAUTOPUSHLOCK@@@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 *     ?DxgkReferenceDxgResource@@YAXPEAVDXGRESOURCE@@@Z
 */

void __fastcall DXGPROCESS::CreateResourceHandleSafe(DXGPROCESS *this, struct DXGRESOURCE *a2)
{
  unsigned __int64 *v2; // rsi

  v2 = (unsigned __int64 *)((char *)this + 248);
  DXGPUSHLOCK::AcquireExclusive((DXGPROCESS *)((char *)this + 248));
  *((_DWORD *)a2 + 4) = HMGRTABLE::AllocHandle((unsigned int *)this + 70, (__int64)a2, 4, 0, 1);
  DxgkReferenceDxgResource((_EX_RUNDOWN_REF *)a2);
  *((_QWORD *)this + 32) = 0LL;
  ExReleasePushLockExclusiveEx(v2, 0);
  KeLeaveCriticalRegion();
}
