/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_MbnEventListener__ @ 0x180001710
 * Callers:
 *     <none>
 * Callees:
 *     ??0CMbnEventListener@DataModel@SystemSettings@@QEAA@XZ @ 0x1800085D0 (--0CMbnEventListener@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__g_MbnEventListener__(
        SystemSettings::DataModel::CMbnEventListener *a1)
{
  SystemSettings::DataModel::CMbnEventListener::CMbnEventListener(a1);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MbnEventListener__);
}
