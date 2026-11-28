/*
 * XREFs of ?SetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180146680
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x18004ACE8 (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$BackgroundColorValue@AEAK@BackgroundColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x1801412F4 (--$BackgroundColorValue@AEAK@BackgroundColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ??$Start@$$$V@BackgroundColorSetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180141D68 (--$Start@$$$V@BackgroundColorSetValue@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??1BackgroundColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180142500 (--1BackgroundColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?Enable@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x18016607C (-Enable@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180166204 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?GetBackgroundColorChoices@AccentColors@@SAJPEAHQEAK@Z @ 0x18024C4B4 (-GetBackgroundColorChoices@AccentColors@@SAJPEAHQEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::Background_SuggestedColors::SetValue(
        SystemSettings::Personalization::Background_SuggestedColors *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int BackgroundColorChoices; // eax
  int v4; // edi
  __int64 v5; // rdx
  int v6; // eax
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  int v11[2]; // [rsp+28h] [rbp-E0h] BYREF
  LPVOID ppv; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v13; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int *v14[3]; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v15[320]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v16[24]; // [rsp+198h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v14[1] = (unsigned int *)-2LL;
  PersonalizeSettingsTelemetry::BackgroundColorSetValue::Start<>((struct wil::details::IFailureCallback *)v15, (char)a2);
  BackgroundColorChoices = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, __int64 *))(*(_QWORD *)a2 + 96LL))(
                             a2,
                             &v13);
  v4 = BackgroundColorChoices;
  if ( BackgroundColorChoices >= 0 )
  {
    v11[0] = 24;
    BackgroundColorChoices = AccentColors::GetBackgroundColorChoices(v11, v16);
    v4 = BackgroundColorChoices;
    if ( BackgroundColorChoices < 0 )
    {
      v5 = 901LL;
      goto LABEL_5;
    }
    v11[1] = v16[(unsigned int)v13];
    PersonalizeSettingsTelemetry::BackgroundColorSetValue::BackgroundColorValue<unsigned long &>((__int64)v15);
    ppv = 0LL;
    v6 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v9 = SystemSettings::Personalization::DesktopWallpaperHelper::Enable(
             (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
             0);
      v4 = v9;
      if ( v9 >= 0 )
      {
        v4 = -2147467259;
        if ( ppv )
        {
          v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 64LL))(ppv, (unsigned int)v11[1]);
          if ( v4 >= 0 )
          {
            v11[0] = 1;
            v14[0] = (unsigned int *)v11;
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
              (__int64)&SystemSettings::Personalization::g_BackgroundSingleton,
              v14);
            wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v15, 0);
            v4 = 0;
LABEL_15:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
            goto LABEL_16;
          }
        }
        v7 = (unsigned int)v4;
        v8 = 910LL;
      }
      else
      {
        v7 = (unsigned int)v9;
        v8 = 909LL;
      }
    }
    else
    {
      v7 = (unsigned int)v6;
      v8 = 908LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\background.cpp",
      (const char *)v7);
    goto LABEL_15;
  }
  v5 = 896LL;
LABEL_5:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\background.cpp",
    (const char *)(unsigned int)BackgroundColorChoices);
LABEL_16:
  PersonalizeSettingsTelemetry::BackgroundColorSetValue::~BackgroundColorSetValue((PersonalizeSettingsTelemetry::BackgroundColorSetValue *)v15);
  return (unsigned int)v4;
}
