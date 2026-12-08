/*
 * XREFs of ?_IsViewContextHolographic@HolographicPositioner@@AEAA_NPEAUIApplicationView@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?EvaluateHolographicContext@HolographicPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAH@Z
 *     ?ShouldHandleActivation@HolographicPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$LaunchInHolographic@W4HolographicLaunchReason@@I@HolographicPositionerTelemetry@@SAX$$QEAW4HolographicLaunchReason@@$$QEAI@Z
 *     ?_GetApplicationViewUniqueIdForTracing@HolographicPositioner@@CAIPEAUIApplicationView@@@Z
 *     ?_IsPropertySetContextHolographic@HolographicPositioner@@AEAA?AW4HolographicDetermination@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?_IsViewPropertySetHeuristicHolographic@HolographicPositioner@@AEAA_NPEAUIApplicationView@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?_IsViewTypeHolographicCompatible@HolographicPositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?_IsViewWin32Slate@HolographicPositioner@@CA_NPEAUIApplicationView@@W4FRAMEWORK_VIEW_TYPE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall HolographicPositioner::_IsViewContextHolographic(
        HolographicPositioner *this,
        struct IApplicationView *a2,
        struct Windows::Foundation::Collections::IPropertySet *a3)
{
  __int64 v6; // rax
  struct IUnknown *p_ApplicationViewUniqueIdForTracing; // rdx
  int *v8; // rcx
  int IsPropertySetContextHolographic; // eax
  int ApplicationViewUniqueIdForTracing; // [rsp+20h] [rbp-10h] BYREF
  struct IUnknown v12; // [rsp+24h] [rbp-Ch] BYREF
  int v13; // [rsp+58h] [rbp+28h] BYREF

  if ( HolographicPositioner::_IsViewTypeHolographicCompatible(
         this,
         (int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2) )
  {
    v6 = *(_QWORD *)a2;
    v13 = 6;
    if ( (*(int (__fastcall **)(struct IApplicationView *, int *))(v6 + 400))(a2, &v13) >= 0
      && (v13 == 1 || v13 == 2 || (unsigned int)(v13 - 3) <= 1) )
    {
      ApplicationViewUniqueIdForTracing = HolographicPositioner::_GetApplicationViewUniqueIdForTracing(a2);
      p_ApplicationViewUniqueIdForTracing = (struct IUnknown *)&ApplicationViewUniqueIdForTracing;
      v8 = (int *)&v12;
      LODWORD(v12.lpVtbl) = 1;
LABEL_7:
      HolographicPositionerTelemetry::LaunchInHolographic<enum HolographicLaunchReason,unsigned int>(
        v8,
        p_ApplicationViewUniqueIdForTracing);
      return 1;
    }
    IsPropertySetContextHolographic = HolographicPositioner::_IsPropertySetContextHolographic(
                                        (__int64)this,
                                        (__int64)a3);
    if ( IsPropertySetContextHolographic == 2 )
    {
      LODWORD(v12.lpVtbl) = HolographicPositioner::_GetApplicationViewUniqueIdForTracing(a2);
      ApplicationViewUniqueIdForTracing = 0;
      HolographicPositionerTelemetry::LaunchInHolographic<enum HolographicLaunchReason,unsigned int>(
        &ApplicationViewUniqueIdForTracing,
        &v12);
      if ( HolographicPositioner::_IsViewWin32Slate((void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a2, v13) )
      {
        *((_BYTE *)this + 312) = 1;
      }
      return 1;
    }
    if ( IsPropertySetContextHolographic != 1
      && HolographicPositioner::_IsViewPropertySetHeuristicHolographic(this, a2, a3) )
    {
      LODWORD(v12.lpVtbl) = HolographicPositioner::_GetApplicationViewUniqueIdForTracing(a2);
      p_ApplicationViewUniqueIdForTracing = &v12;
      v8 = &ApplicationViewUniqueIdForTracing;
      ApplicationViewUniqueIdForTracing = 2;
      goto LABEL_7;
    }
  }
  return 0;
}
