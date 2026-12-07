/*
 * XREFs of ?UpdateTelemetry@InteractionTracker@SnapInteraction@@AEAAXXZ
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_ee45b6845675de9c207e4cdce24e0e3d___::Invoke
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBU?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??0?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAA@AEBV01@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?Cancel@?$consume_Windows_System_Threading_IThreadPoolTimer@UIThreadPoolTimer@Threading@System@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CommitInteraction@InteractionRecord@SnapInteraction@@AEAAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?HasInteraction@InteractionRecord@SnapInteraction@@QEAA_NXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?SendTotalInteraction@InteractionRecord@SnapInteraction@@AEAAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 */

// Hidden C++ exception states: #wind=3
void __fastcall SnapInteraction::InteractionTracker::UpdateTelemetry(SnapInteraction::InteractionTracker *this)
{
  char v2; // r15
  _QWORD *v3; // rbx
  SnapInteraction::InteractionRecord *v4; // r13
  RTL_SRWLOCK *v5; // r12
  __int64 v6; // rdx
  __int64 v7; // rdx
  char v8; // di
  __int64 v9; // rdx
  char v10; // di
  __int64 *v11; // rax
  __int64 v12; // rcx
  RTL_SRWLOCK *v13; // [rsp+20h] [rbp-28h] BYREF
  SnapInteraction::InteractionRecord *v14; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v15; // [rsp+30h] [rbp-18h]
  _QWORD *v16; // [rsp+90h] [rbp+48h] BYREF
  RTL_SRWLOCK *v17; // [rsp+98h] [rbp+50h] BYREF
  RTL_SRWLOCK *v18; // [rsp+A0h] [rbp+58h] BYREF
  RTL_SRWLOCK *v19; // [rsp+A8h] [rbp+60h] BYREF

  wil::AcquireSRWLockExclusive(&v13, (RTL_SRWLOCK *)this + 13);
  v2 = 0;
  v3 = (_QWORD *)**((_QWORD **)this + 11);
  v16 = v3;
  while ( v3 != *((_QWORD **)this + 11) )
  {
    std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(&v14, v3 + 5);
    v4 = v14;
    v5 = (RTL_SRWLOCK *)((char *)v14 + 40);
    wil::AcquireSRWLockExclusive(&v17, (RTL_SRWLOCK *)v14 + 5);
    SnapInteraction::InteractionRecord::CommitInteraction((__int64)v4, v6);
    SnapInteraction::InteractionRecord::SendTotalInteraction((__int64 *)v4, v7);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v17);
    if ( SnapInteraction::InteractionRecord::HasInteraction((RTL_SRWLOCK *)v4) )
    {
      v2 = 1;
    }
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v18, v5);
    v8 = *((_BYTE *)v4 + 9);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v18);
    if ( v8
      || (Microsoft::WRL::Wrappers::SRWLock::LockShared(&v19, v5),
          v10 = *((_BYTE *)v4 + 8),
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v19),
          v10) )
    {
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>,std::_Iterator_base0>::operator++(
        &v16,
        v9);
      v3 = v16;
    }
    else
    {
      v16 = v3;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>,std::_Iterator_base0>::operator++(
        &v16,
        v9);
      v11 = std::_Tree_val<std::_Tree_simple_types<std::pair<winrt::com_ptr<IApplicationView> const,std::shared_ptr<SnapInteraction::InteractionRecord>>>>::_Extract(
              (_QWORD *)this + 11,
              v3);
      std::_Tree_node<std::pair<winrt::com_ptr<IApplicationView> const,std::shared_ptr<SnapInteraction::InteractionRecord>>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<winrt::com_ptr<IApplicationView> const,std::shared_ptr<SnapInteraction::InteractionRecord>>,void *>>>(
        v12,
        v11);
      v3 = v16;
    }
    if ( v15 )
    {
      std::_Ref_count_base::_Decref(v15);
    }
  }
  if ( !v2 && *((_QWORD *)this + 14) )
  {
    winrt::impl::consume_Windows_System_Threading_IThreadPoolTimer<winrt::Windows::System::Threading::IThreadPoolTimer>::Cancel((__int64 *)this + 14);
    v16 = 0LL;
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 14, (__int64 *)&v16);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v13);
}
