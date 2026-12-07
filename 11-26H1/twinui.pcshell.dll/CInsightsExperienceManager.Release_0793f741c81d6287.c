/*
 * XREFs of ?Release@CInsightsExperienceManager@@UEAAKXZ
 * Callers:
 *     ?Release@CInsightsExperienceManager@@W7EAAKXZ
 *     ?Release@CInsightsExperienceManager@@WBA@EAAKXZ
 *     ?Release@CInsightsExperienceManager@@WBI@EAAKXZ
 *     ?Release@CInsightsExperienceManager@@WCA@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIClosable@Foundation@Windows@@UILightDismissNotification@@UIImmersiveMonitorNotification@@UIInsightsExperienceManager@Experience@Shell@Internal@6@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CInsightsExperienceManager::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::IClosable,ILightDismissNotification,IImmersiveMonitorNotification,Windows::Internal::Shell::Experience::IInsightsExperienceManager>::Release(this);
}
