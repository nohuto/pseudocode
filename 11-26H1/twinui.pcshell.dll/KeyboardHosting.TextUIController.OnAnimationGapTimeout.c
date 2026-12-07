/*
 * XREFs of ?OnAnimationGapTimeout@TextUIController@KeyboardHosting@@AEAAJXZ
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a37532eaab46979fe05e44b2950ec92___::Run
 * Callees:
 *     ??$AnimationGapTimerCallback@_N@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEA_N@Z
 *     ??$PrimaryViewAnimationStarting@_NAEAU?$atomic@I@std@@@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEA_NAEAU?$atomic@I@std@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AnimateInputView@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@PEAUHWND__@@_N@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?FindViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAAJIAEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@Z
 *     ?GetPrimaryViewId@TextUIViewRegistry@KeyboardHosting@@QEBAIXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendPrimaryViewAnimationStartingEvent@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall KeyboardHosting::TextUIController::OnAnimationGapTimeout(KeyboardHosting::TextUIController *this)
{
  int PrimaryViewId; // ebx
  int ViewInfo; // eax
  unsigned int v4; // ebx
  struct KeyboardHosting::TextUIViewInfo *v5; // rsi
  __int64 *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rdx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  std::_Ref_count_base *v14[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+20h]
  char v16; // [rsp+60h] [rbp+28h] BYREF
  __int64 v17; // [rsp+68h] [rbp+30h] BYREF
  HWND v18; // [rsp+70h] [rbp+38h] BYREF
  _RTL_CRITICAL_SECTION *v19; // [rsp+78h] [rbp+40h] BYREF

  wil::EnterCriticalSection(&v19, (_RTL_CRITICAL_SECTION *)((char *)this + 504));
  PrimaryViewId = KeyboardHosting::TextUIViewRegistry::GetPrimaryViewId(*((RTL_SRWLOCK **)this + 12));
  if ( *((_BYTE *)this + 550) )
  {
    v16 = 0;
    TouchKeyboardExperienceTelemetryLogger::AnimationGapTimerCallback<bool>(&v16);
    *((_BYTE *)this + 550) = 0;
    *(_OWORD *)v14 = 0LL;
    ViewInfo = KeyboardHosting::TextUIViewRegistry::FindViewInfo(
                 *((RTL_SRWLOCK **)this + 12),
                 PrimaryViewId,
                 (__int64 *)v14);
    v4 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2703LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
        (const char *)(unsigned int)ViewInfo);
      goto LABEL_7;
    }
    v17 = 0LL;
    v5 = v14[0];
    v6 = (__int64 *)*((_QWORD *)v14[0] + 8);
    v7 = *v6;
    v17 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v7 + 32))(v6, &v17);
    v4 = v8;
    if ( v8 < 0 )
    {
      v9 = 2705LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
        (const char *)(unsigned int)v8);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v17);
      goto LABEL_7;
    }
    v18 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v17 + 24LL))(v17, &v18);
    v4 = v8;
    if ( v8 < 0 )
    {
      v9 = 2707LL;
      goto LABEL_6;
    }
    v10 = KeyboardHosting::TextUIController::AnimateInputView(this, v5, v18, 0);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2708LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
        (const char *)(unsigned int)v10);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v17);
    goto LABEL_20;
  }
  if ( !*((_BYTE *)this + 548) )
  {
LABEL_22:
    v4 = 0;
    goto LABEL_23;
  }
  v16 = 1;
  TouchKeyboardExperienceTelemetryLogger::AnimationGapTimerCallback<bool>(&v16);
  *(_OWORD *)v14 = 0LL;
  v11 = KeyboardHosting::TextUIViewRegistry::FindViewInfo(*((RTL_SRWLOCK **)this + 12), PrimaryViewId, (__int64 *)v14);
  v4 = v11;
  if ( v11 >= 0 )
  {
    v16 = 1;
    TouchKeyboardExperienceTelemetryLogger::PrimaryViewAnimationStarting<bool,std::atomic<unsigned int> &>(
      &v16,
      (unsigned int *)this + 154);
    v12 = KeyboardHosting::TextUIController::SendPrimaryViewAnimationStartingEvent(this, (const struct tagRECT *)v14[0]);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2717LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
        (const char *)(unsigned int)v12);
    }
    _InterlockedExchange((volatile __int32 *)this + 154, 0);
LABEL_20:
    if ( v14[1] )
    {
      std::_Ref_count_base::_Decref(v14[1]);
    }
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2715LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
    (const char *)(unsigned int)v11);
LABEL_7:
  if ( v14[1] )
  {
    std::_Ref_count_base::_Decref(v14[1]);
  }
LABEL_23:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v19);
  return v4;
}
