/*
 * XREFs of ?GetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180144090
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18001F8B0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180021534 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@BackgroundCycleSlideshowGetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180141DA8 (--$Start@$$$V@BackgroundCycleSlideshowGetValue@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??$TimeTypeEvent@AEAPEBG@BackgroundCycleSlideshowGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z @ 0x180141F7C (--$TimeTypeEvent@AEAPEBG@BackgroundCycleSlideshowGetValue@PersonalizeSettingsTelemetry@@QEAAXAEA.c)
 *     ??1BackgroundCycleSlideshowGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180142584 (--1BackgroundCycleSlideshowGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180166204 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::BackgroundCycleSlideshow::GetValue(
        SystemSettings::Personalization::BackgroundCycleSlideshow *this,
        struct IInspectable **a2)
{
  int *Value; // rsi
  unsigned int v5; // ecx
  int v6; // eax
  int v7; // edi
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // edx
  int *v11; // r9
  int v12; // eax
  int v13; // ebx
  HSTRING *v14; // r8
  int ResourceStringById; // eax
  __int64 v16; // rdx
  unsigned int v17; // ecx
  __int64 v18; // r14
  int v20; // [rsp+30h] [rbp-D8h]
  __int64 v21; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-C0h] BYREF
  int TlsValue; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v25[4]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v26[320]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v25[1] = -2LL;
  PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetValue::Start<>(
    (struct wil::details::IFailureCallback *)v26,
    (char)a2);
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v21) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v21) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v25[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x24u,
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
        0x24u,
        &WPP_385ed731624b278d6310b48373af6a39_Traceguids,
        &asc_1802F0D40[479LL - v5],
        this);
  }
  *a2 = 0LL;
  ppv = 0LL;
  v6 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  v7 = v6;
  if ( v6 >= 0 )
  {
    HIDWORD(v21) = 0;
    v7 = -2147467259;
    if ( !ppv
      || (v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *, char *))(*(_QWORD *)ppv + 120LL))(
                 ppv,
                 v25,
                 (char *)&v21 + 4),
          v7 < 0) )
    {
      v8 = (unsigned int)v7;
      v9 = 637LL;
      goto LABEL_33;
    }
    v10 = 0;
    v11 = (int *)&unk_1802F0F28;
    do
    {
      v12 = *v11++;
      v13 = v10;
      if ( HIDWORD(v21) - v12 >= (unsigned int)(*v11 - HIDWORD(v21)) )
        v13 = v10 + 1;
      if ( HIDWORD(v21) <= *v11 )
        break;
      ++v10;
    }
    while ( v10 < 5 );
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)off_18036EA00[v13],
                           &string,
                           v14);
    v7 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a2);
      v7 = ResourceStringById;
      if ( ResourceStringById >= 0 )
      {
        PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetValue::TimeTypeEvent<unsigned short const * &>((__int64)v26);
        wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v26, 0);
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
        {
          v17 = 5 * *Value;
          if ( v17 > 0x1E1 )
            v18 = 0LL;
          else
            v18 = 479LL - v17;
          v20 = 0;
          WPP_SF_sqd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x25u,
            &WPP_385ed731624b278d6310b48373af6a39_Traceguids,
            &asc_1802F0D40[v18],
            this,
            v20,
            v21);
        }
        v7 = 0;
        goto LABEL_31;
      }
      v16 = 665LL;
    }
    else
    {
      v16 = 664LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v16,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\background.cpp",
      (const char *)(unsigned int)ResourceStringById);
LABEL_31:
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_34;
  }
  v8 = (unsigned int)v6;
  v9 = 633LL;
LABEL_33:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\background.cpp",
    (const char *)v8);
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v21);
  PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetValue::~BackgroundCycleSlideshowGetValue((PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetValue *)v26);
  return (unsigned int)v7;
}
