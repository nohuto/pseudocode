/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::Scene::ImageProcessingMinHeight__
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__CCommonRegistryData::Scene::ImageProcessingMinHeight__()
{
  __int64 result; // rax
  int v1; // ecx
  int v2; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  result = GetPersistedRegistryValueW(
             (__int64)L"DWMSceneSwitches",
             (__int64)L"Software\\Microsoft\\Windows\\Dwm\\Scene",
             (__int64)L"ImageProcessingMinHeight",
             16LL,
             0LL,
             (__int64)&v2,
             4,
             0LL);
  v1 = 200;
  if ( !(_DWORD)result )
  {
    v1 = v2;
  }
  CCommonRegistryData::Scene::ImageProcessingMinHeight = v1;
  return result;
}
