/*
 * XREFs of ?OnFlyoutInstanceShutdown@SnapFlyoutHost@@AEAAXAEBUSnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@V?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@PEAX@std@@@std@@@?$_List_node@V?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??$SnapFlyout_InstanceShutdown@I@SnapFlyoutTelemetry@@SAX$$QEAI@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@1@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?erase@?$vector@V?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@V?$allocator@V?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@@std@@@std@@@2@0@Z
 *     ?ProgressRequest@?$consume_Windows_Internal_Shell_WindowManagementEvents_IArrangedWindowResizeStartedEventArgs@UIArrangedWindowResizeStartedEventArgs@WindowManagementEvents@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?RemoveInstanceFromMonitorMap@SnapFlyoutHost@@AEAAXAEBUSnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?SnapControlType@?$consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?TryGetFlyoutInstance@SnapFlyoutHost@@AEAA?AV?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@AEBUSnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     _lambda_859f4926c3ab381d440196e95fb695e7_::operator()
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_SnapFlyoutHost::FlyoutInstanceRecord_________lambda_d3d99d077aa6088e001c766fa29bfd0f___
 */

// Hidden C++ exception states: #wind=2
void __fastcall SnapFlyoutHost::OnFlyoutInstanceShutdown(
        SnapFlyoutHost *this,
        const struct winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstance *a2)
{
  _QWORD *v4; // rax
  volatile signed __int32 **v5; // rbx
  __int64 *v6; // rsi
  HSTRING_HEADER *v7; // rbx
  HSTRING_HEADER *i; // rdi
  __int64 v9; // r8
  __int64 *v10; // rbx
  __int64 **v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int128 v14; // [rsp+20h] [rbp-30h] BYREF
  volatile signed __int32 **v15; // [rsp+30h] [rbp-20h] BYREF
  std::_Ref_count_base *v16; // [rsp+38h] [rbp-18h]
  RTL_SRWLOCK **v17; // [rsp+40h] [rbp-10h]
  RTL_SRWLOCK *v18; // [rsp+90h] [rbp+40h] BYREF
  const struct winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstance *v19; // [rsp+98h] [rbp+48h] BYREF
  const struct winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstance *v20; // [rsp+A0h] [rbp+50h] BYREF

  LODWORD(v18) = winrt::impl::consume_Windows_Internal_Shell_WindowManagementEvents_IArrangedWindowResizeStartedEventArgs<winrt::Windows::Internal::Shell::WindowManagementEvents::IArrangedWindowResizeStartedEventArgs>::ProgressRequest((__int64 *)a2);
  SnapFlyoutTelemetry::SnapFlyout_InstanceShutdown<unsigned int>((int *)&v18);
  v14 = 0LL;
  v4 = std::_Allocate<16,std::_Default_allocate_traits>(32LL);
  *v4 = v4;
  v4[1] = v4;
  *(_QWORD *)&v14 = v4;
  wil::AcquireSRWLockExclusive(&v18, (RTL_SRWLOCK *)this + 22);
  SnapFlyoutHost::TryGetFlyoutInstance((__int64)this, &v15, (__int64 *)a2);
  v5 = v15;
  if ( v15
    && tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)v15) )
  {
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::operator->(
                  v5,
                  (__int64 *)&v19)
             + 274) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>((volatile signed __int32 **)&v19);
    tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete((IUnknown *)v5);
  }
  if ( v16 )
  {
    std::_Ref_count_base::_Decref(v16);
  }
  v6 = (__int64 *)*((_QWORD *)this + 4);
  v7 = (HSTRING_HEADER *)*((_QWORD *)this + 3);
  v20 = a2;
  v19 = a2;
  while ( v7 != (HSTRING_HEADER *)v6
       && !lambda_859f4926c3ab381d440196e95fb695e7_::operator()((__int64 **)&v19, (__int64)v7) )
  {
    v7 = (HSTRING_HEADER *)((char *)v7 + 16);
  }
  if ( v7 != (HSTRING_HEADER *)v6 )
  {
    for ( i = (HSTRING_HEADER *)&v7->Reserved.Reserved2[16];
          i != (HSTRING_HEADER *)v6;
          i = (HSTRING_HEADER *)((char *)i + 16) )
    {
      if ( !lambda_859f4926c3ab381d440196e95fb695e7_::operator()((__int64 **)&v20, (__int64)i) )
      {
        std::shared_ptr<KBViewInfo>::operator=(v7, i);
        v7 = (HSTRING_HEADER *)((char *)v7 + 16);
      }
    }
  }
  std::vector<std::shared_ptr<SnapFlyoutHost::FlyoutInstanceRecord>>::erase(
    (__int64)this + 24,
    (__int64 **)&v19,
    (__int64 *)v7,
    v6);
  if ( (unsigned int)winrt::impl::consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance<winrt::Windows::Internal::Shell::SnapComponent::ISnapFlyoutInstance>::SnapControlType((__int64 *)a2) == 2 )
  {
    SnapFlyoutHost::RemoveInstanceFromMonitorMap((__int64)this, (__int64 *)a2, v9);
    v10 = (__int64 *)*((_QWORD *)this + 4);
    v15 = (volatile signed __int32 **)&v14;
    v16 = this;
    v17 = &v18;
    v11 = std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_SnapFlyoutHost::FlyoutInstanceRecord_________lambda_d3d99d077aa6088e001c766fa29bfd0f___(
            (__int64 **)&v19,
            *((__int64 **)this + 3),
            v10,
            (__int64 *)&v15);
    std::vector<std::shared_ptr<SnapFlyoutHost::FlyoutInstanceRecord>>::erase(
      (__int64)this + 24,
      (__int64 **)&v20,
      *v11,
      v10);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v18);
  std::_List_node<std::shared_ptr<SnapFlyoutHost::FlyoutInstanceRecord>,void *>::_Free_non_head<std::allocator<std::_List_node<std::shared_ptr<SnapFlyoutHost::FlyoutInstanceRecord>,void *>>>(
    v12,
    (_QWORD **)v14);
  *(_QWORD *)v14 = v14;
  *(_QWORD *)(v14 + 8) = v14;
  *((_QWORD *)&v14 + 1) = 0LL;
  std::_List_node<std::shared_ptr<SnapFlyoutHost::FlyoutInstanceRecord>,void *>::_Free_non_head<std::allocator<std::_List_node<std::shared_ptr<SnapFlyoutHost::FlyoutInstanceRecord>,void *>>>(
    v13,
    (_QWORD **)v14);
  std::_Deallocate<16>((void *)v14, (struct std::nothrow_t *)0x20);
}
