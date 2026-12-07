/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::GameAreaScreenRatio__
 * Callers:
 *     <none>
 * Callees:
 *     ?RegGetDwmDwordHelper@@YA_NPEBGPEAKW4DwmRegistrySubkey@@@Z
 */

bool dynamic_initializer_for__CCommonRegistryData::GameAreaScreenRatio__()
{
  bool result; // al
  int v1; // ecx
  int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  result = RegGetDwmDwordHelper((__int64)L"GameAreaScreenRatio", (__int64)&v2, 0);
  v1 = 10;
  if ( result )
  {
    v1 = v2;
  }
  CCommonRegistryData::GameAreaScreenRatio = v1;
  return result;
}
