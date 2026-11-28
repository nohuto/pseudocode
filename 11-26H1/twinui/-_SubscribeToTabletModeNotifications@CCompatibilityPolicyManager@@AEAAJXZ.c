/*
 * XREFs of ?_SubscribeToTabletModeNotifications@CCompatibilityPolicyManager@@AEAAJXZ @ 0x1800C9EF0
 * Callers:
 *     ?SubscribeToServices@CCompatibilityPolicyManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C9BC0 (-SubscribeToServices@CCompatibilityPolicyManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180102C0C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x18016E76C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ.c)
 */

int __fastcall CCompatibilityPolicyManager::_SubscribeToTabletModeNotifications(PVOID *CallbackContext)
{
  const char *v2; // r9
  NTSTATUS v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xBA,
      (unsigned int)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      v2);
  ChangeStamp = 0;
  v3 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_TMCN_ISTABLETMODE,
         (PWNF_USER_CALLBACK)CCompatibilityPolicyManager::ImmersiveTMCWNFCallback,
         CallbackContext,
         0LL);
  if ( v3 >= 0 )
    v3 = RtlSubscribeWnfStateChangeNotification(
           CallbackContext + 30,
           WNF_TMCN_ISTABLETMODE,
           ChangeStamp,
           (PWNF_USER_CALLBACK)CCompatibilityPolicyManager::ImmersiveTMCWNFCallback,
           CallbackContext,
           0LL,
           0,
           1u);
  return v3 | 0x10000000;
}
