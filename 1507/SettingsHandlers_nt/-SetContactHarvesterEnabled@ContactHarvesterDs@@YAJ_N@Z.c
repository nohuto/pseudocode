/*
 * XREFs of ?SetContactHarvesterEnabled@ContactHarvesterDs@@YAJ_N@Z @ 0x1800E17A4
 * Callers:
 *     ?SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@Z @ 0x1800E1958 (-SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ContactHarvesterDs::SetContactHarvesterEnabled(ContactHarvesterDs *this)
{
  char v1; // di
  LSTATUS v2; // eax
  signed int v3; // ebx
  LSTATUS v4; // eax
  signed int v5; // ebx
  LSTATUS v6; // eax
  BOOL Data; // [rsp+68h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF

  hKey = 0LL;
  v1 = (char)this;
  v2 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Input\\Settings", 0, 0x2001Fu, &hKey);
  v3 = v2;
  if ( v2 > 0 )
    v3 = (unsigned __int16)v2 | 0x80070000;
  if ( v3 >= 0 )
    goto LABEL_7;
  v4 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\InputPersonalization\\TrainedDataStore",
         0,
         0LL,
         0,
         0x2011Fu,
         0LL,
         &hKey,
         0LL);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 >= 0 )
  {
LABEL_7:
    Data = v1 != 0;
    v6 = RegSetValueExW(hKey, L"HarvestContacts", 0, 4u, (const BYTE *)&Data, 4u);
    v5 = v6;
    if ( v6 > 0 )
      v5 = (unsigned __int16)v6 | 0x80070000;
    RegCloseKey(hKey);
  }
  return (unsigned int)v5;
}
