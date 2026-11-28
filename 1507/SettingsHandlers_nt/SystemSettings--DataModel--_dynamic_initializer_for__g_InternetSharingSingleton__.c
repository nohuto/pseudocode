/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_InternetSharingSingleton__ @ 0x180001600
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInternetSharingSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180008080 (--0CInternetSharingSingleton@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__g_InternetSharingSingleton__(
        SystemSettings::DataModel::CInternetSharingSingleton *a1)
{
  SystemSettings::DataModel::CInternetSharingSingleton::CInternetSharingSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_InternetSharingSingleton__);
}
