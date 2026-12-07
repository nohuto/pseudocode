/*
 * XREFs of ?OnApplicationViewChanged@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_back_internal@AEBI@?$deque@IV?$allocator@I@std@@@std@@AEAAXAEBI@Z
 *     ??$FallbackTriggerConditionMet@W4InvokeType@@@DiscoverablityManagerTelemetry@@SAX$$QEAW4InvokeType@@@Z
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_DiscoverabilityManagerTipTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??0?$test_data_control@V?$merged_data@U_tip_DiscoverabilityManagerTipTest@@U1@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_DiscoverabilityManagerTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_DiscoverabilityManagerTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_DiscoverabilityManagerTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?FocusChangedConditionMet@DiscoverablityManagerTelemetry@@SAXXZ
 *     ?InitializeDeviceLoading@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?IsMiracastSupported@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     ?LaunchActionCenterNotification@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::OnApplicationViewChanged(
        __int64 a1,
        __int64 a2,
        int a3)
{
  double v3; // xmm0_8
  winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager *v6; // rcx
  unsigned int v7; // ebx
  bool v8; // zf
  volatile signed __int32 *v9; // rdx
  int v10; // eax
  __int64 v11; // rcx
  int v12; // r14d
  volatile signed __int32 *v14[2]; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v15[56]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+68h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>>>((struct wil::details::IFailureCallback *)v15);
  v7 = 0;
  if ( winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::IsMiracastSupported(v6) )
  {
    if ( a3 == 7 )
    {
      if ( (LODWORD(v14[0]) = (int)_Xtime_get_ticks() / 10000000,
            std::deque<unsigned int>::_Emplace_back_internal<unsigned int const &>(a1 + 456, v14),
            *(_QWORD *)(a1 + 488) >= 0xAuLL)
        && ((_o__difftime64(
               LODWORD(v14[0]),
               *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 464)
                                           + 8 * ((*(_QWORD *)(a1 + 472) - 1LL) & (*(_QWORD *)(a1 + 480) >> 2)))
                               + 4 * (*(_QWORD *)(a1 + 480) & 3LL))),
             v8 = *(_QWORD *)(a1 + 488) == 1LL,
             --*(_QWORD *)(a1 + 488),
             !v8)
          ? ++*(_QWORD *)(a1 + 480)
          : (*(_QWORD *)(a1 + 480) = 0LL),
            v3 <= 300.0)
        || *(_BYTE *)(a1 + 520) )
      {
        v14[0] = 0LL;
        if ( winrt::Windows::Foundation::operator==(
               (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))(a1 + 440),
               v14) )
        {
          winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::InitializeDeviceLoading((winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager *)a1);
        }
        else
        {
          tip2::test_data_control<tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>>::test_data_control<tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>>(
            (__int64 *)v14,
            &v16);
          *((_DWORD *)v14[0] + 80) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>>::~test_data_control<tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>>(v14);
          v10 = winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::LaunchActionCenterNotification(
                  (winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager *)a1,
                  v9);
          v12 = v10;
          if ( v10 >= 0 )
          {
            if ( *(_BYTE *)(a1 + 520) )
            {
              LODWORD(v14[0]) = 1;
              DiscoverablityManagerTelemetry::FallbackTriggerConditionMet<enum InvokeType>((int *)v14);
            }
            else
            {
              DiscoverablityManagerTelemetry::FocusChangedConditionMet(v11);
            }
            if ( tip2::details::shared_data<1,0,0>::is_running(v16 + 8) )
            {
              tip2::test_data_control<tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>>::test_data_control<tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>>(
                (__int64 *)v14,
                &v16);
              *((_BYTE *)v14[0] + 278) = 1;
              goto LABEL_20;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              216LL,
              (__int64)"pcshell\\twinui\\discoverabilitymanager\\lib\\discoverabilitymanager.cpp",
              (const char *)(unsigned int)v10);
            v7 = v12;
          }
        }
      }
    }
  }
  else if ( tip2::details::shared_data<1,0,0>::is_running(v16 + 8) )
  {
    tip2::test_data_control<tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>>::test_data_control<tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>>(
      (__int64 *)v14,
      &v16);
    *((_BYTE *)v14[0] + 277) = 1;
LABEL_20:
    tip2::test_data_control<tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>>::~test_data_control<tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>>(v14);
    tip2::details::shared_data<1,0,0>::complete_without_lock(v16 + 8);
  }
  tip2::test_watcher<tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>>::~test_watcher<tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>>((__int64)v15);
  return v7;
}
