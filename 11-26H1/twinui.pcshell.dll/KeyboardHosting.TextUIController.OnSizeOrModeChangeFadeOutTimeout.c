/*
 * XREFs of ?OnSizeOrModeChangeFadeOutTimeout@TextUIController@KeyboardHosting@@AEAAJXZ
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1116bc04621a82d700d55e97b00886de___::Run
 * Callees:
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1SizeOrModeChangeFadeOutAnimationTimerCallbackActivity@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?ApplyRequestedRect@TextUIController@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@PEBUtagRECT@@@Z
 *     ?FindViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAAJIAEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@Z
 *     ?FireInputPaneShowingEvent@TextUIController@KeyboardHosting@@QEAAJIUtagRECT@@AEBU3@@Z
 *     ?GetPrimaryViewId@TextUIViewRegistry@KeyboardHosting@@QEBAIXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TextUIController@KeyboardHosting@@QEAAXPEAUTextUIViewInfo@2@_N@Z
 *     ?Stop@SizeOrModeChangeFadeOutAnimationTimerCallbackActivity@TouchKeyboardExperienceTelemetryLogger@@QEAAX_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::TextUIController::OnSizeOrModeChangeFadeOutTimeout(
        KeyboardHosting::TextUIController *this)
{
  char v2; // si
  char v3; // di
  int v4; // eax
  unsigned int PrimaryViewId; // r14d
  struct KeyboardHosting::TextUIViewInfo *v6; // rdi
  int v7; // eax
  int v8; // eax
  struct tagRECT v10; // [rsp+28h] [rbp-E0h] BYREF
  struct KeyboardHosting::TextUIViewInfo *v11[2]; // [rsp+38h] [rbp-D0h] BYREF
  struct tagRECT v12; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v13[42]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v13,
    (__int64)"SizeOrModeChangeFadeOutAnimationTimerCallbackActivity");
  v13[0] = &TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeFadeOutAnimationTimerCallbackActivity::`vftable';
  v2 = 0;
  v3 = 0;
  wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v10, (RTL_SRWLOCK *)this + 71);
  if ( *((_DWORD *)this + 44) == 1 )
  {
    v4 = *((_DWORD *)this + 144);
    if ( v4 == 1 || v4 == 2 )
    {
      *((_DWORD *)this + 144) = 0;
      v3 = 1;
    }
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v10);
  if ( v3 )
  {
    PrimaryViewId = KeyboardHosting::TextUIViewRegistry::GetPrimaryViewId(*((RTL_SRWLOCK **)this + 12));
    *(_OWORD *)v11 = 0LL;
    if ( (int)KeyboardHosting::TextUIViewRegistry::FindViewInfo(
                *((RTL_SRWLOCK **)this + 12),
                PrimaryViewId,
                (__int64 *)v11) >= 0 )
    {
      v6 = v11[0];
      if ( v11[0] )
      {
        v12 = 0LL;
        Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)&v10, (RTL_SRWLOCK *)this + 71);
        v12 = *(struct tagRECT *)((char *)this + 584);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&v10);
        KeyboardHosting::TextUIController::ApplyRequestedRect(this, v6, &v12);
        v7 = (*(__int64 (__fastcall **)(_QWORD, struct KeyboardHosting::TextUIViewInfo *, _QWORD))(**((_QWORD **)this + 17)
                                                                                                 + 8LL))(
               *((_QWORD *)this + 17),
               v6,
               0LL);
        if ( v7 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2759LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
            (const char *)(unsigned int)v7);
        }
        KeyboardHosting::TextUIController::SetViewInfoCloakAndReportVisibilityChanged(this, v6, 0);
        v10 = (struct tagRECT)*((_OWORD *)v6 + 6);
        v8 = KeyboardHosting::TextUIController::FireInputPaneShowingEvent(
               this,
               (const struct tagRECT *)PrimaryViewId,
               &v10,
               (struct tagRECT *)v6 + 7);
        if ( v8 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2762LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
            (const char *)(unsigned int)v8);
        }
        v2 = 1;
      }
    }
    if ( v11[1] )
    {
      std::_Ref_count_base::_Decref(v11[1]);
    }
  }
  TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeFadeOutAnimationTimerCallbackActivity::Stop(
    (TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeFadeOutAnimationTimerCallbackActivity *)v13,
    v2);
  TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeFadeOutAnimationTimerCallbackActivity::~SizeOrModeChangeFadeOutAnimationTimerCallbackActivity((TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeFadeOutAnimationTimerCallbackActivity *)v13);
  return 0LL;
}
