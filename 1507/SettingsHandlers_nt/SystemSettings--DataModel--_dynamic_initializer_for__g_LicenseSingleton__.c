/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_LicenseSingleton__ @ 0x180001DA0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CLicenseSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x1800040B0 (--0CLicenseSingleton@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__g_LicenseSingleton__(
        SystemSettings::DataModel::CLicenseSingleton *a1)
{
  SystemSettings::DataModel::CLicenseSingleton::CLicenseSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_LicenseSingleton__);
}
