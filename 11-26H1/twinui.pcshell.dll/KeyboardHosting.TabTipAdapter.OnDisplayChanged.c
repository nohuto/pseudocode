/*
 * XREFs of ?OnDisplayChanged@TabTipAdapter@KeyboardHosting@@QEAAJXZ
 * Callers:
 *     ?OnDisplayChanged@TouchKeyboardExperienceManager2@@EEAAXXZ
 *     ?OnDisplayChanged@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$get_weak@UTabTipAdapter@KeyboardHosting@@@?$root_implements@UTabTipAdapter@KeyboardHosting@@UIMessageProxyReconnectAdapterOwner@@UIRemoteTabTipAdapter@@@impl@winrt@@IEAA?AU?$weak_ref@UTabTipAdapter@KeyboardHosting@@@2@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ThrottleTouchKeyboardDisplayChangedEvents@@@details@wil@@QEAA_NXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_00799cc444f9312ab8cc556666836ecb_::__lambda_00799cc444f9312ab8cc556666836ecb_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5c92e54d621bd7a3946491f9a1a903a7_____lambda_5c92e54d621bd7a3946491f9a1a903a7___
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_53b72023703268a3570541e086669a92___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::TabTipAdapter::OnDisplayChanged(KeyboardHosting::TabTipAdapter *this)
{
  char *v2; // rdi
  ULONGLONG TickCount64; // rax
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rcx
  unsigned int v6; // r14d
  unsigned int v7; // esi
  volatile signed __int32 **v8; // rax
  __int64 v9; // rbx
  volatile signed __int32 *v10; // rcx
  int v11; // edi
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // ebx
  RTL_SRWLOCK *v16[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  volatile signed __int32 *v18; // [rsp+78h] [rbp+38h] BYREF
  volatile signed __int32 *v19; // [rsp+80h] [rbp+40h] BYREF
  volatile signed __int32 *v20; // [rsp+88h] [rbp+48h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThrottleTouchKeyboardDisplayChangedEvents>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ThrottleTouchKeyboardDisplayChangedEvents>::GetImpl'::`2'::impl) )
  {
    wil::AcquireSRWLockExclusive(v16, (RTL_SRWLOCK *)this + 128);
    v2 = (char *)this + 1040;
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 130);
    TickCount64 = GetTickCount64();
    v4 = *((_QWORD *)this + 129);
    v5 = TickCount64 - v4;
    if ( TickCount64 < v4 )
    {
      v5 = 0LL;
    }
    v6 = v5 < 0x2710 ? 0x1F4 : 0;
    winrt::impl::root_implements<KeyboardHosting::TabTipAdapter,IMessageProxyReconnectAdapterOwner,IRemoteTabTipAdapter>::get_weak<KeyboardHosting::TabTipAdapter>(
      (volatile signed __int64 *)this + 2,
      &v18);
    v20 = v18;
    if ( v18 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 8LL))(v18);
    }
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 130);
    v7 = *((_DWORD *)this + 254);
    v8 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5c92e54d621bd7a3946491f9a1a903a7_____lambda_5c92e54d621bd7a3946491f9a1a903a7___(
           &v19,
           (__int64 *)&v20);
    v9 = (__int64)*v8;
    *v8 = 0LL;
    v10 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v10);
    }
    v11 = SHTaskPoolQueueTask(0LL, 2LL, v7, v6, v9, (__int64)v2);
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    lambda_00799cc444f9312ab8cc556666836ecb_::__lambda_00799cc444f9312ab8cc556666836ecb_((__int64 *)&v20);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3990LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v11);
      if ( v18 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v18);
      }
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v16);
      return (unsigned int)v11;
    }
    if ( v18 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v18);
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v16);
    return 0LL;
  }
  winrt::impl::root_implements<KeyboardHosting::TabTipAdapter,IMessageProxyReconnectAdapterOwner,IRemoteTabTipAdapter>::get_weak<KeyboardHosting::TabTipAdapter>(
    (volatile signed __int64 *)this + 2,
    &v18);
  v14 = (__int64)v18;
  v19 = v18;
  if ( v18 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 8LL))(v18);
  }
  v15 = Windows::Internal::ComTaskPool::QueueTask__lambda_53b72023703268a3570541e086669a92___(
          v14,
          v13,
          *((_DWORD *)this + 254),
          (__int64 *)&v19);
  lambda_00799cc444f9312ab8cc556666836ecb_::__lambda_00799cc444f9312ab8cc556666836ecb_((__int64 *)&v19);
  if ( v15 >= 0 )
  {
    if ( v18 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v18);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4012LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)(unsigned int)v15);
  if ( v18 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v18);
  }
  return (unsigned int)v15;
}
