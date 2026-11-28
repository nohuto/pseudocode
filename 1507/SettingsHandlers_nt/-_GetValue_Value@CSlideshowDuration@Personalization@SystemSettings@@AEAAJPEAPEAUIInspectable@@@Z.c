/*
 * XREFs of ?_GetValue_Value@CSlideshowDuration@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180160678
 * Callers:
 *     ?GetValue@CSlideshowDuration@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18015CC30 (-GetValue@CSlideshowDuration@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspect.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021690 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x180060D78 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180060DB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180060DDC (_TlgWrite.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x18015B944 (--$Start@$$$V@SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??1SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18015BE44 (--1SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     SHRegGetDWORDW @ 0x1801F79E0 (SHRegGetDWORDW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CSlideshowDuration::_GetValue_Value(
        SystemSettings::Personalization::CSlideshowDuration *this,
        struct IInspectable **a2)
{
  bool v3; // dl
  unsigned int v4; // eax
  _BYTE *v5; // rcx
  signed int v6; // ecx
  __int64 v7; // rdi
  int ResourceStringValue; // eax
  unsigned int v9; // ebx
  TraceLoggingHProvider v10; // r10
  struct IInspectable **v12[2]; // [rsp+30h] [rbp-198h] BYREF
  _BYTE v13[48]; // [rsp+40h] [rbp-188h] BYREF
  __int64 v14; // [rsp+70h] [rbp-158h]
  _BYTE pData[32]; // [rsp+180h] [rbp-48h] BYREF
  _BYTE v16[16]; // [rsp+1A0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v12[1] = (struct IInspectable **)-2LL;
  PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value::Start<>(
    (struct wil::details::IFailureCallback *)v13,
    (char)a2);
  v3 = (int)SHRegGetDWORDW(
              -2147483647LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
              L"SlideshowDuration",
              v12) >= 0;
  v4 = 0;
  v5 = &unk_1802F277C;
  while ( v3 )
  {
    if ( *((_DWORD *)v5 - 1) == LODWORD(v12[0]) )
      goto LABEL_8;
LABEL_6:
    ++v4;
    v5 += 16;
    if ( v4 >= 4 )
    {
      v6 = 0;
      goto LABEL_9;
    }
  }
  if ( !*v5 )
    goto LABEL_6;
LABEL_8:
  v6 = v4;
LABEL_9:
  v7 = 2LL * v6;
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                          *(&SystemSettings::Personalization::CSlideshowDuration::_sc_rgridpDURATIONS + 2 * v6),
                          a2,
                          (struct IInspectable **)LODWORD(v12[0]));
  v9 = ResourceStringValue;
  if ( ResourceStringValue >= 0 )
  {
    if ( **(_DWORD **)(v14 + 40) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v14 + 40), 0x200000000000uLL) )
    {
      TlgCreateWsz(
        (PEVENT_DATA_DESCRIPTOR)v16,
        *((LPCWSTR *)&SystemSettings::Personalization::CSlideshowDuration::_sc_rgridpDURATIONS + v7));
      TlgWrite(v10, &unk_18029D195, (LPCGUID)(v14 + 8), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v13, 0);
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      1500LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lockscreenslideshow.cpp",
      (const char *)(unsigned int)ResourceStringValue);
  }
  PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value::~SlideshowDuration_GetValue_Value((PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value *)v13);
  return v9;
}
