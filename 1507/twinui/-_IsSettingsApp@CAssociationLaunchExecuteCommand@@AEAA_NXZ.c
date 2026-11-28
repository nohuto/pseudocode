/*
 * XREFs of ?_IsSettingsApp@CAssociationLaunchExecuteCommand@@AEAA_NXZ @ 0x1801E0708
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x180005690 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18007C7F0 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

char __fastcall CAssociationLaunchExecuteCommand::_IsSettingsApp(HSTRING *this)
{
  char v1; // bl
  UINT32 packageFamilyNameLength; // [rsp+30h] [rbp-B8h] BYREF
  PCWSTR packageFullName; // [rsp+38h] [rbp-B0h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+40h] [rbp-A8h] BYREF

  v1 = 0;
  if ( (int)Windows::Internal::String::GetLpcwstr(this + 10, &packageFullName) >= 0 )
  {
    packageFamilyNameLength = 65;
    if ( !PackageFamilyNameFromFullName(packageFullName, &packageFamilyNameLength, packageFamilyName) )
      return CompareStringOrdinal(packageFamilyName, -1, L"windows.immersivecontrolpanel_cw5n1h2txyewy", -1, 1) == 2;
  }
  return v1;
}
