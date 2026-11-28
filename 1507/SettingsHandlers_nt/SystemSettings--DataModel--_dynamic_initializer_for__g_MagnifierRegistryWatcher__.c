/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_MagnifierRegistryWatcher__ @ 0x180001400
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAccRegistryWatcher@DataModel@SystemSettings@@QEAA@PEBG@Z @ 0x1800054C0 (--0CAccRegistryWatcher@DataModel@SystemSettings@@QEAA@PEBG@Z.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_MagnifierRegistryWatcher__()
{
  SystemSettings::DataModel::CAccRegistryWatcher::CAccRegistryWatcher(
    (SystemSettings::DataModel::CAccRegistryWatcher *)&unk_180370720,
    L"Software\\Microsoft\\ScreenMagnifier");
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MagnifierRegistryWatcher__);
}
