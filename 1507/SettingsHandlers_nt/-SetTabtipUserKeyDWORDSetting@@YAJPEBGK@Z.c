/*
 * XREFs of ?SetTabtipUserKeyDWORDSetting@@YAJPEBGK@Z @ 0x180120784
 * Callers:
 *     ?SetValue@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800F81E0 (-SetValue@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?SetCHStoCHTConversionStyle@CHandWritingData@@QEAAJW4STMappingStyle@@@Z @ 0x18012035C (-SetCHStoCHTConversionStyle@CHandWritingData@@QEAAJW4STMappingStyle@@@Z.c)
 *     ?SetRareCharactersSupported@CHandWritingData@@QEAAJ_N@Z @ 0x1801205FC (-SetRareCharactersSupported@CHandWritingData@@QEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SetTabtipUserKeyDWORDSetting(LPCWSTR lpValueName, int a2)
{
  LSTATUS v3; // eax
  signed int v4; // ebx
  LSTATUS v5; // eax
  int Data; // [rsp+68h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF

  Data = a2;
  hKey = 0LL;
  v3 = RegCreateKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", 0, 0LL, 0, 2u, 0LL, &hKey, 0LL);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 >= 0 )
  {
    v5 = RegSetValueExW(hKey, lpValueName, 0, 4u, (const BYTE *)&Data, 4u);
    v4 = v5;
    if ( v5 > 0 )
      v4 = (unsigned __int16)v5 | 0x80070000;
    if ( v4 >= 0 )
      SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)L"intl");
    RegCloseKey(hKey);
  }
  return (unsigned int)v4;
}
