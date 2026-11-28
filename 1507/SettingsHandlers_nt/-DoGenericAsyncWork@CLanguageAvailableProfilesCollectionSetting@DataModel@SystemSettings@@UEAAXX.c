/*
 * XREFs of ?DoGenericAsyncWork@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800F2F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *this)
{
  CLanguageLogicSingleton::EnumerateAvailableLanguages(this);
}
