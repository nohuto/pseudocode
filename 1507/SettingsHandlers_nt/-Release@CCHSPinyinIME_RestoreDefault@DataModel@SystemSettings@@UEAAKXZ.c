/*
 * XREFs of ?Release@CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@UEAAKXZ @ 0x18013B3D0
 * Callers:
 *     ?Release@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@W7EAAKXZ @ 0x180013DE0 (-Release@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@W7EAAKXZ.c)
 *     ?Release@CJapaneseIME_UserWord@DataModel@SystemSettings@@WBI@EAAKXZ @ 0x1800144C0 (-Release@CJapaneseIME_UserWord@DataModel@SystemSettings@@WBI@EAAKXZ.c)
 *     ?Release@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x1800144D0 (-Release@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::Release(volatile signed __int64 *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(this);
}
