/*
 * XREFs of ?Release@CQuickConnectExperienceManager@@UEAAKXZ @ 0x1802600C0
 * Callers:
 *     ?Release@CQuickConnectExperienceManager@@W7EAAKXZ @ 0x180159BF0 (-Release@CQuickConnectExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CFileSavePickerUIInternal@@WBI@EAAKXZ @ 0x180159C00 (-Release@CFileSavePickerUIInternal@@WBI@EAAKXZ.c)
 *     ?Release@CFileSavePickerUIInternal@@WDA@EAAKXZ @ 0x180159C10 (-Release@CFileSavePickerUIInternal@@WDA@EAAKXZ.c)
 *     ?Release@CFileSavePickerUIInternal@@WDI@EAAKXZ @ 0x180159C20 (-Release@CFileSavePickerUIInternal@@WDI@EAAKXZ.c)
 *     ?Release@CFileSavePickerUIInternal@@WBA@EAAKXZ @ 0x180159C90 (-Release@CFileSavePickerUIInternal@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CQuickConnectExperienceManager::Release(volatile signed __int64 *this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IQuickConnectExperienceManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
           this,
           a2);
}
