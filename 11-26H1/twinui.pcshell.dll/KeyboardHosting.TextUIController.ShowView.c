/*
 * XREFs of ?ShowView@TextUIController@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@PEBUtagRECT@@PEBUTextUIViewOptions@2@@Z
 * Callers:
 *     _lambda_e72e5590ade9f915f8643d64c8fb7955_::operator()
 * Callees:
 *     ??$SizeOrModeChangeAnimationStateInShowView@AEAU?$atomic@_N@std@@I@TouchKeyboardExperienceTelemetryLogger@@SAXAEAU?$atomic@_N@std@@$$QEAI@Z
 *     ??$ViewShown@AEAII@TouchKeyboardExperienceTelemetryLogger@@SAXAEAI$$QEAI@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4TextUIViewOptions@KeyboardHosting@@QEAAAEAU01@AEBU01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?AnimateInputView@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@PEAUHWND__@@_N@Z
 *     ?AnimateInputViewForSizeOrModeChange@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@_NPEBUtagRECT@@W4AnimationType@2@PEBG@Z
 *     ?ApplyRequestedRect@TextUIController@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@PEBUtagRECT@@@Z
 *     ?ComputePrimaryViewAnimationDurations@AnimationCoordinationHelper@KeyboardHosting@@SA?AV?$tuple@II@std@@_N0AEBUtagRECT@@@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?FireInputPaneHidingEvent@TextUIController@KeyboardHosting@@QEAAXI_N@Z
 *     ?FireInputPaneShowingEvent@TextUIController@KeyboardHosting@@QEAAJIUtagRECT@@AEBU3@@Z
 *     ?GetPrimaryViewId@TextUIViewRegistry@KeyboardHosting@@QEBAIXZ
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBUtagRECT@@@Z
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?NotifyCurrentVisibilityState@TextUIController@KeyboardHosting@@QEAAJI_N0@Z
 *     ?PositionNewTypeHostWindow@TextUIController@KeyboardHosting@@QEAAJPEBUTextUIViewInfo@2@AEBUtagRECT@@@Z
 *     ?QueueAnimationGapTask@TextUIController@KeyboardHosting@@AEAAJK@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TextUIController@KeyboardHosting@@QEAAXPEAUTextUIViewInfo@2@_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     KeyboardHosting::_anonymous_namespace_::IsAnimationEnabled
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::TextUIController::ShowView(
        KeyboardHosting::TextUIController *this,
        struct KeyboardHosting::TextUIViewInfo *a2,
        const struct tagRECT *a3,
        const struct KeyboardHosting::TextUIViewOptions *a4)
{
  const struct tagRECT *v5; // rdi
  bool v8; // r14
  bool v9; // zf
  char v10; // al
  float v11; // xmm2_4
  float v12; // xmm0_4
  KeyboardHosting::TextUIController *v13; // rcx
  int v14; // eax
  int v15; // eax
  unsigned int LastError; // edi
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 *v22; // rcx
  __int64 v23; // rax
  int v24; // eax
  char v25; // r12
  unsigned int PrimaryViewId; // r15d
  int v27; // eax
  const struct tagRECT *v28; // rdx
  struct tagRECT *v29; // rcx
  struct tagRECT v30; // xmm0
  bool v31; // di
  struct tagRECT *v32; // r14
  LONG v33; // ecx
  int v34; // eax
  int v35; // edi
  int v36; // eax
  __int64 v37; // rdx
  const char *v38; // r9
  int v39; // eax
  _RTL_CRITICAL_SECTION *v40; // [rsp+40h] [rbp-39h] BYREF
  struct tagRECT *v41; // [rsp+48h] [rbp-31h]
  __int64 v42; // [rsp+50h] [rbp-29h] BYREF
  HWND hWnd; // [rsp+58h] [rbp-21h] BYREF
  struct tagRECT v44; // [rsp+60h] [rbp-19h] BYREF
  struct tagRECT v45; // [rsp+70h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v5 = a3;
  v41 = (struct tagRECT *)a3;
  v8 = 0;
  if ( !*((_DWORD *)a4 + 1) || (v9 = !KeyboardHosting::_anonymous_namespace_::IsAnimationEnabled(), v10 = 1, v9) )
  {
    v10 = 0;
  }
  if ( *((_BYTE *)a2 + 8) != 2 || v10 )
  {
    hWnd = 0LL;
    v42 = 0LL;
    if ( *((_BYTE *)a2 + 8) == 2 )
    {
      if ( !*((_QWORD *)a2 + 10) )
      {
        LastError = -2147019873;
        v20 = 2147947423LL;
        v21 = 2124LL;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v21,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
          (const char *)v20);
LABEL_75:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v42);
        return LastError;
      }
      hWnd = (HWND)*((_QWORD *)a2 + 10);
LABEL_26:
      v25 = 0;
      PrimaryViewId = KeyboardHosting::TextUIViewRegistry::GetPrimaryViewId(*((RTL_SRWLOCK **)this + 12));
      if ( !*((_DWORD *)a4 + 1) || !KeyboardHosting::_anonymous_namespace_::IsAnimationEnabled() )
      {
        v32 = v41;
LABEL_62:
        KeyboardHosting::TextUIViewOptions::operator=((__int64)a2 + 128, (__int64)a4);
        KeyboardHosting::TextUIController::ApplyRequestedRect(this, a2, v32);
        v24 = (*(__int64 (__fastcall **)(_QWORD, struct KeyboardHosting::TextUIViewInfo *, _QWORD))(**((_QWORD **)this + 17)
                                                                                                  + 8LL))(
                *((_QWORD *)this + 17),
                a2,
                0LL);
        LastError = v24;
        if ( v24 < 0 )
        {
          v21 = 2264LL;
          goto LABEL_21;
        }
        KeyboardHosting::TextUIController::SetViewInfoCloakAndReportVisibilityChanged(this, a2, 0);
        v44 = (struct tagRECT)*((_OWORD *)a2 + 6);
        v36 = KeyboardHosting::TextUIController::FireInputPaneShowingEvent(
                this,
                (const struct tagRECT *)*(unsigned int *)a2,
                &v44,
                (struct tagRECT *)a2 + 7);
        if ( v36 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2270LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
            (const char *)(unsigned int)v36);
        }
LABEL_66:
        if ( !*((_DWORD *)a4 + 3) )
        {
          goto LABEL_71;
        }
        v37 = -1LL;
        if ( *((_DWORD *)a4 + 3) != 1 )
        {
          v37 = 1LL;
        }
        if ( SetWindowPos(hWnd, (HWND)v37, 0, 0, 0, 0, 3u) )
        {
LABEL_71:
          LODWORD(v40) = *((_DWORD *)a2 + 35);
          TouchKeyboardExperienceTelemetryLogger::ViewShown<unsigned int &,unsigned int>(a2, (int *)&v40);
          if ( *((_BYTE *)a2 + 8) == 2 )
          {
            v39 = KeyboardHosting::TextUIController::NotifyCurrentVisibilityState(this);
            if ( v39 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                2292LL,
                (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
                (const char *)(unsigned int)v39);
            }
          }
          LastError = 0;
        }
        else
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x8E5,
                        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
                        v38);
        }
        goto LABEL_75;
      }
      if ( *((_BYTE *)a2 + 92) )
      {
        if ( PrimaryViewId == *(_DWORD *)a2 )
        {
          Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)&v40, (RTL_SRWLOCK *)this + 71);
          v27 = *((_DWORD *)this + 144);
          if ( v27 != 3 )
          {
            v8 = v27 != 1;
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&v40);
          if ( !v8 )
          {
            goto LABEL_43;
          }
        }
        else
        {
          v8 = 1;
        }
        if ( PrimaryViewId == *(_DWORD *)a2 )
        {
          wil::EnterCriticalSection(&v40, (_RTL_CRITICAL_SECTION *)((char *)this + 504));
          *((_BYTE *)this + 550) = 0;
          wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 69);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v40);
        }
        KeyboardHosting::TextUIViewOptions::operator=((__int64)a2 + 128, (__int64)a4);
        KeyboardHosting::TextUIController::ApplyRequestedRect(this, a2, v5);
        v25 = 1;
        wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v40, (RTL_SRWLOCK *)this + 71);
        *((_DWORD *)this + 144) = 0;
        *((_BYTE *)this + 580) = 0;
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v40);
        if ( !(unsigned int)KeyboardHosting::TextUIController::AnimateInputView(this, a2, hWnd, 1)
          && PrimaryViewId == *(_DWORD *)a2 )
        {
          if ( KeyboardHosting::IsRectNull((struct KeyboardHosting::TextUIViewInfo *)((char *)a2 + 112), v28) )
          {
            v30 = (struct tagRECT)*((_OWORD *)a2 + 6);
          }
          else
          {
            v30 = *v29;
          }
          v45 = v30;
          KeyboardHosting::AnimationCoordinationHelper::ComputePrimaryViewAnimationDurations(
            &v40,
            1u,
            *((_DWORD *)a4 + 1) == 1,
            &v45);
          _InterlockedExchange((volatile __int32 *)this + 154, (__int32)v40);
          v24 = KeyboardHosting::TextUIController::QueueAnimationGapTask(this, HIDWORD(v40) / 0x2710);
          LastError = v24;
          if ( v24 < 0 )
          {
            v21 = 2203LL;
            goto LABEL_21;
          }
        }
      }
LABEL_43:
      Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)&v44, (RTL_SRWLOCK *)this + 71);
      LODWORD(v40) = *((_DWORD *)this + 144);
      TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeAnimationStateInShowView<std::atomic<bool> &,unsigned int>(
        (__int64)a2 + 92,
        (int *)&v40);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&v44);
      if ( v8 || PrimaryViewId != *(_DWORD *)a2 )
      {
        v32 = v41;
      }
      else
      {
        Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)&v44, (RTL_SRWLOCK *)this + 71);
        v31 = !*((_BYTE *)a2 + 92) || *((_DWORD *)this + 144);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&v44);
        v32 = v41;
        if ( v31 )
        {
          v33 = -(v41->top + *((_DWORD *)a2 + 27) - *((_DWORD *)a2 + 25) - v41->bottom);
          if ( v41->top + *((_DWORD *)a2 + 27) - *((_DWORD *)a2 + 25) - v41->bottom > 0 )
          {
            v33 = v41->top + *((_DWORD *)a2 + 27) - *((_DWORD *)a2 + 25) - v41->bottom;
          }
          v34 = *((_DWORD *)a4 + 1);
          if ( v34 != *((_DWORD *)a2 + 33) )
          {
            v35 = (v34 == 1) + 1;
            goto LABEL_56;
          }
          if ( v33 > 1 )
          {
            v35 = 3;
LABEL_56:
            KeyboardHosting::TextUIViewOptions::operator=((__int64)a2 + 128, (__int64)a4);
            wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v44, (RTL_SRWLOCK *)this + 71);
            *((_DWORD *)this + 150) = v35;
            CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v44);
            if ( !(unsigned int)KeyboardHosting::TextUIController::AnimateInputViewForSizeOrModeChange(
                                  (__int64)this,
                                  (__int64)a2,
                                  0,
                                  v32,
                                  v35,
                                  L"ShowView") )
            {
              KeyboardHosting::TextUIController::FireInputPaneHidingEvent(this, PrimaryViewId, 0);
              goto LABEL_66;
            }
          }
        }
      }
      if ( v25 )
      {
        goto LABEL_66;
      }
      goto LABEL_62;
    }
    v22 = (__int64 *)*((_QWORD *)a2 + 8);
    if ( !v22 )
    {
      LastError = -2147019873;
      v20 = 2147947423LL;
      v21 = 2129LL;
      goto LABEL_22;
    }
    v23 = *v22;
    v42 = 0LL;
    v24 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v23 + 32))(v22, &v42);
    LastError = v24;
    if ( v24 >= 0 )
    {
      v24 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v42 + 24LL))(v42, &hWnd);
      LastError = v24;
      if ( v24 >= 0 )
      {
        v5 = v41;
        goto LABEL_26;
      }
      v21 = 2131LL;
    }
    else
    {
      v21 = 2130LL;
    }
LABEL_21:
    v20 = (unsigned int)v24;
    goto LABEL_22;
  }
  KeyboardHosting::TextUIViewOptions::operator=((__int64)a2 + 128, (__int64)a4);
  *((struct tagRECT *)a2 + 6) = *v5;
  v11 = *((float *)a4 + 5);
  v12 = *((float *)a4 + 4) + *((float *)a4 + 6);
  v13 = (KeyboardHosting::TextUIController *)(unsigned int)(int)(float)(v11 + *((float *)a4 + 7));
  *((_DWORD *)a2 + 28) = (int)*((float *)a4 + 4);
  *((_DWORD *)a2 + 29) = (int)v11;
  *((_DWORD *)a2 + 30) = (int)v12;
  *((_DWORD *)a2 + 31) = (_DWORD)v13;
  v14 = KeyboardHosting::TextUIController::PositionNewTypeHostWindow(v13, a2, (const struct tagRECT *)a2 + 6);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2107LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v14);
  }
  KeyboardHosting::TextUIController::SetViewInfoCloakAndReportVisibilityChanged(this, a2, 0);
  v45 = (struct tagRECT)*((_OWORD *)a2 + 6);
  v15 = KeyboardHosting::TextUIController::FireInputPaneShowingEvent(
          this,
          (const struct tagRECT *)*(unsigned int *)a2,
          &v45,
          (struct tagRECT *)a2 + 7);
  LastError = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2112LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v15);
    return LastError;
  }
  v17 = KeyboardHosting::TextUIController::NotifyCurrentVisibilityState(this);
  v18 = v17;
  if ( v17 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2114LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
    (const char *)(unsigned int)v17);
  return v18;
}
