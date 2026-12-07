/*
 * XREFs of ??$?0VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@X@?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@1@@Z
 * Callers:
 *     ?TransferScreenVisual@TransitionState@implementation@Transitions@Udwm@winrt@@UEAAJPEAPEAVCGlobalTimeTrackVisual@@PEAPEAVCAnimatedTransitionVisual@@_N@Z
 *     ?TransferScreenVisualLive@TransitionState@implementation@Transitions@Udwm@winrt@@UEAAJPEAPEAVCGlobalTimeTrackVisual@@PEAPEAVCAnimatedTransitionVisual@@@Z
 * Callees:
 *     ?AddRef@CBaseObject@@QEAAKXZ
 */

CBaseObject **__fastcall wil::com_ptr_t<CVisual,wil::err_returncode_policy>::com_ptr_t<CVisual,wil::err_returncode_policy>(
        CBaseObject **a1,
        _QWORD *a2)
{
  CBaseObject **v2; // r8
  CBaseObject *v3; // rcx

  v2 = a1;
  v3 = (CBaseObject *)((*a2 + 8LL) & -(__int64)(*a2 != 0LL));
  *v2 = v3;
  if ( v3 )
  {
    CBaseObject::AddRef(v3);
  }
  return v2;
}
