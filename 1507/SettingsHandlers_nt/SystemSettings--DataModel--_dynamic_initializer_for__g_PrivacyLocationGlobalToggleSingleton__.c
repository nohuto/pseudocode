/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyLocationGlobalToggleSingleton__ @ 0x180001840
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA@PEBG@Z @ 0x1800066E0 (--0CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA@PEBG@Z.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyLocationGlobalToggleSingleton__()
{
  SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::CPrivacyCapabilityMasterStateSingleton(
    &SystemSettings::DataModel::g_PrivacyLocationGlobalToggleSingleton,
    (wchar_t *)L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}");
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyLocationGlobalToggleSingleton__);
}
