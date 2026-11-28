/*
 * XREFs of ?QueryInterface@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180018380
 * Callers:
 *     ?QueryInterface@CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180013DD0 (-QueryInterface@CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@W7EAAJAEBU_GUID@.c)
 *     ?QueryInterface@COptionalFeaturesUninstall@DataModel@SystemSettings@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180014490 (-QueryInterface@COptionalFeaturesUninstall@DataModel@SystemSettings@@WBI@EAAJAEBU_GUID@@PEAPEAX@.c)
 *     ?QueryInterface@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800144A0 (-QueryInterface@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@WBA@EAAJAEBU_GUI.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled::QueryInterface(
        SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled *this,
        const struct _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
           this,
           a2,
           a3);
}
