/*
 * XREFs of ?QueryInterface@CLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800599B0
 * Callers:
 *     ?QueryInterface@CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800144B0 (-QueryInterface@CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::DataModel::CLanguageIMESettingsKoreanDB::QueryInterface(
        __int64 this,
        _DWORD *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsDatabase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
           this,
           a2,
           a3);
}
