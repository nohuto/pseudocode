/*
 * XREFs of ?OnSizeOrModeChangeStoryboardCompleted@TextUIController@KeyboardHosting@@QEAAXW4AnimationType@2@@Z
 * Callers:
 *     ?OnStoryboardCompleted@HostingAnimationListener@KeyboardHosting@@UEAAXXZ
 * Callees:
 *     ??$SizeOrModeChangeAnimationCompleted@I@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAI@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?AnimateInputViewForSizeOrModeChange@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@_NPEBUtagRECT@@W4AnimationType@2@PEBG@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?FindViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAAJIAEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@Z
 *     ?FireInputPaneHidingEvent@TextUIController@KeyboardHosting@@QEAAXI_N@Z
 *     ?FireInputPaneShowingEvent@TextUIController@KeyboardHosting@@QEAAJIUtagRECT@@AEBU3@@Z
 *     ?GetPrimaryViewId@TextUIViewRegistry@KeyboardHosting@@QEBAIXZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall KeyboardHosting::TextUIController::OnSizeOrModeChangeStoryboardCompleted(__int64 a1, int a2)
{
  unsigned int PrimaryViewId; // r15d
  char v5; // si
  _DWORD *v6; // rdi
  struct tagRECT *v7; // r14
  int v8; // eax
  wil::details::in1diag3 *v9; // rcx
  __int64 v10; // rdx
  RTL_SRWLOCK *v11[2]; // [rsp+30h] [rbp-50h] BYREF
  struct tagRECT v12; // [rsp+40h] [rbp-40h] BYREF
  std::_Ref_count_base *v13[2]; // [rsp+50h] [rbp-30h] BYREF
  struct tagRECT v14; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  LODWORD(v11[0]) = a2;
  TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeAnimationCompleted<unsigned int>((int *)v11);
  PrimaryViewId = KeyboardHosting::TextUIViewRegistry::GetPrimaryViewId(*(RTL_SRWLOCK **)(a1 + 96));
  *(_OWORD *)v13 = 0LL;
  KeyboardHosting::TextUIViewRegistry::FindViewInfo(*(RTL_SRWLOCK **)(a1 + 96), PrimaryViewId, (__int64 *)v13);
  wil::AcquireSRWLockExclusive(v11, (RTL_SRWLOCK *)(a1 + 568));
  v5 = 1;
  if ( *(_DWORD *)(a1 + 176) == 1 )
  {
    v6 = (_DWORD *)(a1 + 576);
    if ( *(_BYTE *)(a1 + 580) && *v6 == 1 )
    {
      *v6 = 2;
      goto LABEL_19;
    }
    v7 = (struct tagRECT *)v13[0];
    if ( *v6 == 1 || *((_BYTE *)v13[0] + 92) )
    {
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)(a1 + 608));
      v14 = *(struct tagRECT *)(a1 + 584);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        v11,
        0LL);
      if ( (int)KeyboardHosting::TextUIController::AnimateInputViewForSizeOrModeChange(
                  a1,
                  (__int64)v7,
                  1,
                  &v14,
                  a2,
                  L"StoryboardCompleted") >= 0 )
      {
        goto LABEL_19;
      }
      v12 = v7[6];
      v8 = KeyboardHosting::TextUIController::FireInputPaneShowingEvent(
             (KeyboardHosting::TextUIController *)a1,
             (const struct tagRECT *)PrimaryViewId,
             &v12,
             v7 + 7);
      v9 = retaddr;
      if ( v8 >= 0 )
      {
        goto LABEL_13;
      }
      v10 = 1658LL;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        v11,
        0LL);
      v12 = v7[6];
      v8 = KeyboardHosting::TextUIController::FireInputPaneShowingEvent(
             (KeyboardHosting::TextUIController *)a1,
             (const struct tagRECT *)PrimaryViewId,
             &v12,
             v7 + 7);
      v9 = retaddr;
      if ( v8 >= 0 )
      {
LABEL_13:
        wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v12, (RTL_SRWLOCK *)(a1 + 568));
        *v6 = 0;
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v12);
        goto LABEL_19;
      }
      v10 = 1667LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v9,
      v10,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_13;
  }
  wil::EnterCriticalSection((_RTL_CRITICAL_SECTION **)&v12, (_RTL_CRITICAL_SECTION *)(a1 + 504));
  if ( *(_BYTE *)(a1 + 549) || *(_DWORD *)(a1 + 180) == 1 )
  {
    v5 = 0;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&v12);
  if ( v5 )
  {
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
      v11,
      0LL);
    KeyboardHosting::TextUIController::FireInputPaneHidingEvent(
      (KeyboardHosting::TextUIController *)a1,
      PrimaryViewId,
      0);
  }
LABEL_19:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v11);
  if ( v13[1] )
  {
    std::_Ref_count_base::_Decref(v13[1]);
  }
}
