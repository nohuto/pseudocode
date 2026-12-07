/*
 * XREFs of ?OnKeyboardLayoutChangePending@TextUIController@KeyboardHosting@@QEAAJ_N@Z
 * Callers:
 *     _lambda_3f0c3f3b9dac8c91239cd11dbc79c661_::operator()
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?AnimateInputViewForSizeOrModeChange@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@_NPEBUtagRECT@@W4AnimationType@2@PEBG@Z
 *     ?FindViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAAJIAEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@Z
 *     ?FireInputPaneShowingEvent@TextUIController@KeyboardHosting@@QEAAJIUtagRECT@@AEBU3@@Z
 *     ?GetPrimaryViewId@TextUIViewRegistry@KeyboardHosting@@QEBAIXZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TextUIController::OnKeyboardLayoutChangePending(
        KeyboardHosting::TextUIController *this,
        char a2)
{
  __int64 result; // rax
  char v5; // si
  int v6; // r14d
  RTL_SRWLOCK *v7; // r15
  char v8; // al
  unsigned int PrimaryViewId; // esi
  int ViewInfo; // eax
  unsigned int v11; // edi
  struct tagRECT *v12; // rdi
  const char *v13; // r9
  int v14; // eax
  struct tagRECT v15; // [rsp+30h] [rbp-58h] BYREF
  std::_Ref_count_base *v16[2]; // [rsp+40h] [rbp-48h] BYREF
  struct tagRECT v17; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( *((_DWORD *)this + 44) != 1 )
  {
    return 0LL;
  }
  v5 = 0;
  v6 = 0;
  v17 = 0LL;
  v7 = (RTL_SRWLOCK *)((char *)this + 568);
  wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v15, (RTL_SRWLOCK *)this + 71);
  v8 = *((_BYTE *)this + 580);
  *((_BYTE *)this + 580) = a2;
  if ( v8 && !a2 && *((_DWORD *)this + 144) == 2 )
  {
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 76);
    v6 = *((_DWORD *)this + 150);
    v17 = *(struct tagRECT *)((char *)this + 584);
    v5 = 1;
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v15);
  if ( !v5 )
  {
    return 0LL;
  }
  PrimaryViewId = KeyboardHosting::TextUIViewRegistry::GetPrimaryViewId(*((RTL_SRWLOCK **)this + 12));
  *(_OWORD *)v16 = 0LL;
  ViewInfo = KeyboardHosting::TextUIViewRegistry::FindViewInfo(
               *((RTL_SRWLOCK **)this + 12),
               PrimaryViewId,
               (__int64 *)v16);
  v11 = ViewInfo;
  if ( ViewInfo >= 0 )
  {
    v12 = (struct tagRECT *)v16[0];
    if ( v16[0] )
    {
      try
      {
        if ( (int)KeyboardHosting::TextUIController::AnimateInputViewForSizeOrModeChange(
                    (__int64)this,
                    (__int64)v16[0],
                    1,
                    &v17,
                    v6,
                    L"LayoutReadyAppProperty") < 0 )
        {
          v15 = v12[6];
          v14 = KeyboardHosting::TextUIController::FireInputPaneShowingEvent(
                  this,
                  (const struct tagRECT *)PrimaryViewId,
                  &v15,
                  v12 + 7);
          if ( v14 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1736LL,
              (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
              (const char *)(unsigned int)v14);
          }
          wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v15, v7);
          *((_DWORD *)this + 144) = 0;
          CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v15);
        }
        if ( v16[1] )
        {
          std::_Ref_count_base::_Decref(v16[1]);
        }
        result = 0LL;
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x6CE,
                               (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
                               v13);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1731LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
        (const char *)0x8000FFFFLL);
      if ( v16[1] )
      {
        std::_Ref_count_base::_Decref(v16[1]);
      }
      return 2147549183LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1730LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)ViewInfo);
    if ( v16[1] )
    {
      std::_Ref_count_base::_Decref(v16[1]);
    }
    return v11;
  }
  return result;
}
