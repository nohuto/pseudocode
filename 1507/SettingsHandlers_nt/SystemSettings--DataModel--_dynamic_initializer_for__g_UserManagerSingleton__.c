/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_UserManagerSingleton__ @ 0x180001FD0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CUserManagerSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180004C90 (--0CUserManagerSingleton@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__g_UserManagerSingleton__(
        SystemSettings::DataModel::CUserManagerSingleton *a1)
{
  SystemSettings::DataModel::CUserManagerSingleton::CUserManagerSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_UserManagerSingleton__);
}
