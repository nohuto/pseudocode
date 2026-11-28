/*
 * XREFs of GetFindMyDeviceSwitch @ 0x1801EAC68
 * Callers:
 *     ?GetValue@FindMyDeviceBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x1801EADD0 (-GetValue@FindMyDeviceBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ.c)
 *     ?get_IsApplicable@FindMyDeviceNonAdminOffErrorString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801EAF70 (-get_IsApplicable@FindMyDeviceNonAdminOffErrorString@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@FindMyDeviceNonAdminOnErrorString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801EAFE0 (-get_IsApplicable@FindMyDeviceNonAdminOnErrorString@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool GetFindMyDeviceSwitch()
{
  LSTATUS v0; // eax
  bool v1; // sf
  LSTATUS v3; // eax
  bool v4; // sf
  DWORD cbData; // [rsp+40h] [rbp+8h] BYREF
  int Data; // [rsp+48h] [rbp+10h] BYREF
  DWORD Type; // [rsp+50h] [rbp+18h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp+20h] BYREF

  phkResult = 0LL;
  cbData = 4;
  v0 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Settings\\FindMyDevice", 0, 0x20019u, &phkResult);
  v1 = v0 < 0;
  if ( v0 > 0 )
    v1 = 1;
  if ( v1 )
    return 0;
  v3 = RegQueryValueExW(HKEY_LOCAL_MACHINE, L"LocationSyncEnabled", 0LL, &Type, (LPBYTE)&Data, &cbData);
  v4 = v3 < 0;
  if ( v3 > 0 )
    v4 = 1;
  return !v4 && Data != 0;
}
