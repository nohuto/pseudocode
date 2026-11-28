/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_DomainPCRenameSingleton__ @ 0x180001DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180004190 (--0CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__g_DomainPCRenameSingleton__(
        SystemSettings::DataModel::CDomainAndPCRenameSingleton *a1)
{
  SystemSettings::DataModel::CDomainAndPCRenameSingleton::CDomainAndPCRenameSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_DomainPCRenameSingleton__);
}
