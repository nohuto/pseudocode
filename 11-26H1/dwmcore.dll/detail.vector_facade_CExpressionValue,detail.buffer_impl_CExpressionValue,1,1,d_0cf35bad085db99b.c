/*
 * XREFs of ?resize@?$vector_facade@VCExpressionValue@@V?$buffer_impl@VCExpressionValue@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_K@Z
 * Callers:
 *     ??0CExpressionValueStack@@QEAA@XZ
 *     ?CalculateValueWorker@CKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 *     ?EnsureAvailablePushSpace@CExpressionValueStack@@AEAAXXZ
 *     ?ProcessSetBindingBroken@CKeyframeAnimation@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_BASEEXPRESSION_SETBINDINGBROKEN@@@Z
 *     ?PushConstant@CExpressionValueStack@@QEAAXAEBVCExpressionValue@@@Z
 *     ?PushConstant@CExpressionValueStack@@QEAAXM@Z
 *     ?PushStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@XZ
 *     ?TransitionToInertia@CInteractionTracker@@AEAA_NW4InertiaReason@1@@Z
 * Callees:
 *     ?resize@?$vector_facade@VCExpressionValue@@V?$buffer_impl@VCExpressionValue@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_KAEBVCExpressionValue@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall detail::vector_facade<CExpressionValue,detail::buffer_impl<CExpressionValue,1,1,detail::liberal_expansion_policy>>::resize(
        __int64 *a1,
        unsigned __int64 a2)
{
  _QWORD v2[8]; // [rsp+20h] [rbp-68h] BYREF
  int v3; // [rsp+60h] [rbp-28h]

  v3 = 0;
  detail::vector_facade<CExpressionValue,detail::buffer_impl<CExpressionValue,1,1,detail::liberal_expansion_policy>>::resize(
    a1,
    a2,
    (const struct CExpressionValue *)v2);
  if ( v3 == 11 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2[0] + 16LL))(v2[0]);
  }
}
