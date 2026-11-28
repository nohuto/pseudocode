/*
 * XREFs of ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x18014A5C8
 * Callers:
 *     ?HandleNotification@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x180144580 (-HandleNotification@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAXW4Background.c)
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180145930 (-SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@H@BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@SA?AV01@$$QEAH@Z @ 0x180141E68 (--$Start@H@BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@SA-AV01@$$QEA.c)
 *     ??1BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801423F8 (--1BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?RestoreCurrentWallpaperFromRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x1801451B8 (-RestoreCurrentWallpaperFromRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@.c)
 *     ?SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18014541C (-SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ.c)
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180145630 (-SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?Enable@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x18016607C (-Enable@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180166204 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?SetSlideshow@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAUIShellItemArray@@@Z @ 0x180166638 (-SetSlideshow@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAUIShellItemArray@@@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::UpdateWallpaper(
        SystemSettings::Personalization::BackgroundChooseBackground *this,
        __int64 a2)
{
  _DWORD *Value; // rdi
  unsigned int v5; // ecx
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rdx
  char v12; // dl
  unsigned int v13; // edx
  __int64 v14; // r14
  __int64 v16; // [rsp+30h] [rbp-D8h]
  LPVOID ppv; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD TlsValue[3]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v20[320]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  TlsValue[2] = -2LL;
  LODWORD(ppv) = a2;
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper::Start<int>(
    (struct wil::details::IFailureCallback *)v20,
    (unsigned int *)&ppv);
  Value = TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v18) = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    LODWORD(v18) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[1] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x16u,
      &WPP_385ed731624b278d6310b48373af6a39_Traceguids,
      &asc_1802F0D40[v6],
      this,
      a2);
  }
  switch ( a2 )
  {
    case 0LL:
      v7 = SystemSettings::Personalization::BackgroundChooseBackground::RestoreCurrentWallpaperFromRegistry(this);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 381LL;
LABEL_29:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          v9,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\background.cpp",
          (const char *)(unsigned int)v7);
        goto LABEL_45;
      }
      ppv = 0LL;
      v10 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
      v8 = v10;
      if ( v10 < 0 )
      {
        v11 = 384LL;
LABEL_36:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          v11,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\background.cpp",
          (const char *)(unsigned int)v10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        goto LABEL_45;
      }
      v10 = SystemSettings::Personalization::DesktopWallpaperHelper::Enable(
              (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
              1);
      v8 = v10;
      if ( v10 < 0 )
      {
        v11 = 385LL;
        goto LABEL_36;
      }
      v10 = SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshow(
              (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
              0LL);
      v8 = v10;
      if ( v10 < 0 )
      {
        v11 = 386LL;
        goto LABEL_36;
      }
      goto LABEL_37;
    case 2LL:
      v7 = SystemSettings::Personalization::BackgroundChooseBackground::SaveCurrentWallpaperToRegistry(this);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 390LL;
        goto LABEL_29;
      }
      v7 = SystemSettings::Personalization::BackgroundChooseBackground::SetSlideshowImages(this, v12);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 392LL;
        goto LABEL_29;
      }
      break;
    case 1LL:
      v7 = SystemSettings::Personalization::BackgroundChooseBackground::SaveCurrentWallpaperToRegistry(this);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 396LL;
        goto LABEL_29;
      }
      ppv = 0LL;
      v10 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
      v8 = v10;
      if ( v10 < 0 )
      {
        v11 = 399LL;
        goto LABEL_36;
      }
      v10 = SystemSettings::Personalization::DesktopWallpaperHelper::Enable(
              (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
              0);
      v8 = v10;
      if ( v10 < 0 )
      {
        v11 = 400LL;
        goto LABEL_36;
      }
      v10 = SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshow(
              (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
              0LL);
      v8 = v10;
      if ( v10 < 0 )
      {
        v11 = 401LL;
        goto LABEL_36;
      }
LABEL_37:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      break;
  }
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v20, 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v13 = 5 * *Value;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    LODWORD(v16) = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x17u,
      &WPP_385ed731624b278d6310b48373af6a39_Traceguids,
      &asc_1802F0D40[v14],
      this,
      v16,
      ppv,
      v18);
  }
  v8 = 0;
LABEL_45:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v18);
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper::~BackgroundChooseBackgroundUpdateWallpaper((PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper *)v20);
  return v8;
}
