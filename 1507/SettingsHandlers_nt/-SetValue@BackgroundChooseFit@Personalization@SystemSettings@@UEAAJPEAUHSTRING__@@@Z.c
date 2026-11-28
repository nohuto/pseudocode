/*
 * XREFs of ?SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180145D10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180021534 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002E66C (WPP_SF_sqS.c)
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x18004ACE8 (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800BF440 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$BackgroundFitTypeChanged@U_GUID@@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEAPEBG1@Z @ 0x18014137C (--$BackgroundFitTypeChanged@U_GUID@@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEAPE.c)
 *     ??$FitTypeEvent@AEBW4DESKTOP_WALLPAPER_POSITION@@@BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAAXAEBW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180141750 (--$FitTypeEvent@AEBW4DESKTOP_WALLPAPER_POSITION@@@BackgroundChooseFitSetValue@PersonalizeSetting.c)
 *     ??$Start@AEAPEBG@BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@SA?AV01@AEAPEBG@Z @ 0x180141E08 (--$Start@AEAPEBG@BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@SA-AV01@AEAPEBG@Z.c)
 *     ??1BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801424A8 (--1BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ @ 0x180144F84 (-Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180166164 (-GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180166204 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180166764 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseFit::SetValue(
        SystemSettings::Personalization::BackgroundChooseFit *this,
        HSTRING string)
{
  char v2; // bl
  wchar_t *StringRawBuffer; // r12
  _DWORD *Value; // r14
  unsigned int v5; // ecx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // esi
  int v9; // r13d
  SystemSettings::DataModel **v10; // rbx
  HSTRING *v11; // r8
  int ResourceStringById; // eax
  const WCHAR *v13; // rax
  wil::TraceLoggingProvider *v14; // rax
  int v15; // ebx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v16; // r8
  int v17; // ecx
  unsigned int *v18; // rax
  struct _GUID *v19; // rdx
  unsigned int v20; // edx
  __int64 v21; // r15
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v25; // [rsp+30h] [rbp-D8h]
  HSTRING stringa; // [rsp+38h] [rbp-D0h] BYREF
  int v27; // [rsp+40h] [rbp-C8h] BYREF
  DWORD v28; // [rsp+44h] [rbp-C4h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-C0h] BYREF
  SystemSettings::Personalization::BackgroundChooseFit *v30; // [rsp+50h] [rbp-B8h]
  _QWORD TlsValue[5]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v32[24]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v33[320]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  TlsValue[3] = -2LL;
  v2 = (char)this;
  v30 = this;
  StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
  stringa = (HSTRING)StringRawBuffer;
  PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::Start<unsigned short const * &>(
    (struct wil::details::IFailureCallback *)v33,
    (const unsigned __int16 **)&stringa);
  Value = TlsGetValue(__g_tracingTlsSlot);
  v28 = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    v28 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[4] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Eu,
      &WPP_385ed731624b278d6310b48373af6a39_Traceguids,
      &asc_1802F0D40[v6],
      v2,
      StringRawBuffer);
  }
  ppv = 0LL;
  v7 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      515LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\background.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_42;
  }
  v9 = 0;
  v10 = (SystemSettings::DataModel **)off_18036E9D0;
  while ( 1 )
  {
    stringa = 0LL;
    WindowsDeleteString(0LL);
    stringa = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v10, &stringa, v11);
    v8 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v22 = (unsigned int)ResourceStringById;
      v23 = 520LL;
      goto LABEL_41;
    }
    v13 = WindowsGetStringRawBuffer(stringa, 0LL);
    if ( CompareStringOrdinal(v13, -1, (LPCWCH)StringRawBuffer, -1, 1) == 2 )
      break;
    WindowsDeleteString(stringa);
    stringa = 0LL;
    ++v9;
    if ( (__int64)++v10 >= (__int64)off_18036EA00 )
      goto LABEL_32;
  }
  v14 = ThemeSettingsTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v14) )
  {
    v15 = 0;
    v27 = 3;
    if ( (int)SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                (enum DESKTOP_WALLPAPER_POSITION *)&v27) >= 0 )
    {
      v17 = 0;
      v18 = dword_1802F0F40;
      while ( v27 != *v18 )
      {
        ++v17;
        ++v18;
        v16 = (struct SystemSettings::DataModel::ISettingItemTelemetry *)&WPP_385ed731624b278d6310b48373af6a39_Traceguids;
        if ( (__int64)v18 >= (__int64)&WPP_385ed731624b278d6310b48373af6a39_Traceguids )
          goto LABEL_25;
      }
      v15 = v17;
LABEL_25:
      if ( v30 )
        v19 = (struct _GUID *)((char *)v30 + 16);
      else
        v19 = 0LL;
      *(struct _GUID *)&TlsValue[1] = *SystemSettings::Personalization::GetPageSessionId(
                                         (SystemSettings::Personalization *)v32,
                                         v19,
                                         v16);
      ThemeSettingsTelemetry::BackgroundFitTypeChanged<_GUID,unsigned short const * &,unsigned short const * &>(
        (__int128 *)&TlsValue[1],
        (const WCHAR **)&off_18036E9D0[v9],
        (LPCWSTR *)&off_18036E9D0[v15]);
    }
  }
  v8 = -2147467259;
  if ( !ppv
    || (v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 80LL))(ppv, dword_1802F0F40[v9]), v8 < 0) )
  {
    v22 = (unsigned int)v8;
    v23 = 542LL;
LABEL_41:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v23,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\background.cpp",
      (const char *)v22);
    WindowsDeleteString(stringa);
    stringa = 0LL;
    goto LABEL_42;
  }
  PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::FitTypeEvent<enum DESKTOP_WALLPAPER_POSITION const &>((__int64)v33);
  v27 = 2;
  TlsValue[1] = &v27;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
    (__int64)&SystemSettings::Personalization::g_BackgroundSingleton,
    (unsigned int **)&TlsValue[1]);
  WindowsDeleteString(stringa);
  stringa = 0LL;
LABEL_32:
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v33, 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v20 = 5 * *Value;
    if ( v20 > 0x1E1 )
      v21 = 0LL;
    else
      v21 = 479LL - v20;
    LODWORD(v25) = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Fu,
      &WPP_385ed731624b278d6310b48373af6a39_Traceguids,
      &asc_1802F0D40[v21],
      v30,
      v25,
      stringa);
  }
  v8 = 0;
LABEL_42:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v28);
  PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::~BackgroundChooseFitSetValue((PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue *)v33);
  return (unsigned int)v8;
}
