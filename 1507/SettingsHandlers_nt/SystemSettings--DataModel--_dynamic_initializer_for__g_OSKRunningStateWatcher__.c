/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_OSKRunningStateWatcher__ @ 0x180001350
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA@JPEAVCAccRegistryWatcher@12@@Z @ 0x1800077B0 (--0CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA@JPEAVCAccRegistryWatcher@12@@Z.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_OSKRunningStateWatcher__()
{
  SystemSettings::DataModel::CInBoxATStateWatcher::CInBoxATStateWatcher(
    (SystemSettings::DataModel::CInBoxATStateWatcher *)&unk_180370640,
    2,
    (struct SystemSettings::DataModel::CAccRegistryWatcher *)&unk_180370580);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_OSKRunningStateWatcher__);
}
