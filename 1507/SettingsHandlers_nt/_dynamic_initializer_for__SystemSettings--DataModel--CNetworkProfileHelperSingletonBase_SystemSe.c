/*
 * XREFs of _dynamic_initializer_for__SystemSettings::DataModel::CNetworkProfileHelperSingletonBase_SystemSettings::DataModel::CFakeRegistryProfileHelper_::s_SingletonInstance__ @ 0x180001620
 * Callers:
 *     <none>
 * Callees:
 *     ??0CFakeRegistryProfileHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180007890 (--0CFakeRegistryProfileHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__SystemSettings::DataModel::CNetworkProfileHelperSingletonBase_SystemSettings::DataModel::CFakeRegistryProfileHelper_::s_SingletonInstance__(
        SystemSettings::DataModel::CFakeRegistryProfileHelper *a1)
{
  SystemSettings::DataModel::CFakeRegistryProfileHelper::CFakeRegistryProfileHelper(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::DataModel::CNetworkProfileHelperSingletonBase_SystemSettings::DataModel::CFakeRegistryProfileHelper_::s_SingletonInstance__);
}
