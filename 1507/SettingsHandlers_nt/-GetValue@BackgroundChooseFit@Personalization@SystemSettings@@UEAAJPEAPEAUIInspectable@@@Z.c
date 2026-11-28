/*
 * XREFs of ?GetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180143D60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18001F8B0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180021534 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$FitTypeEvent@AEAPEBG@BackgroundChooseFitGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z @ 0x1801416C0 (--$FitTypeEvent@AEAPEBG@BackgroundChooseFitGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z.c)
 *     ??$Start@$$$V@BackgroundChooseFitGetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180141D28 (--$Start@$$$V@BackgroundChooseFitGetValue@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??1BackgroundChooseFitGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180142450 (--1BackgroundChooseFitGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180166164 (-GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180166204 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseFit::GetValue(
        SystemSettings::Personalization::BackgroundChooseFit *this,
        struct IInspectable **a2)
{
  _DWORD *Value; // rdi
  unsigned int v5; // ecx
  int Position; // eax
  unsigned int v7; // esi
  __int64 v8; // rdx
  int v9; // ebx
  _DWORD *v10; // rax
  HSTRING *v11; // r8
  int ResourceStringById; // eax
  HSTRING v13; // rbx
  __int64 v14; // rdx
  unsigned int v15; // edx
  __int64 v16; // r14
  int v18; // [rsp+30h] [rbp-D8h]
  __int64 v19; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD TlsValue[3]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v23[320]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  TlsValue[1] = -2LL;
  PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue::Start<>(
    (struct wil::details::IFailureCallback *)v23,
    (char)a2);
  Value = TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v19) = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    LODWORD(v19) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        &WPP_385ed731624b278d6310b48373af6a39_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        &WPP_385ed731624b278d6310b48373af6a39_Traceguids,
        &asc_1802F0D40[479LL - v5],
        this);
  }
  *a2 = 0LL;
  ppv = 0LL;
  Position = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  v7 = Position;
  if ( Position < 0 )
  {
    v8 = 484LL;
LABEL_14:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\background.cpp",
      (const char *)(unsigned int)Position);
    goto LABEL_32;
  }
  HIDWORD(v19) = 3;
  Position = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
               (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
               (enum DESKTOP_WALLPAPER_POSITION *)((char *)&v19 + 4));
  v7 = Position;
  if ( Position < 0 )
  {
    v8 = 487LL;
    goto LABEL_14;
  }
  v9 = 0;
  v10 = &unk_1802F0F40;
  while ( HIDWORD(v19) != *v10 )
  {
    ++v9;
    if ( (__int64)++v10 >= (__int64)&WPP_385ed731624b278d6310b48373af6a39_Traceguids )
      goto LABEL_25;
  }
  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)off_18036E9D0[v9],
                         &string,
                         v11);
  v7 = ResourceStringById;
  v13 = string;
  if ( ResourceStringById < 0 )
  {
    v14 = 494LL;
LABEL_23:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v14,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\background.cpp",
      (const char *)(unsigned int)ResourceStringById);
    WindowsDeleteString(v13);
    string = 0LL;
    goto LABEL_32;
  }
  ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a2);
  v7 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v14 = 495LL;
    goto LABEL_23;
  }
  PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue::FitTypeEvent<unsigned short const * &>((__int64)v23);
  WindowsDeleteString(v13);
  string = 0LL;
LABEL_25:
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v23, 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    v18 = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Du,
      &WPP_385ed731624b278d6310b48373af6a39_Traceguids,
      &asc_1802F0D40[v16],
      this,
      v18,
      v19,
      string,
      ppv);
  }
  v7 = 0;
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v19);
  PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue::~BackgroundChooseFitGetValue((PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue *)v23);
  return v7;
}
