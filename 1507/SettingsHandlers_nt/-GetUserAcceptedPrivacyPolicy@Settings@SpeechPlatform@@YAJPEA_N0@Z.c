/*
 * XREFs of ?GetUserAcceptedPrivacyPolicy@Settings@SpeechPlatform@@YAJPEA_N0@Z @ 0x1800E0F70
 * Callers:
 *     ?OnSingletonInit@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@MEAAJXZ @ 0x1800E1380 (-OnSingletonInit@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@MEAAJXZ.c)
 *     ?_Initialize@CCHSPinyinIMEData@@AEAAJXZ @ 0x180108860 (-_Initialize@CCHSPinyinIMEData@@AEAAJXZ.c)
 * Callees:
 *     ?GetValue@?$RegistryStorage@K@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBG1AEAK@Z @ 0x1800E10D8 (-GetValue@-$RegistryStorage@K@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBG1AEAK@Z.c)
 */

__int64 __fastcall SpeechPlatform::Settings::GetUserAcceptedPrivacyPolicy(
        SpeechPlatform::Settings *this,
        bool *a2,
        bool *a3)
{
  int Value; // eax
  unsigned int v7; // edx
  int v8; // eax
  PWSTR v9; // rax
  int v10; // eax
  PWSTR v11; // rax
  int v12; // eax
  int v13; // [rsp+30h] [rbp+8h] BYREF

  if ( !this )
    return 2147500035LL;
  *(_BYTE *)this = 0;
  if ( a2 )
    *a2 = 0;
  Value = SpeechPlatform::Settings::Details::RegistryStorage<unsigned long>::GetValue(
            -2147483646LL,
            L"Software\\Policies\\Microsoft\\InputPersonalization",
            L"AllowInputPersonalization",
            &v13);
  v7 = Value;
  if ( Value >= 0 )
  {
    *(_BYTE *)this = v13 != 0;
    goto LABEL_11;
  }
  if ( Value == -2147024894 )
  {
    v8 = SpeechPlatform::Settings::Details::RegistryStorage<unsigned long>::GetValue(
           -2147483646LL,
           L"Software\\Microsoft\\PolicyManager\\Current\\Device\\DataProtection",
           L"AllowInputPersonalization",
           &v13);
    v7 = v8;
    if ( v8 < 0 )
    {
      if ( v8 != -2147024894 )
        return v7;
    }
    else if ( !v13 )
    {
      *(_BYTE *)this = 0;
LABEL_11:
      if ( a2 )
        *a2 = 1;
      return v7;
    }
    v9 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Personalization\\Settings", 92);
    v10 = SpeechPlatform::Settings::Details::RegistryStorage<unsigned long>::GetValue(
            -2147483647LL,
            v9 + 1,
            L"AcceptedPrivacyPolicy",
            &v13);
    v7 = v10;
    if ( v10 >= 0 )
    {
LABEL_17:
      *(_BYTE *)this = v13 != 0;
      if ( a2 )
        *a2 = 0;
      return v7;
    }
    if ( v10 == -2147024894 )
    {
      v11 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Personalization\\Settings", 92);
      v12 = SpeechPlatform::Settings::Details::RegistryStorage<unsigned long>::GetValue(
              -2147483646LL,
              v11 + 1,
              L"AcceptedPrivacyPolicy",
              &v13);
      v7 = v12;
      if ( v12 < 0 )
      {
        if ( v12 == -2147024894 )
        {
          *(_BYTE *)this = 0;
          if ( a2 )
            *a2 = 0;
          return 0;
        }
        return v7;
      }
      goto LABEL_17;
    }
  }
  return v7;
}
