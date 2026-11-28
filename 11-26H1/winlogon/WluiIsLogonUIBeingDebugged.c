/*
 * XREFs of WluiIsLogonUIBeingDebugged @ 0x1400A8220
 * Callers:
 *     WluiiShutdownImpl @ 0x1400A7B64 (WluiiShutdownImpl.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x140062BCC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@.c)
 */

_BOOL8 WluiIsLogonUIBeingDebugged()
{
  BOOL pbDebuggerPresent; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl);
  if ( hTargetProcessHandle
    && (pbDebuggerPresent = 0, CheckRemoteDebuggerPresent(hTargetProcessHandle, &pbDebuggerPresent)) )
  {
    return pbDebuggerPresent;
  }
  else
  {
    return 0LL;
  }
}
