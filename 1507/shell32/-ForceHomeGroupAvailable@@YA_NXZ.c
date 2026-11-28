/*
 * XREFs of ?ForceHomeGroupAvailable@@YA_NXZ @ 0x180051C1C
 * Callers:
 *     ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x18004F534 (-IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z.c)
 *     ?EnumObjects@COtherUsersFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1802A5CF0 (-EnumObjects@COtherUsersFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     <none>
 */

bool ForceHomeGroupAvailable(void)
{
  int v0; // ecx
  bool result; // al

  v0 = dword_1807173A4;
  if ( dword_1807173A4 )
    return v0 == 1;
  if ( !SHRegGetBoolValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"ForceHomeGroupOn",
          0) )
  {
    v0 = 2;
    dword_1807173A4 = 2;
    return v0 == 1;
  }
  result = 1;
  dword_1807173A4 = 1;
  return result;
}
