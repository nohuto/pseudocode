/*
 * XREFs of ?LaunchOrToggle@CScreenClippingExperienceManager@@EEAAJW4ScreenClipInvocationType@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?OnMessage@CScreenClippingExperienceManager@@EEAAJI_K_J@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LowLatencyProfileForApplicationLaunch@@@details@wil@@QEAA_NXZ
 *     ?Create@LowLatencyAction@Shell@UI@WindowsUdk@winrt@@SA@AEBUhstring@param@5@@Z
 *     ?LaunchSnippingToolApp@CScreenClippingExperienceManager@@AEAAJW4ScreenClipInvocationType@Experience@Shell@Internal@Windows@@@Z
 *     ?LogSuccessfulLaunch@CScreenClippingExperienceManager@@AEAAXUhstring@winrt@@W4ScreenClipInvocationType@Experience@Shell@Internal@Windows@@@Z
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowExperience@CScreenClippingExperienceManager@@AEAAJW4ScreenClipInvocationType@Experience@Shell@Internal@Windows@@@Z
 *     ?StartAppClose@CScreenClippingExperienceManager@@AEAAJXZ
 *     ?TriggerBoost@?$consume_WindowsUdk_UI_Shell_ILowLatencyAction@UILowLatencyAction@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4BoostType@Shell@UI@WindowsUdk@3@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CScreenClippingExperienceManager::LaunchOrToggle(CScreenClippingExperienceManager *a1, int a2)
{
  char IsEnabled; // al
  __int64 v5; // rcx
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r9
  const unsigned __int16 *v9; // rdx
  int started; // edi
  __int64 v11; // rdx
  winrt::hstring *v13; // rax
  __int64 v14; // rcx
  _BYTE v15[32]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  int v17; // [rsp+70h] [rbp+20h] BYREF
  __int64 v18; // [rsp+78h] [rbp+28h] BYREF

  winrt::param::hstring::hstring((winrt::param::hstring *)v15, L"ScreenClippingExperienceManager.LaunchOrToggle");
  winrt::WindowsUdk::UI::Shell::LowLatencyAction::Create((const struct winrt::param::hstring *)&v18, (__int64)v15);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_LowLatencyProfileForApplicationLaunch>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LowLatencyProfileForApplicationLaunch>::GetImpl'::`2'::impl);
  v17 = 4;
  if ( !IsEnabled )
  {
    v17 = 1;
  }
  winrt::impl::consume_WindowsUdk_UI_Shell_ILowLatencyAction<winrt::WindowsUdk::UI::Shell::ILowLatencyAction>::TriggerBoost(
    &v18,
    (unsigned int *)&v17);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
  v6 = SingleViewExperienceLogging::Provider(v5);
  if ( *(_DWORD *)v6 > 5u )
  {
    v17 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)v6,
      byte_180843342,
      0LL,
      v8,
      (__int64)&v17);
  }
  if ( (int)CScreenClippingExperienceManager::LaunchSnippingToolApp(v7, a2) < 0 )
  {
    if ( *((_DWORD *)a1 + 24) == 2 )
    {
      started = CScreenClippingExperienceManager::StartAppClose(a1);
      if ( started < 0 )
      {
        v11 = 322LL;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v11,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\screenclippingexperiencemanager.cpp",
          (const char *)(unsigned int)started);
        return (unsigned int)started;
      }
    }
    else
    {
      started = CScreenClippingExperienceManager::ShowExperience(a1, a2);
      if ( started < 0 )
      {
        v11 = 326LL;
        goto LABEL_10;
      }
    }
    v9 = L"ScreenClipping";
    goto LABEL_14;
  }
  v9 = L"SnippingTool";
LABEL_14:
  v13 = winrt::hstring::hstring((winrt::hstring *)&v17, v9);
  CScreenClippingExperienceManager::LogSuccessfulLaunch(v14, v13, a2);
  return 0LL;
}
