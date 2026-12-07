/*
 * XREFs of ?DdiResetEngine@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_RESETENGINE@@@Z
 * Callers:
 *     VidSchiReportHwHang
 *     VidSchiResetEngine
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ADAPTER_RENDER::DdiResetEngine(ADAPTER_RENDER *this, struct _DXGKARG_RESETENGINE *a2)
{
  return ((__int64 (__fastcall *)(ADAPTER_RENDER *, struct _DXGKARG_RESETENGINE *))DxgCoreInterface[41])(this, a2);
}
