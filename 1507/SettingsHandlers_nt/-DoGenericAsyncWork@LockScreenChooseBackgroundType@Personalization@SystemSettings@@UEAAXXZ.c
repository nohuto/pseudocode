/*
 * XREFs of ?DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ @ 0x180155A20
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x18004ACE8 (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 *     ??$_Notify@V_lambda_4aeef1e809659471406d39c58d5b0401_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_4aeef1e809659471406d39c58d5b0401_@@@Z @ 0x1800D30C8 (--$_Notify@V_lambda_4aeef1e809659471406d39c58d5b0401_@@@-$CSingletonHelper@_N@DataModel@SystemSe.c)
 *     ??$LockScreenBackgroundProviderChanged@U_GUID@@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEAPEBG1@Z @ 0x18015514C (--$LockScreenBackgroundProviderChanged@U_GUID@@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_.c)
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x180155AFC (-EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@A.c)
 *     ?EnableLockScreenSlideshow@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x180155C50 (-EnableLockScreenSlideshow@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180166764 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x180169AF0 (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::DoGenericAsyncWork(
        struct _GUID *this,
        enum LockScreenBackgroundType *a2)
{
  __int64 Data1; // rbx
  SystemSettings::Personalization::LockScreenChooseBackgroundType *v4; // rcx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v5; // r8
  __int128 v6; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v7[16]; // [rsp+30h] [rbp-10h] BYREF
  int v8; // [rsp+60h] [rbp+20h] BYREF
  int v9; // [rsp+68h] [rbp+28h] BYREF
  int *v10; // [rsp+70h] [rbp+30h] BYREF

  Data1 = (int)this[16].Data1;
  SystemSettings::Personalization::GetCurrentLockScreenBackgroundType((SystemSettings::Personalization *)&v9, a2);
  if ( (_DWORD)Data1 != v9 )
  {
    if ( (_DWORD)Data1 == 2 )
    {
      SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenSlideshow(v4, 1);
    }
    else
    {
      if ( v9 == 2 )
        SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenSlideshow(v4, 0);
      if ( !(_DWORD)Data1 )
      {
        if ( (int)SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenRotatingImages(
                    (SystemSettings::Personalization::LockScreenChooseBackgroundType *)this,
                    1) < 0 )
        {
          LOBYTE(v8) = 0;
          v10 = &v8;
          SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_4aeef1e809659471406d39c58d5b0401_>(
            (__int64)&g_LockScreenBackgroundUpdatingSingleton,
            (_BYTE **)&v10);
        }
        goto LABEL_6;
      }
    }
    if ( !v9 )
      SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenRotatingImages(
        (SystemSettings::Personalization::LockScreenChooseBackgroundType *)this,
        0);
LABEL_6:
    v8 = 0;
    v10 = &v8;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
      (__int64)&SystemSettings::Personalization::g_LockScreenSingleton,
      (unsigned int **)&v10);
    v6 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                      (SystemSettings::Personalization *)v7,
                      this + 1,
                      v5);
    ThemeSettingsTelemetry::LockScreenBackgroundProviderChanged<_GUID,unsigned short const * &,unsigned short const * &>(
      &v6,
      (const WCHAR **)&off_18036EAD0[Data1],
      (LPCWSTR *)&off_18036EAD0[v9]);
  }
}
