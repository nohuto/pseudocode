/*
 * XREFs of ??0GamingPostureSystemDialog@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@QEAA@AEBUhstring@6@AEBUguid@6@AEBU?$com_ptr@UIServiceProvider@@@6@@Z
 * Callers:
 *     ?CreateSystemDialog@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@QEAA?AUGamingPostureSystemDialog@34567@AEBUhstring@7@AEBUguid@7@@Z
 * Callees:
 *     ??$?4U?$default_delete@VSystemDialogActivity@GamingPostureUXTelemetryProvider@@@std@@$0A@@?$unique_ptr@VSystemDialogActivity@GamingPostureUXTelemetryProvider@@U?$default_delete@VSystemDialogActivity@GamingPostureUXTelemetryProvider@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$make_unique@VSystemDialogActivity@GamingPostureUXTelemetryProvider@@V12@$0A@@std@@YA?AV?$unique_ptr@VSystemDialogActivity@GamingPostureUXTelemetryProvider@@U?$default_delete@VSystemDialogActivity@GamingPostureUXTelemetryProvider@@@std@@@0@$$QEAVSystemDialogActivity@GamingPostureUXTelemetryProvider@@@Z
 *     ??$Start@PEBGUguid@winrt@@_N@SystemDialogActivity@GamingPostureUXTelemetryProvider@@SA?AV01@$$QEAPEBG$$QEAUguid@winrt@@$$QEA_N@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??1?$unique_ptr@VSystemDialogActivity@GamingPostureUXTelemetryProvider@@U?$default_delete@VSystemDialogActivity@GamingPostureUXTelemetryProvider@@@std@@@std@@QEAA@XZ
 *     ??1SystemDialogActivity@GamingPostureUXTelemetryProvider@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60149300@@@details@wil@@QEAA_NXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?TransferToMember@SystemDialogActivity@GamingPostureUXTelemetryProvider@@QEAA?AV12@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog::GamingPostureSystemDialog(
        __int64 a1,
        const struct winrt::hstring *a2,
        struct _GUID *a3,
        _QWORD *a4)
{
  struct wil::details::IFailureCallback *v8; // rax
  volatile signed __int32 ***v9; // rax
  int v11; // [rsp+20h] [rbp-E0h] BYREF
  volatile signed __int32 **v12[3]; // [rsp+28h] [rbp-D8h] BYREF
  volatile signed __int32 *v13[42]; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v14[42]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  v12[1] = (volatile signed __int32 **)a1;
  *(_QWORD *)(a1 + 16) = &winrt::impl::produce<winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog,winrt::Windows::Internal::GamingExperiences::Posture::IGamingPostureSystemDialog>::`vftable';
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)(a1 + 8) = 1LL;
  *(_QWORD *)a1 = &winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog::`vftable';
  winrt::hstring::hstring((winrt::hstring *)(a1 + 24), a2);
  *(struct _GUID *)(a1 + 32) = *a3;
  *(_WORD *)(a1 + 48) = 0;
  *(_BYTE *)(a1 + 50) = 0;
  *(_QWORD *)(a1 + 56) = *a4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 56));
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  if ( !*(_QWORD *)a2 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      34LL,
      (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingposturesystemdialog.cpp",
      (const char *)0x80070057LL,
      v11);
  }
  if ( !*a4 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      35LL,
      (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingposturesystemdialog.cpp",
      (const char *)0x80070057LL,
      v11);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
  {
    LOBYTE(v11) = 0;
    v12[0] = (volatile signed __int32 **)winrt::hstring::c_str(a2);
    GamingPostureUXTelemetryProvider::SystemDialogActivity::Start<unsigned short const *,winrt::guid,bool>(
      (GamingPostureUXTelemetryProvider::SystemDialogActivity *)v13,
      (const unsigned __int16 **)v12,
      a3,
      (char *)&v11);
    v8 = GamingPostureUXTelemetryProvider::SystemDialogActivity::TransferToMember(
           (__int64)v13,
           (struct wil::details::IFailureCallback *)v14);
    v9 = (volatile signed __int32 ***)std::make_unique<GamingPostureUXTelemetryProvider::SystemDialogActivity,GamingPostureUXTelemetryProvider::SystemDialogActivity,0>(
                                        (struct wil::details::IFailureCallback **)v12,
                                        (__int64)v8);
    std::unique_ptr<GamingPostureUXTelemetryProvider::SystemDialogActivity>::operator=<std::default_delete<GamingPostureUXTelemetryProvider::SystemDialogActivity>,0>(
      (volatile signed __int32 ***)(a1 + 72),
      v9);
    std::unique_ptr<GamingPostureUXTelemetryProvider::SystemDialogActivity>::~unique_ptr<GamingPostureUXTelemetryProvider::SystemDialogActivity>(v12);
    GamingPostureUXTelemetryProvider::SystemDialogActivity::~SystemDialogActivity(v14);
    GamingPostureUXTelemetryProvider::SystemDialogActivity::~SystemDialogActivity(v13);
  }
  return a1;
}
