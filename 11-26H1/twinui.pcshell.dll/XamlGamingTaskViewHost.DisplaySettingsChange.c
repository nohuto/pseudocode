/*
 * XREFs of ?DisplaySettingsChange@XamlGamingTaskViewHost@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59440465@@@details@wil@@QEAA_NXZ
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJXZ
 *     ?GetWorkArea@@YA?AVRect@Foundation@Windows@@PEAUIImmersiveMonitor@@@Z
 *     ?Position@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupWindowInformation@UITaskGroupWindowInformation@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBURect@Foundation@Windows@3@@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XamlGamingTaskViewHost::DisplaySettingsChange(__int64 a1, __int64 *a2, char a3)
{
  __int64 *v6; // rax
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+28h] [rbp-30h]
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF
  float v11[6]; // [rsp+40h] [rbp-18h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59440465>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59440465>::GetImpl'::`2'::impl) )
  {
    v8 = (a1 + 16) & -(__int64)(a1 != 8);
    v9 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v8, 1);
    v6 = *(__int64 **)(a1 + 192);
    if ( v6 && *(_QWORD *)(a1 + 232) )
    {
      if ( (a3 & 0x22) != 0 )
      {
        if ( !*(_BYTE *)(a1 + 1920) )
        {
          CMultitaskingViewHostBase<IAllUpViewHost>::DismissView(a1 - 8);
        }
      }
      else if ( (a3 & 0x11) != 0 && v6 == a2 )
      {
        v10 = *(_OWORD *)GetWorkArea(v11, a2);
        winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupWindowInformation<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupWindowInformation>::Position(
          (__int64 **)(a1 + 232),
          &v10);
      }
    }
    CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v8);
  }
  return 0LL;
}
