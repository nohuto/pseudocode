/*
 * XREFs of ?Release@CDevicePickerExperienceManager@@UEAAKXZ @ 0x1801E1A90
 * Callers:
 *     ?Release@CDevicePickerExperienceManager@@W7EAAKXZ @ 0x1801E1AA0 (-Release@CDevicePickerExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CDevicePickerExperienceManager@@WBA@EAAKXZ @ 0x1801E1AB0 (-Release@CDevicePickerExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CDevicePickerExperienceManager@@WBI@EAAKXZ @ 0x1801E1AC0 (-Release@CDevicePickerExperienceManager@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDevicePickerExperienceManager::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,ILightDismissNotification,Windows::Foundation::IClosable>::Release(this);
}
