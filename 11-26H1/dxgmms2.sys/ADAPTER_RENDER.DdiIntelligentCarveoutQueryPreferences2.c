/*
 * XREFs of ?DdiIntelligentCarveoutQueryPreferences2@ADAPTER_RENDER@@QEAAXPEAU_DXGKARG_FEATURE_INTELLIGENT_CARVEOUT_QUERY_PREFERENCES_2@@@Z
 * Callers:
 *     ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@KI@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall ADAPTER_RENDER::DdiIntelligentCarveoutQueryPreferences2(
        ADAPTER_RENDER *this,
        struct _DXGKARG_FEATURE_INTELLIGENT_CARVEOUT_QUERY_PREFERENCES_2 *a2)
{
  ((void (__fastcall *)(ADAPTER_RENDER *, struct _DXGKARG_FEATURE_INTELLIGENT_CARVEOUT_QUERY_PREFERENCES_2 *))DxgCoreInterface[108])(
    this,
    a2);
}
