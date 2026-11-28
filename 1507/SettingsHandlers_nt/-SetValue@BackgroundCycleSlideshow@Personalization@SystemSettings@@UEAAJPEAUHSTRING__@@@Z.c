/*
 * XREFs of ?SetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180146140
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
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@AEAPEBG@BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@SA?AV01@AEAPEBG@Z @ 0x180141E28 (--$Start@AEAPEBG@BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@SA-AV01@AEAPEBG@.c)
 *     ??$TimeMillisecondsEvent@AEBI@BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEAAXAEBI@Z @ 0x180141EE8 (--$TimeMillisecondsEvent@AEBI@BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEA.c)
 *     ??1BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801425DC (--1BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180166204 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::BackgroundCycleSlideshow::SetValue(
        SystemSettings::Personalization::BackgroundCycleSlideshow *this,
        HSTRING string)
{
  char v2; // bl
  wchar_t *StringRawBuffer; // r13
  __int64 *Value; // r14
  unsigned int v5; // ecx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // esi
  int v9; // r12d
  SystemSettings::DataModel **v10; // rdi
  HSTRING *v11; // r8
  int ResourceStringById; // eax
  HSTRING v13; // rbx
  const WCHAR *v14; // rax
  unsigned int *v15; // r12
  unsigned int v16; // edx
  __int64 v17; // r15
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v21; // [rsp+30h] [rbp-D8h]
  HSTRING stringa; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-C0h] BYREF
  __int64 TlsValue; // [rsp+50h] [rbp-B8h] BYREF
  SystemSettings::Personalization::BackgroundCycleSlideshow *v26; // [rsp+58h] [rbp-B0h]
  __int64 v27; // [rsp+60h] [rbp-A8h]
  __int64 *v28; // [rsp+68h] [rbp-A0h]
  _BYTE v29[320]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v27 = -2LL;
  v2 = (char)this;
  v26 = this;
  StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
  stringa = (HSTRING)StringRawBuffer;
  PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue::Start<unsigned short const * &>(
    (struct wil::details::IFailureCallback *)v29,
    (const unsigned __int16 **)&stringa);
  Value = (__int64 *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v23) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    LODWORD(v23) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v28 = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *(_DWORD *)Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x26u,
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
      683LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\background.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_31;
  }
  v9 = 0;
  v10 = (SystemSettings::DataModel **)off_18036EA00;
  while ( 1 )
  {
    stringa = 0LL;
    WindowsDeleteString(0LL);
    stringa = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v10, &stringa, v11);
    v8 = ResourceStringById;
    v13 = stringa;
    if ( ResourceStringById < 0 )
    {
      v18 = (unsigned int)ResourceStringById;
      v19 = 688LL;
      goto LABEL_30;
    }
    v14 = WindowsGetStringRawBuffer(stringa, 0LL);
    if ( CompareStringOrdinal(v14, -1, (LPCWCH)StringRawBuffer, -1, 1) == 2 )
      break;
    WindowsDeleteString(v13);
    stringa = 0LL;
    ++v9;
    if ( (__int64)++v10 >= (__int64)off_18036EA30 )
      goto LABEL_21;
  }
  v15 = (unsigned int *)((char *)&unk_1802F0F28 + 4 * v9);
  v8 = -2147467259;
  if ( !ppv
    || (v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 112LL))(ppv, 0LL, *v15), v8 < 0) )
  {
    v18 = (unsigned int)v8;
    v19 = 692LL;
LABEL_30:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v19,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\background.cpp",
      (const char *)v18);
    WindowsDeleteString(v13);
    stringa = 0LL;
    goto LABEL_31;
  }
  PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue::TimeMillisecondsEvent<unsigned int const &>((__int64)v29);
  WindowsDeleteString(v13);
  stringa = 0LL;
LABEL_21:
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v29, 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v16 = 5 * *(_DWORD *)Value;
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    LODWORD(v21) = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x27u,
      &WPP_385ed731624b278d6310b48373af6a39_Traceguids,
      &asc_1802F0D40[v17],
      v26,
      v21,
      stringa,
      v23);
  }
  v8 = 0;
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v23);
  PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue::~BackgroundCycleSlideshowSetValue((PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue *)v29);
  return (unsigned int)v8;
}
