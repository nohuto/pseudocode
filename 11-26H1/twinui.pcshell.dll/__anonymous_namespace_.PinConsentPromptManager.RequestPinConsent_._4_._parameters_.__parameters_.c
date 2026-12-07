/*
 * XREFs of __anonymous_namespace_::PinConsentPromptManager::RequestPinConsent_::_4_::_parameters_::__parameters_
 * Callers:
 *     __anonymous_namespace_::PinConsentPromptManager::RequestPinConsent_::_1_::dtor$2
 *     _GamingOverlayExperienceManager::WaitForResultsOperationAcknowledgedAsync_::_1_::dtor$2
 *     _GamingOverlayExperienceManager::WaitForResultsOperationAcknowledgedAsync_old_::_1_::dtor$2
 *     _GamingOverlayExperienceManager::WaitForResultsOperationCompletedAsync_old_::_1_::dtor$2
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall _anonymous_namespace_::PinConsentPromptManager::RequestPinConsent_::_4_::_parameters_::__parameters_(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 16);
  if ( v1 )
  {
    std::_Ref_count_base::_Decref(v1);
  }
}
