/*
 * XREFs of _lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cd12f263cbea78b9d82dcd3d1d7e24f8___::Run
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ContinueOnCurrentThread@?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?FindFrameWrapper@TextUIViewRegistry@KeyboardHosting@@QEAAJPEAUIApplicationFrame@@AEAV?$com_ptr_t@UIApplicationFrameWrapper@@Uerr_exception_policy@wil@@@wil@@@Z
 *     ?FindViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAAJPEAUIApplicationFrameWrapper@@AEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@Z
 *     ?GetPrimaryViewId@TextUIViewRegistry@KeyboardHosting@@QEBAIXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFrameReady@TextUIViewRegistry@KeyboardHosting@@SA_NPEAUIApplicationFrame@@@Z
 *     ?MoveFrameWithinScreenIfNecessary@TextUIController@KeyboardHosting@@SAJPEAUIApplicationFrame@@PEAUIApplicationFrameWrapper@@_N@Z
 *     ?NotifyCurrentVisibilityState@TextUIController@KeyboardHosting@@QEAAJI_N0@Z
 *     ?NotifyPositionAndSizeUpdateCompleted@TextUIController@KeyboardHosting@@QEAAJPEAUIApplicationFrame@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TextUIController@KeyboardHosting@@QEAAXPEAUTextUIViewInfo@2@_N@Z
 *     ?Stop@OnApplicationFrameCommand@TouchKeyboardExperienceTelemetryLogger@@QEAAXPEBG@Z
 *     ?TouchKeyboardExperienceManagerDestroyed@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     ?UpdateViewMovingStateInShellPreference@TextUIController@KeyboardHosting@@AEAAXI_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_::operator()(__int64 a1)
{
  TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand *v2; // r14
  unsigned int v3; // ebx
  int v4; // eax
  int FrameWrapper; // esi
  __int64 v7; // rdx
  __int64 v8; // r8
  int updated; // edi
  __int64 v10; // rdx
  unsigned int *v11; // r15
  std::_Ref_count_base *v12[2]; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v13[80]; // [rsp+30h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  struct IApplicationFrameWrapper *v15; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v16; // [rsp+B8h] [rbp+38h] BYREF

  v2 = (TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand *)(a1 + 40);
  wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    a1 + 40,
    (__int64)v13);
  v3 = 0;
  v16 = 0LL;
  v4 = Microsoft::WRL::WeakRef::As<IInspectable>((_QWORD *)(a1 + 24), &v16);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1146LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v4);
  }
  if ( !v16 )
  {
    TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDestroyed();
    TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand::Stop(
      v2,
      L"TouchKeyboardExperienceManagerDestroyed");
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v13);
    return 0LL;
  }
  if ( KeyboardHosting::TextUIViewRegistry::IsFrameReady(*(struct IApplicationFrame **)a1) )
  {
    v15 = 0LL;
    FrameWrapper = KeyboardHosting::TextUIViewRegistry::FindFrameWrapper(
                     *(RTL_SRWLOCK **)(*(_QWORD *)(a1 + 32) + 96LL),
                     *(_QWORD *)a1,
                     (__int64 *)&v15);
    if ( FrameWrapper < 0 )
    {
LABEL_8:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
      v3 = FrameWrapper;
      goto LABEL_28;
    }
    *(_OWORD *)v12 = 0LL;
    FrameWrapper = KeyboardHosting::TextUIViewRegistry::FindViewInfo(
                     *(RTL_SRWLOCK **)(*(_QWORD *)(a1 + 32) + 96LL),
                     (struct IUnknown *)v15,
                     (__int64 *)v12);
    if ( FrameWrapper < 0 )
    {
      v7 = 1164LL;
      goto LABEL_11;
    }
    KeyboardHosting::TextUIViewRegistry::GetPrimaryViewId(*(RTL_SRWLOCK **)(*(_QWORD *)(a1 + 32) + 96LL));
    if ( *(_QWORD *)(a1 + 8) == ApplicationFrameCloseCommand && *(_QWORD *)(a1 + 16) == 0x575B26E93947F081LL )
    {
      LOBYTE(v8) = 1;
      FrameWrapper = (*(__int64 (__fastcall **)(_QWORD, std::_Ref_count_base *, __int64))(**(_QWORD **)(*(_QWORD *)(a1 + 32) + 136LL)
                                                                                        + 8LL))(
                       *(_QWORD *)(*(_QWORD *)(a1 + 32) + 136LL),
                       v12[0],
                       v8);
      if ( FrameWrapper < 0 )
      {
        v7 = 1170LL;
        goto LABEL_11;
      }
      KeyboardHosting::TextUIController::SetViewInfoCloakAndReportVisibilityChanged(
        *(KeyboardHosting::TextUIController **)(a1 + 32),
        v12[0],
        1u);
      updated = KeyboardHosting::TextUIController::NotifyCurrentVisibilityState(*(KeyboardHosting::TextUIController **)(a1 + 32));
      if ( updated < 0 )
      {
        v10 = 1172LL;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v10,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
          (const char *)(unsigned int)updated);
        if ( v12[1] )
        {
          std::_Ref_count_base::_Decref(v12[1]);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
        v3 = updated;
        goto LABEL_28;
      }
    }
    else if ( *(_QWORD *)(a1 + 8) == ApplicationFrameEnteredSizeMoveCommand
           && *(_QWORD *)(a1 + 16) == 0xE7CB35A4FECBF2AEuLL )
    {
      KeyboardHosting::TextUIController::UpdateViewMovingStateInShellPreference(
        *(KeyboardHosting::TextUIController **)(a1 + 32),
        *(_DWORD *)v12[0],
        1);
    }
    else if ( *(_QWORD *)(a1 + 8) == ApplicationFrameExitedSizeMoveCommand
           && *(_QWORD *)(a1 + 16) == 0x789E03E893229A8ALL )
    {
      v11 = (unsigned int *)v12[0];
      FrameWrapper = KeyboardHosting::TextUIController::MoveFrameWithinScreenIfNecessary(
                       *(struct IApplicationFrame **)a1,
                       v15,
                       *((_BYTE *)v12[0] + 131));
      if ( FrameWrapper < 0 )
      {
        v7 = 1180LL;
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v7,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
          (const char *)(unsigned int)FrameWrapper);
        if ( v12[1] )
        {
          std::_Ref_count_base::_Decref(v12[1]);
        }
        goto LABEL_8;
      }
      KeyboardHosting::TextUIController::UpdateViewMovingStateInShellPreference(
        *(KeyboardHosting::TextUIController **)(a1 + 32),
        *v11,
        0);
      updated = KeyboardHosting::TextUIController::NotifyPositionAndSizeUpdateCompleted(
                  *(RTL_SRWLOCK ***)(a1 + 32),
                  *(struct IApplicationFrame **)a1);
      if ( updated < 0 )
      {
        v10 = 1182LL;
        goto LABEL_19;
      }
    }
    TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand::Stop(v2, L"Success");
    if ( v12[1] )
    {
      std::_Ref_count_base::_Decref(v12[1]);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
    goto LABEL_28;
  }
  TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand::Stop(v2, L"FrameNotReady");
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v13);
  return v3;
}
