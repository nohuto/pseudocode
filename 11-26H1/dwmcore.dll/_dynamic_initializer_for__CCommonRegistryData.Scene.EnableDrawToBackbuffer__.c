/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::Scene::EnableDrawToBackbuffer__
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool dynamic_initializer_for__CCommonRegistryData::Scene::EnableDrawToBackbuffer__()
{
  bool result; // al
  int v1; // [rsp+30h] [rbp-18h]
  int v2; // [rsp+50h] [rbp+8h] BYREF

  v1 = 4;
  v2 = 0;
  if ( (unsigned int)GetPersistedRegistryValueW(
                       (__int64)L"DWMSceneSwitches",
                       (__int64)L"Software\\Microsoft\\Windows\\Dwm\\Scene",
                       (__int64)L"EnableDrawToBackbuffer",
                       16LL,
                       0LL,
                       (__int64)&v2,
                       v1,
                       0LL) )
  {
    result = 1;
  }
  else
  {
    result = v2 != 0;
  }
  CCommonRegistryData::Scene::EnableDrawToBackbuffer = result;
  return result;
}
