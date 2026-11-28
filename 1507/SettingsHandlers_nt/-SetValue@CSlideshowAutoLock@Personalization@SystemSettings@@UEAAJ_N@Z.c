/*
 * XREFs of ?SetValue@CSlideshowAutoLock@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x18015D6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800D9DC0 (-SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ??$LockScreenSlideshowAutoLockChanged@U_GUID@@AEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_N@Z @ 0x18015A050 (--$LockScreenSlideshowAutoLockChanged@U_GUID@@AEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180166764 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?IsSlideshowEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x18016A0EC (-IsSlideshowEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowAutoLock::SetValue(
        SystemSettings::Personalization::CSlideshowAutoLock *this,
        char a2)
{
  struct _GUID *v3; // rdi
  SystemSettings::Personalization::CSlideshowSingleton *v4; // rcx
  int v5; // ebx
  UINT v6; // edx
  signed int LastError; // eax
  struct SystemSettings::DataModel::ISettingItemTelemetry *v8; // r8
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v11[24]; // [rsp+30h] [rbp-18h] BYREF
  char v12; // [rsp+58h] [rbp+10h] BYREF

  v12 = a2;
  v3 = 0LL;
  v5 = SystemSettings::DataModel::CRegBoolSetting::SetValue(this, a2);
  if ( v5 < 0 )
    return (unsigned int)v5;
  if ( !v12 )
  {
    v6 = 0;
LABEL_6:
    if ( SystemParametersInfoW(0xA9u, v6, 0LL, 1u) )
    {
      v5 = 0;
    }
    else
    {
      LastError = GetLastError();
      v5 = LastError;
      if ( LastError > 0 )
        v5 = (unsigned __int16)LastError | 0x80070000;
    }
    goto LABEL_10;
  }
  if ( SystemSettings::Personalization::CSlideshowSingleton::IsSlideshowEnabled(v4) )
  {
    v6 = 1;
    goto LABEL_6;
  }
LABEL_10:
  WinSqmSetDWORD(0LL, 12663LL, v12 != 0);
  if ( this )
    v3 = (struct _GUID *)((char *)this + 16);
  v10 = (__int128)*SystemSettings::Personalization::GetPageSessionId((SystemSettings::Personalization *)v11, v3, v8);
  ThemeSettingsTelemetry::LockScreenSlideshowAutoLockChanged<_GUID,bool &>(&v10, (__int64)&v12);
  return (unsigned int)v5;
}
