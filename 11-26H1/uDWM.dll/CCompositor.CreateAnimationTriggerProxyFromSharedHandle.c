/*
 * XREFs of ?CreateAnimationTriggerProxyFromSharedHandle@CCompositor@@QEAAJPEAXPEAPEAVCAnimationTriggerProxy@@@Z
 * Callers:
 *     ?_SetStoryboardTriggerForAnimationClock@CAnimationScheduler@@AEAAJU_GUID@@@Z
 *     ?_TriggerAnimation@CAnimationClock@@AEAAJXZ
 * Callees:
 *     ??$CreateFromSharedHandle@VCAnimationTriggerProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAXPEAPEAVCAnimationTriggerProxy@@@Z
 */

__int64 __fastcall CCompositor::CreateAnimationTriggerProxyFromSharedHandle(
        struct IDwmChannel **this,
        __int64 a2,
        struct CAnimationTriggerProxy **a3)
{
  return CResourceProxy::CreateFromSharedHandle<CAnimationTriggerProxy>(this[3], a2, a3);
}
