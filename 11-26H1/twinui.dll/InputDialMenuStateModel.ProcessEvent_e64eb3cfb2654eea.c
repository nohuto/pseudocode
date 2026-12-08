/*
 * XREFs of ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z
 * Callers:
 *     ?InputHostShowing@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z
 *     ?OnEventQueued@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?OnIdleStateFlagsChanged@CInputDialExperienceManager@@UEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z
 *     ?OnInputDialButton@CInputDialExperienceManager@@UEAAJ_N@Z
 *     ?OnInputDialRotate@CInputDialExperienceManager@@UEAAJH@Z
 *     ?OnInputDialRoutedAway@CInputDialExperienceManager@@UEAAJXZ
 *     ?OnInputDialSystemButton@CInputDialExperienceManager@@UEAAJ_N@Z
 *     ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z
 *     ?OnViewDestroyed@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewHidden@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewShown@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@@Z
 *     _lambda_6539f1c426dfff793c6e6981dbab57a3_::_lambda_invoker_cdecl_
 * Callees:
 *     ??$?0VInputDialMenuStateModel@@$0A@@?$shared_ptr@VInputDialMenuStateModel@@@std@@QEAA@AEBV?$weak_ptr@VInputDialMenuStateModel@@@1@@Z
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 *     ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessEnsureMenuIsDismissedEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessFocusChangedEventAsync@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z
 *     ?_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessIdleStateFlagsChanged@InputDialMenuStateModel@@AEAAJH@Z
 *     ?_ProcessIHMShowEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessItemClickDownEvent@InputDialMenuStateModel@@AEAAJH@Z
 *     ?_ProcessItemClickUpEvent@InputDialMenuStateModel@@AEAAJH@Z
 *     ?_ProcessMultitaskViewEventAsync@InputDialMenuStateModel@@AEAAJ_N@Z
 *     ?_ProcessOnViewHiddenEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessToolPreviewDismissTimerExpiredEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ResetViewToDestroyedState@InputDialMenuStateModel@@AEAAXXZ
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_3f2721ac6dde9cf1b4a8952ec954cc17_::_lambda_3f2721ac6dde9cf1b4a8952ec954cc17_
 *     _lambda_3f2721ac6dde9cf1b4a8952ec954cc17_::_lambda_3f2721ac6dde9cf1b4a8952ec954cc17__0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::ProcessEvent(__int64 a1, int a2, __int64 *a3)
{
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  _QWORD *v12; // rsi
  unsigned int v13; // edi
  _QWORD *v14; // rax
  _QWORD *v15; // rbx
  unsigned int v16; // edi
  int v18; // ebx
  int v19; // ebx
  int IsDismissedEvent; // ebx
  __int64 v21; // rdx
  int v22; // ebx
  int v23; // ebx
  int v24; // ebx
  int v25; // ebx
  int v26; // ebx
  int v27; // ebx
  int v28; // ebx
  HSTRING_HEADER v29; // [rsp+30h] [rbp-48h] BYREF
  char v30[48]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v32; // [rsp+98h] [rbp+20h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    1211,
    "ProcessEvent: eventType=%d",
    a2);
  if ( a2 <= 12 )
  {
    if ( a2 == 12 )
    {
      InputDialMenuStateModel::_SetMenuVisibility(a1, 5);
    }
    else if ( a2 > 6 )
    {
      v26 = a2 - 7;
      if ( v26 )
      {
        v27 = v26 - 2;
        if ( v27 )
        {
          v28 = v27 - 1;
          if ( v28 )
          {
            if ( v28 == 1 )
            {
              InputDialMenuStateModel::_SetMenuVisibility(a1, 4);
              if ( *(_DWORD *)(a1 + 368) == 2 && **(_DWORD **)(a1 + 936) == 1 )
              {
                wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
                  (__int64 *)(a1 + 664),
                  0);
              }
            }
            return 0LL;
          }
          IsDismissedEvent = InputDialMenuStateModel::_ProcessToolPreviewDismissTimerExpiredEvent((InputDialMenuStateModel *)a1);
          if ( IsDismissedEvent < 0 )
          {
            v21 = 1240LL;
            goto LABEL_39;
          }
        }
        else
        {
          IsDismissedEvent = InputDialMenuStateModel::_ProcessFocusChangedEventAsync((InputDialMenuStateModel *)a1, *a3);
          if ( IsDismissedEvent < 0 )
          {
            v21 = 1248LL;
            goto LABEL_39;
          }
        }
      }
      else
      {
        IsDismissedEvent = InputDialMenuStateModel::_ProcessIHMShowEvent((InputDialMenuStateModel *)a1);
        if ( IsDismissedEvent < 0 )
        {
          v21 = 1244LL;
          goto LABEL_39;
        }
      }
    }
    else if ( a2 == 6 )
    {
      IsDismissedEvent = InputDialMenuStateModel::_ProcessRotationEvent((InputDialMenuStateModel *)a1, *(_DWORD *)a3);
      if ( IsDismissedEvent < 0 )
      {
        v21 = 1236LL;
        goto LABEL_39;
      }
    }
    else
    {
      v22 = a2 - 1;
      if ( v22 )
      {
        v23 = v22 - 1;
        if ( v23 )
        {
          v24 = v23 - 1;
          if ( v24 )
          {
            v25 = v24 - 1;
            if ( v25 )
            {
              if ( v25 == 1 )
              {
                IsDismissedEvent = InputDialMenuStateModel::_ProcessClickEvent((InputDialMenuStateModel *)a1);
                if ( IsDismissedEvent < 0 )
                {
                  v21 = 1228LL;
                  goto LABEL_39;
                }
              }
            }
            else
            {
              IsDismissedEvent = InputDialMenuStateModel::_ProcessSystemClickEvent((InputDialMenuStateModel *)a1);
              if ( IsDismissedEvent < 0 )
              {
                v21 = 1224LL;
                goto LABEL_39;
              }
            }
          }
          else
          {
            IsDismissedEvent = InputDialMenuStateModel::_ProcessTouchEvent((InputDialMenuStateModel *)a1);
            if ( IsDismissedEvent < 0 )
            {
              v21 = 1232LL;
              goto LABEL_39;
            }
          }
        }
        else
        {
          IsDismissedEvent = InputDialMenuStateModel::_ProcessOnViewHiddenEvent((LARGE_INTEGER *)a1);
          if ( IsDismissedEvent < 0 )
          {
            v21 = 1220LL;
            goto LABEL_39;
          }
        }
      }
      else
      {
        IsDismissedEvent = InputDialMenuStateModel::_ProcessOnViewShownEvent((LARGE_INTEGER *)a1);
        if ( IsDismissedEvent < 0 )
        {
          v21 = 1216LL;
          goto LABEL_39;
        }
      }
    }
    return 0LL;
  }
  v6 = a2 - 13;
  if ( !v6 )
  {
    IsDismissedEvent = InputDialMenuStateModel::_ProcessHideAnimationCompletedEvent((InputDialMenuStateModel *)a1);
    if ( IsDismissedEvent < 0 )
    {
      v21 = 1269LL;
      goto LABEL_39;
    }
    return 0LL;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      "na",
      1113,
      "ProcessViewDestroyed");
    InputDialMenuStateModel::_ResetViewToDestroyedState((LARGE_INTEGER *)a1);
    return 0LL;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    IsDismissedEvent = InputDialMenuStateModel::_ProcessEnsureMenuIsDismissedEvent((InputDialMenuStateModel *)a1);
    if ( IsDismissedEvent < 0 )
    {
      v21 = 1277LL;
      goto LABEL_39;
    }
    return 0LL;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    IsDismissedEvent = InputDialMenuStateModel::_ProcessItemClickDownEvent((InputDialMenuStateModel *)a1, *(_DWORD *)a3);
    if ( IsDismissedEvent < 0 )
    {
      v21 = 1281LL;
      goto LABEL_39;
    }
    return 0LL;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    IsDismissedEvent = InputDialMenuStateModel::_ProcessItemClickUpEvent((InputDialMenuStateModel *)a1);
    if ( IsDismissedEvent < 0 )
    {
      v21 = 1285LL;
      goto LABEL_39;
    }
    return 0LL;
  }
  v11 = v10 - 1;
  if ( v11 )
  {
    v18 = v11 - 1;
    if ( v18 )
    {
      v19 = v18 - 1;
      if ( v19 )
      {
        if ( v19 == 1 )
        {
          IsDismissedEvent = InputDialMenuStateModel::_ProcessIdleStateFlagsChanged(
                               (InputDialMenuStateModel *)a1,
                               *(_DWORD *)a3);
          if ( IsDismissedEvent < 0 )
          {
            v21 = 1301LL;
LABEL_39:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v21,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
              (const char *)(unsigned int)IsDismissedEvent);
            return (unsigned int)IsDismissedEvent;
          }
        }
      }
      else
      {
        IsDismissedEvent = InputDialMenuStateModel::_ProcessMultitaskViewEventAsync((InputDialMenuStateModel *)a1, 0);
        if ( IsDismissedEvent < 0 )
        {
          v21 = 1297LL;
          goto LABEL_39;
        }
      }
    }
    else
    {
      IsDismissedEvent = InputDialMenuStateModel::_ProcessMultitaskViewEventAsync((InputDialMenuStateModel *)a1, 1);
      if ( IsDismissedEvent < 0 )
      {
        v21 = 1293LL;
        goto LABEL_39;
      }
    }
    return 0LL;
  }
  v32 = *a3;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    1123,
    "_ProcessWindowDestroyedAsync");
  std::shared_ptr<InputDialMenuStateModel>::shared_ptr<InputDialMenuStateModel>(&v29, (_QWORD *)a1);
  v12 = lambda_3f2721ac6dde9cf1b4a8952ec954cc17_::_lambda_3f2721ac6dde9cf1b4a8952ec954cc17__0(
          &v29.Reserved.Reserved2[16],
          a1,
          &v29,
          &v32);
  v13 = *(_DWORD *)(a1 + 1352);
  v14 = operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v14;
  if ( v14 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>((__int64)v14);
    *v15 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
    lambda_3f2721ac6dde9cf1b4a8952ec954cc17_::_lambda_3f2721ac6dde9cf1b4a8952ec954cc17_(v15 + 2, v12);
    *v15 = off_1803D1A00;
  }
  else
  {
    v15 = 0LL;
  }
  v16 = SHTaskPoolQueueTask(0LL, 2LL, v13, 0LL, (__int64)v15, 0LL);
  if ( v15 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v15 + 16LL))(v15);
  }
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((HSTRING_HEADER *)v30);
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref(&v29);
  if ( (v16 & 0x80000000) == 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1134LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)v16);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1289LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)v16);
  return v16;
}
