/*
 * XREFs of ?EnableAdvertisingId@AdvertisingIdHelpers@@YAJ_N@Z @ 0x1801F51C8
 * Callers:
 *     ?SetValue@CAdvertisingIdEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800D2260 (-SetValue@CAdvertisingIdEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?CreateOrOpenHkcuRootKey@AdvertisingIdHelpers@@YAJPEAPEAUHKEY__@@@Z @ 0x1801F50EC (-CreateOrOpenHkcuRootKey@AdvertisingIdHelpers@@YAJPEAPEAUHKEY__@@@Z.c)
 *     ?GenerateAndWriteNewIdToRegistry@AdvertisingIdHelpers@@YAJPEAUHKEY__@@@Z @ 0x1801F5280 (-GenerateAndWriteNewIdToRegistry@AdvertisingIdHelpers@@YAJPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall AdvertisingIdHelpers::EnableAdvertisingId(AdvertisingIdHelpers *this, HKEY *a2)
{
  char v2; // si
  signed int v3; // edi
  LSTATUS v4; // eax
  HKEY v5; // rdx
  BOOL Data; // [rsp+48h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  Data = 0;
  v2 = (char)this;
  hKey = 0LL;
  v3 = AdvertisingIdHelpers::CreateOrOpenHkcuRootKey((AdvertisingIdHelpers *)&hKey, a2);
  if ( v3 >= 0 )
  {
    Data = v2 != 0;
    v4 = RegSetValueExW(hKey, L"Enabled", 0, 4u, (const BYTE *)&Data, 4u);
    v3 = v4;
    if ( v4 > 0 )
      v3 = (unsigned __int16)v4 | 0x80070000;
    if ( v3 >= 0 )
    {
      if ( v2 )
        AdvertisingIdHelpers::GenerateAndWriteNewIdToRegistry(hKey, v5);
      else
        RegDeleteValueW(hKey, L"Id");
      v3 = 0;
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v3;
}
