/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_RadioDataManagerSingleton__ @ 0x180001E20
 * Callers:
 *     <none>
 * Callees:
 *     ??0CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x1800081D0 (--0CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__g_RadioDataManagerSingleton__(
        SystemSettings::DataModel::CRadioDataManagerSingleton *a1)
{
  SystemSettings::DataModel::CRadioDataManagerSingleton::CRadioDataManagerSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_RadioDataManagerSingleton__);
}
