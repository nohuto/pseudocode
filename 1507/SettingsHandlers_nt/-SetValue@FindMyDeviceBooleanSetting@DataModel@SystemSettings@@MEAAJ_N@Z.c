/*
 * XREFs of ?SetValue@FindMyDeviceBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1801EADF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::FindMyDeviceBooleanSetting::SetValue(
        SystemSettings::DataModel::FindMyDeviceBooleanSetting *this,
        BYTE a2)
{
  int result; // eax
  bool v3; // sf
  bool v4; // sf
  BYTE Data; // [rsp+48h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  Data = a2;
  hKey = 0LL;
  result = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Settings\\FindMyDevice", 0, 0x20006u, &hKey);
  v3 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v3 = result < 0;
  }
  if ( !v3 )
  {
    result = RegSetValueExW(hKey, L"LocationSyncEnabled", 0, 4u, &Data, 4u);
    v4 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v4 = result < 0;
    }
    if ( !v4 )
    {
      if ( hKey )
        RegCloseKey(hKey);
      return 0;
    }
  }
  return result;
}
