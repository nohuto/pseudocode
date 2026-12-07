/*
 * XREFs of ?InvokeCampaign@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAAJXZ
 * Callers:
 *     ?LaunchActionCenterNotification@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAAJXZ
 * Callees:
 *     ??$open_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_DiscoverabilityManagerTipTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??0?$test_data_control@V?$merged_data@U_tip_DiscoverabilityManagerTipTest@@U1@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_DiscoverabilityManagerTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_DiscoverabilityManagerTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_DiscoverabilityManagerTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ConfigureRegistryKeys@Utils@implementation@Shell@Internal@Windows@winrt@@SAXKHAEAU_SYSTEMTIME@@@Z
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::InvokeCampaign(
        _SYSTEMTIME *this,
        volatile signed __int32 *a2)
{
  unsigned int v3; // ecx
  int *p_wDayOfWeek; // rdx
  __int64 v5; // rax
  __int64 v6; // rax
  _BYTE v8[56]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v9; // [rsp+58h] [rbp-10h] BYREF
  volatile signed __int32 *v10; // [rsp+70h] [rbp+8h] BYREF

  tip2::open_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>>>(
    (struct wil::details::IFailureCallback *)v8,
    a2);
  GetSystemTime(this + 31);
  v3 = *(_DWORD *)&this[32].wYear + 1;
  *(_DWORD *)&this[32].wYear = v3;
  p_wDayOfWeek = (int *)&this[32].wDayOfWeek;
  if ( v3 >= 6 )
  {
    *p_wDayOfWeek = 1;
  }
  winrt::Windows::Internal::Shell::implementation::Utils::ConfigureRegistryKeys(
    v3,
    *p_wDayOfWeek,
    (const BYTE *)&this[31]);
  if ( tip2::details::shared_data<1,0,0>::is_running(v9 + 8) )
  {
    tip2::test_data_control<tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>>::test_data_control<tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>>(
      (__int64 *)&v10,
      &v9);
    *((_BYTE *)v10 + 280) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>>::~test_data_control<tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>>(&v10);
    tip2::details::shared_data<1,0,0>::complete_without_lock(v9 + 8);
  }
  while ( 1 )
  {
    v5 = *(_QWORD *)&this[30].wHour;
    if ( !v5 )
    {
      break;
    }
    v6 = v5 - 1;
    *(_QWORD *)&this[30].wHour = v6;
    if ( v6 )
    {
      ++*(_QWORD *)&this[30].wYear;
    }
    else
    {
      *(_QWORD *)&this[30].wYear = 0LL;
    }
  }
  (*(void (__fastcall **)(WORD *, _QWORD))(*(_QWORD *)&this[1].wHour + 56LL))(&this[1].wHour, 0LL);
  tip2::test_watcher<tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>>::~test_watcher<tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>>((__int64)v8);
  return 0LL;
}
