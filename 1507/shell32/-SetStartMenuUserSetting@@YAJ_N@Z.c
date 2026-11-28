/*
 * XREFs of ?SetStartMenuUserSetting@@YAJ_N@Z @ 0x1805950CC
 * Callers:
 *     ?QueryStartMenuUserSetting@@YA_NXZ @ 0x1801559D0 (-QueryStartMenuUserSetting@@YA_NXZ.c)
 * Callees:
 *     SHRegSetDWORDW @ 0x1800B7220 (SHRegSetDWORDW.c)
 *     SHRegSetBOOLW @ 0x18055802C (SHRegSetBOOLW.c)
 */

__int64 __fastcall SetStartMenuUserSetting(char a1)
{
  int v1; // ebx
  int v3; // edi

  v1 = 0;
  v3 = SHRegSetBOOLW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"EnableStartMenu",
         a1 != 0);
  if ( v3 >= 0 )
  {
    LOBYTE(v1) = a1 == 0;
    SHRegSetBOOLW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Internet Explorer\\Main",
      L"ApplicationTileImmersiveActivation",
      v1);
    SHRegSetDWORDW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Internet Explorer\\Main",
      L"AssociationActivationMode",
      a1 != 0 ? 2 : 0);
  }
  return (unsigned int)v3;
}
