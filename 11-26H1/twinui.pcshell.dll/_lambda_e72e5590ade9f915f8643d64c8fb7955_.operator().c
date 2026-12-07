/*
 * XREFs of _lambda_e72e5590ade9f915f8643d64c8fb7955_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e72e5590ade9f915f8643d64c8fb7955___::Run
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$ShowRejected@AEAIAEAY0BA@$$CBG@TouchKeyboardExperienceTelemetryLogger@@SAXAEAIAEAY0BA@$$CBG@Z
 *     ??$ShowRejected@AEAIAEAY0O@$$CBG@TouchKeyboardExperienceTelemetryLogger@@SAXAEAIAEAY0O@$$CBG@Z
 *     ??$ShowRejected@AEAIPEBG@TouchKeyboardExperienceTelemetryLogger@@SAXAEAI$$QEAPEBG@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ContinueOnCurrentThread@?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?FindViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAAJIAEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@Z
 *     ?GetInputAppState@InputAppLifecycleController@KeyboardHosting@@QEAA?AW4PLM_APPLICATION_STATE@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsInputAppActive@TextUIController@KeyboardHosting@@AEBA_NXZ
 *     ?IsReachable@TextUIViewInfo@KeyboardHosting@@QEBA_NXZ
 *     ?IsTouchKeyboardViewId@TextUIViewRegistry@KeyboardHosting@@QEBA_NI@Z
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowView@TextUIController@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@PEBUtagRECT@@PEBUTextUIViewOptions@2@@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StringifyApplicationState@KeyboardHosting@@YAPEBGW4PLM_APPLICATION_STATE@@@Z
 *     ?TouchKeyboardExperienceManagerDestroyed@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_e72e5590ade9f915f8643d64c8fb7955_::operator()(__int64 a1)
{
  _QWORD *v2; // r14
  unsigned int v3; // ebx
  int v4; // eax
  int ViewInfo; // eax
  int v6; // esi
  KeyboardHosting::TextUIController *v7; // r15
  KeyboardHosting::TextUIViewInfo *v8; // rsi
  __int64 v9; // rdx
  char IsInputAppActive; // al
  __int64 v11; // r15
  int v12; // eax
  int v13; // r13d
  __int64 v14; // r12
  __int64 v15; // rcx
  __int64 v16; // r14
  int v17; // eax
  RTL_SRWLOCK *v18; // rcx
  int InputAppState; // eax
  KeyboardHosting::TextUIViewInfo *v21[2]; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v22[80]; // [rsp+30h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  __int64 v24; // [rsp+C0h] [rbp+40h] BYREF
  const WCHAR *v25; // [rsp+C8h] [rbp+48h] BYREF

  v2 = (_QWORD *)(a1 + 96);
  wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    a1 + 96,
    (__int64)v22);
  v3 = 0;
  v24 = 0LL;
  v4 = Microsoft::WRL::WeakRef::As<IInspectable>((_QWORD *)(a1 + 80), &v24);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      515LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v4);
  }
  if ( !v24 )
  {
    TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDestroyed();
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v2,
      0);
    goto LABEL_36;
  }
  *(_OWORD *)v21 = 0LL;
  ViewInfo = KeyboardHosting::TextUIViewRegistry::FindViewInfo(
               *(RTL_SRWLOCK **)(*(_QWORD *)(a1 + 88) + 96LL),
               *(_DWORD *)a1,
               (__int64 *)v21);
  v6 = ViewInfo;
  if ( ViewInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      524LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)ViewInfo);
    if ( v21[1] )
    {
      std::_Ref_count_base::_Decref(v21[1]);
    }
    v3 = v6;
    goto LABEL_36;
  }
  v7 = *(KeyboardHosting::TextUIController **)(a1 + 88);
  v8 = v21[0];
  if ( !v21[0] )
  {
    goto LABEL_29;
  }
  if ( !KeyboardHosting::TextUIViewInfo::IsReachable(v21[0]) )
  {
LABEL_13:
    if ( v8 && *((_BYTE *)v8 + 8) == 2 )
    {
      TouchKeyboardExperienceTelemetryLogger::ShowRejected<unsigned int &,unsigned short const (&)[16]>(
        (_DWORD *)a1,
        v9);
      goto LABEL_33;
    }
LABEL_29:
    v18 = *(RTL_SRWLOCK **)(*(_QWORD *)(a1 + 88) + 152LL);
    if ( v18 )
    {
      InputAppState = KeyboardHosting::InputAppLifecycleController::GetInputAppState(v18);
    }
    else
    {
      InputAppState = 0;
    }
    v25 = KeyboardHosting::StringifyApplicationState(InputAppState);
    TouchKeyboardExperienceTelemetryLogger::ShowRejected<unsigned int &,unsigned short const *>((int *)a1, &v25);
    goto LABEL_33;
  }
  if ( *((_BYTE *)v8 + 8) == 1 )
  {
    IsInputAppActive = KeyboardHosting::TextUIController::IsInputAppActive(v7);
    v11 = a1 + 88;
    if ( !IsInputAppActive )
    {
      goto LABEL_13;
    }
  }
  else
  {
    v11 = a1 + 88;
  }
  if ( !*((_BYTE *)v8 + 91) )
  {
    v12 = KeyboardHosting::TextUIController::ShowView(
            *(KeyboardHosting::TextUIController **)(a1 + 88),
            v8,
            (struct tagRECT *)(a1 + 4),
            (const struct KeyboardHosting::TextUIViewOptions *)(a1 + 24));
    v13 = v12;
    v14 = v11;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        552LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
        (const char *)(unsigned int)v12);
      v14 = a1 + 88;
    }
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v2,
      v13);
    v15 = *(_QWORD *)(a1 + 88);
    v16 = v11;
    if ( *(_QWORD *)(v15 + 144) )
    {
      v16 = v14;
      if ( KeyboardHosting::TextUIViewRegistry::IsTouchKeyboardViewId(*(RTL_SRWLOCK **)(v15 + 96), *(_DWORD *)a1) )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)v11 + 144LL) + 32LL))(*(_QWORD *)(*(_QWORD *)v11
                                                                                                  + 144LL));
      }
    }
    if ( *(_BYTE *)(a1 + 26) && *((_BYTE *)v8 + 8) != 2 )
    {
      v17 = SingleViewLightDismissHelper::RegisterWithLightDismiss(
              (SingleViewLightDismissHelper *)(*(_QWORD *)v16 + 200LL),
              0x402u,
              (*(_QWORD *)v16 + 64LL) & -(__int64)(*(_QWORD *)v16 != 0LL),
              *((ExperienceManagerUtils **)v8 + 7));
      if ( v17 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          568LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
          (const char *)(unsigned int)v17);
      }
      *(_DWORD *)(*(_QWORD *)v16 + 216LL) = *(_DWORD *)a1;
    }
    goto LABEL_34;
  }
  TouchKeyboardExperienceTelemetryLogger::ShowRejected<unsigned int &,unsigned short const (&)[14]>((_DWORD *)a1, v9);
LABEL_33:
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v2,
    0);
LABEL_34:
  if ( v21[1] )
  {
    std::_Ref_count_base::_Decref(v21[1]);
  }
LABEL_36:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v22);
  return v3;
}
