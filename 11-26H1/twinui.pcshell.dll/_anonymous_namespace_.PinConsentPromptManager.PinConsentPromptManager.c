/*
 * XREFs of _anonymous_namespace_::PinConsentPromptManager::PinConsentPromptManager
 * Callers:
 *     std::make_shared__anonymous_namespace_::PinConsentPromptManager_
 * Callees:
 *     ?PinConsentPromptManagerCreated@PinManagerTelemetry@@SAXXZ
 */

_QWORD *__fastcall anonymous_namespace_::PinConsentPromptManager::PinConsentPromptManager(_QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  a1[4] = 0LL;
  a1[5] = 0LL;
  PinManagerTelemetry::PinConsentPromptManagerCreated(0LL);
  return a1;
}
