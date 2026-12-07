/*
 * XREFs of ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z
 * Callers:
 *     ?_OnViewChangedHandler@CortanaSharedExperienceManager@@AEAAJPEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewChangedArg@3456@@Z
 *     ?_OnViewChangedHandler@SearchAppExperienceManager@@AEAAJPEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewChangedArg@3456@@Z
 *     ?OnIdleStateChanged@XamlLauncherState@@UEAAJH@Z
 *     ?PostTargetedMessage@CActionCenterExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z
 *     ?PostTargetedMessage@CControlCenterExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z
 *     ?PostTargetedMessage@CToastCenterExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z
 *     _lambda_04ebd40dc74fb39e0d43045f34cdb761_::_lambda_invoker_cdecl_
 *     _lambda_385fb8d1675ebe73fd06b2f2cb08e4c6_::_lambda_invoker_cdecl_
 *     _lambda_39951fb2515cc10bdde2c8c733e18ef6_::operator()
 *     _lambda_3b40e481a0b80179d2051fe88bf0979c_::_lambda_invoker_cdecl_
 *     _lambda_6699240da0a68d9d394aec2180beabac_::_lambda_invoker_cdecl_
 *     _lambda_82d138879caa868dd303198c5b13027c_::_lambda_invoker_cdecl_
 *     _lambda_a26e4f1e406474b1c9a14887f9318a60_::operator()
 *     _lambda_b9de520d694b96ba5e6cf3bb7645ce14_::_lambda_invoker_cdecl_
 *     _lambda_b9ecb229bedc13a0b178ade4de4caeee_::operator()
 * Callees:
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall ExperienceManagerUtils::PostToUIThread(
        __int64 (__fastcall ***this)(ExperienceManagerUtils *, GUID *, LPVOID *),
        struct IUnknown *a2,
        __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = ExperienceManagerUtils::PostToUIThread(this, a2, 0LL, a3);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      236LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      (const char *)(unsigned int)v3);
  }
  return v4;
}
