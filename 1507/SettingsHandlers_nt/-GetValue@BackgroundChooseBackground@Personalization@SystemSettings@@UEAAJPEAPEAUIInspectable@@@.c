/*
 * XREFs of ?GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180143A80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18001F8B0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180021534 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$BackgroundTypeEvent@AEAPEBG@BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z @ 0x18014150C (--$BackgroundTypeEvent@AEAPEBG@BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@.c)
 *     ??$Start@$$$V@BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180141CC8 (--$Start@$$$V@BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??1BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18014231C (--1BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?UpdateRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJK@Z @ 0x18014A34C (-UpdateRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJK@Z.c)
 *     ?GetCurrentBackgroundType@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x18016611C (-GetCurrentBackgroundType@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?IsBackgroundSlideshowEnabled@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x180166240 (-IsBackgroundSlideshowEnabled@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::GetValue(
        SystemSettings::Personalization::BackgroundChooseBackground *this,
        struct IInspectable **a2)
{
  _DWORD *Value; // rbx
  enum BackgroundType *v5; // rdx
  unsigned int v6; // ecx
  bool *v7; // rdx
  int IsBackgroundSlideshowEnabled; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  int v11; // esi
  HSTRING *v12; // r8
  int ResourceStringById; // eax
  __int64 v14; // rdx
  unsigned int v15; // ecx
  __int64 v16; // r14
  __int64 v18; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C8h] BYREF
  DWORD v20; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD TlsValue[3]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v22[320]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  TlsValue[2] = -2LL;
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetValue::Start<>(
    (struct wil::details::IFailureCallback *)v22,
    (char)a2);
  Value = TlsGetValue(__g_tracingTlsSlot);
  v20 = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    v20 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[1] = Value;
  if ( Value )
    ++*Value;
  v5 = (enum BackgroundType *)&_ImageBase;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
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
        0xAu,
        &WPP_385ed731624b278d6310b48373af6a39_Traceguids,
        &asc_1802F0D40[479LL - v6],
        this);
  }
  *a2 = 0LL;
  SystemSettings::Personalization::GetCurrentBackgroundType((SystemSettings::Personalization *)&string, v5);
  LOBYTE(v18) = 0;
  IsBackgroundSlideshowEnabled = SystemSettings::Personalization::IsBackgroundSlideshowEnabled(
                                   (SystemSettings::Personalization *)&v18,
                                   v7);
  v9 = IsBackgroundSlideshowEnabled;
  if ( IsBackgroundSlideshowEnabled < 0 )
  {
    v10 = 150LL;
LABEL_16:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\background.cpp",
      (const char *)(unsigned int)IsBackgroundSlideshowEnabled);
    goto LABEL_30;
  }
  v11 = (int)string;
  if ( !(_BYTE)v18 && (_DWORD)string == 2 )
  {
    v11 = 0;
    IsBackgroundSlideshowEnabled = SystemSettings::Personalization::BackgroundChooseBackground::UpdateRegistry(this, 0);
    v9 = IsBackgroundSlideshowEnabled;
    if ( IsBackgroundSlideshowEnabled < 0 )
    {
      v10 = 154LL;
      goto LABEL_16;
    }
  }
  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)off_18036EA30[v11],
                         &string,
                         v12);
  v9 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a2);
    v9 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetValue::BackgroundTypeEvent<unsigned short const * &>((__int64)v22);
      wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v22, 0);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v15 = 5 * *Value;
        if ( v15 > 0x1E1 )
          v16 = 0LL;
        else
          v16 = 479LL - v15;
        WPP_SF_sqd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBu,
          &WPP_385ed731624b278d6310b48373af6a39_Traceguids,
          &asc_1802F0D40[v16],
          this,
          0);
      }
      v9 = 0;
      goto LABEL_29;
    }
    v14 = 159LL;
  }
  else
  {
    v14 = 158LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v14,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\background.cpp",
    (const char *)(unsigned int)ResourceStringById);
LABEL_29:
  WindowsDeleteString(string);
  string = 0LL;
LABEL_30:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v20);
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetValue::~BackgroundChooseBackgroundGetValue((PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetValue *)v22);
  return v9;
}
