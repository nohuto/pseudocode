/*
 * XREFs of ?ResolveTarget@SuperWetStroke@CSuperWetInkManager@@QEBAJPEAPEAVIMonitorTarget@@@Z
 * Callers:
 *     ?CheckLocalComputeScribbleSupport@CSuperWetInkManager@@AEAAJAEBUSuperWetStroke@1@PEA_N@Z
 *     ?DeactivateCurrentSource@CSuperWetInkManager@@AEAAXXZ
 *     ?ScheduleScribblesForRenderTarget@CSuperWetInkManager@@QEAAJPEAVIMonitorTarget@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?SetActiveSource@CSuperWetInkManager@@AEAAXAEBUSuperWetStroke@1@@Z
 *     ?TryReadyForCurrentFrame@CSuperWetInkManager@@AEAAJPEAUSuperWetStroke@1@PEA_N@Z
 *     ?TryRegisterSuperWetForDrawLocal@CSuperWetInkManager@@AEAAJPEAVCSuperWetSource@@PEAVCDrawingContext@@_NPEA_N@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSuperWetInkManager::SuperWetStroke::ResolveTarget(
        CSuperWetInkManager::SuperWetStroke *this,
        struct IMonitorTarget **a2)
{
  __int64 v2; // rcx

  *a2 = 0LL;
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    return (*(__int64 (__fastcall **)(__int64, GUID *, struct IMonitorTarget **))(*(_QWORD *)v2 + 24LL))(
             v2,
             &GUID_246c9be3_da00_417e_8eb0_aefc3aebe2a9,
             a2);
  }
  else
  {
    return 2147500035LL;
  }
}
