/*
 * XREFs of ??$Set@USpeed@TextToSpeech@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBK@Z @ 0x1800E22D0
 * Callers:
 *     ?SetValue@CTextToSpeechSpeedSetting@Speech@SystemSettings@@MEAAJK@Z @ 0x1800E4900 (-SetValue@CTextToSpeechSpeedSetting@Speech@SystemSettings@@MEAAJK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?RegKeyAddToDacl@Details@Settings@SpeechPlatform@@YAJQEAGAEAU_EXPLICIT_ACCESS_W@@@Z @ 0x1800E14B0 (-RegKeyAddToDacl@Details@Settings@SpeechPlatform@@YAJQEAGAEAU_EXPLICIT_ACCESS_W@@@Z.c)
 *     ?SetValue@?$RegistryStorage@K@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBGK@Z @ 0x1800E19EC (-SetValue@-$RegistryStorage@K@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBGK@Z.c)
 */

__int64 __fastcall SpeechPlatform::Settings::Set<SpeechPlatform::Settings::TextToSpeech::Speed>(int *a1)
{
  PWSTR v2; // rax
  LSTATUS v3; // eax
  int v4; // ebx
  signed int LastError; // eax
  struct _EXPLICIT_ACCESS_W *v6; // r8
  DWORD cbSid; // [rsp+50h] [rbp-49h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-41h] BYREF
  struct _EXPLICIT_ACCESS_W pListOfExplicitEntries; // [rsp+60h] [rbp-39h] BYREF
  _BYTE pSid[80]; // [rsp+90h] [rbp-9h] BYREF

  v2 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\TextToSpeech", 92);
  v3 = RegCreateKeyExW(HKEY_CURRENT_USER, v2 + 1, 0, 0LL, 0, 0x102u, 0LL, &hKey, 0LL);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 >= 0 )
  {
    cbSid = 68;
    if ( CreateWellKnownSid(WinBuiltinAnyPackageSid, 0LL, pSid, &cbSid) )
      goto LABEL_8;
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
    if ( v4 >= 0 )
    {
LABEL_8:
      memset_0(&pListOfExplicitEntries, 0, sizeof(pListOfExplicitEntries));
      pListOfExplicitEntries.Trustee.TrusteeForm = TRUSTEE_IS_SID;
      pListOfExplicitEntries.grfAccessPermissions = 0x80000000;
      pListOfExplicitEntries.grfAccessMode = SET_ACCESS;
      pListOfExplicitEntries.grfInheritance = 2;
      pListOfExplicitEntries.Trustee.ptstrName = (LPWCH)pSid;
      pListOfExplicitEntries.Trustee.TrusteeType = TRUSTEE_IS_WELL_KNOWN_GROUP;
      v4 = SpeechPlatform::Settings::Details::RegKeyAddToDacl(
             (LPWSTR)L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\TextToSpeech",
             &pListOfExplicitEntries,
             v6);
      if ( v4 >= 0 )
        v4 = SpeechPlatform::Settings::Details::RegistryStorage<unsigned long>::SetValue(
               hKey,
               (const WCHAR *)L"Speed",
               *a1);
    }
  }
  RegCloseKey(hKey);
  return (unsigned int)v4;
}
