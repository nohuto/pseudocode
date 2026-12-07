/*
 * XREFs of ?Release@CStartExperienceManager@@UEAAKXZ
 * Callers:
 *     ?Release@CStartExperienceManager@@W7EAAKXZ
 *     ?Release@CStartExperienceManager@@WCA@EAAKXZ
 *     ?Release@CStartExperienceManager@@WCI@EAAKXZ
 *     ?Release@CStartExperienceManager@@WDA@EAAKXZ
 *     ?Release@CStartExperienceManager@@WDI@EAAKXZ
 *     ?Release@CStartExperienceManager@@WEA@EAAKXZ
 *     ?Release@CStartExperienceManager@@WEI@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIStartExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@9@UIDWMStoryboardListener@@UIInputHostLayoutChanges@@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CStartExperienceManager::Release(volatile signed __int64 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CWRLObjectWithSite,Windows::Internal::Shell::Experience::IStartExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IDWMStoryboardListener,IInputHostLayoutChanges>::Release(this);
}
