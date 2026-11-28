/*
 * XREFs of ?QueryInterface@CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800144B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageIMESettingsCHSWubiDB::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return SystemSettings::DataModel::CLanguageIMESettingsKoreanDB::QueryInterface(
           (SystemSettings::DataModel::CLanguageIMESettingsKoreanDB *)(a1 - 8),
           a2,
           a3);
}
