/*
 * XREFs of ?Create@?$CWeakReference@VCBaseExpression@@@@SAXPEAVCBaseExpression@@PEAPEAV1@@Z
 * Callers:
 *     ??$ReplaceNotifier@VCVisual@@@CResource@@QEAAXPEAPEAV?$CWeakReference@VCVisual@@@@PEAVCVisual@@@Z
 *     ??0CExcludeVisualReference@@QEAA@PEAVCVisual@@@Z
 *     ?SetVisual@CInteraction@@QEAAJPEAVCVisual@@@Z
 *     ?TransitionToCustomAnimation@CInteractionTracker2@@AEAA_NPEAVCBaseExpression@@W4CustomAnimationTarget@@@Z
 *     ?TransitionToCustomAnimation@CInteractionTracker@@AEAA_NPEAVCBaseExpression@@W4CustomAnimationTarget@@@Z
 * Callees:
 *     ?GetWeakReference@CResource@@UEAAJPEAPEAVIUnknownWeakRef@@@Z
 *     ModuleFailFastForHRESULT
 */

struct IUnknownWeakRef *__fastcall CWeakReference<CBaseExpression>::Create(CResource *a1, struct IUnknownWeakRef **a2)
{
  signed __int32 WeakReference; // eax
  struct IUnknownWeakRef *result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  struct IUnknownWeakRef *v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  WeakReference = CResource::GetWeakReference(a1, &v6);
  if ( WeakReference < 0 )
  {
    ModuleFailFastForHRESULT(WeakReference, retaddr);
  }
  result = v6;
  *a2 = v6;
  return result;
}
