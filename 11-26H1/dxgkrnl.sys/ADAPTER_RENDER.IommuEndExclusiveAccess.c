/*
 * XREFs of ?IommuEndExclusiveAccess@ADAPTER_RENDER@@CAXPEAUSYSMM_ADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiEndExclusiveAccess@ADAPTER_RENDER@@QEAAJXZ
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 */

void __fastcall ADAPTER_RENDER::IommuEndExclusiveAccess(struct SYSMM_ADAPTER *a1, PERESOURCE **a2, __int64 a3)
{
  ADAPTER_RENDER::DdiEndExclusiveAccess((ADAPTER_RENDER *)a2, (__int64)a2, a3);
  DXGADAPTER::ReleaseCoreResource(a2[2], 0LL);
}
