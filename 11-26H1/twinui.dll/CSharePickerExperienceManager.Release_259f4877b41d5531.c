/*
 * XREFs of ?Release@CSharePickerExperienceManager@@UEAAKXZ
 * Callers:
 *     ?Release@CSharePickerExperienceManager@@W7EAAKXZ
 *     ?Release@CSharePickerExperienceManager@@WBA@EAAKXZ
 *     ?Release@CSharePickerExperienceManager@@WBI@EAAKXZ
 *     ?Release@CSharePickerExperienceManager@@WCA@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISharePickerExperienceManager@Experience@Shell@Internal@Windows@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIApplicationFrameEventHandler@@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CSharePickerExperienceManager::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ISharePickerExperienceManager,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IApplicationFrameEventHandler>::Release(this);
}
