/*
 * XREFs of _Microsoft::Diagnostics::CSettingsManager::LoadAllSettingsFiles_::_1_::dtor$7 @ 0x1800DFF0A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CSettingsManager::LoadAllSettingsFiles_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(a2 + 88);
}
