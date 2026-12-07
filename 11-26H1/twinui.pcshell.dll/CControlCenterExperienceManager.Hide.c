/*
 * XREFs of ?Hide@CControlCenterExperienceManager@@UEAAJPEAUHSTRING__@@E@Z
 * Callers:
 *     ?HotKeyInvoked@CControlCenterExperienceManager@@UEAAJW4HotKeyKind@Experience@Shell@Internal@Windows@@@Z
 *     ?OnDismiss@CControlCenterExperienceManager@@UEAAJXZ
 *     ?OnEventQueued@CControlCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?OnIdleStateFlagsChanged@CControlCenterExperienceManager@@UEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z
 *     ?OnTargetedMessage@CControlCenterExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z
 * Callees:
 *     ??$Start@W4DismissMethod@ControlCenterUITelemetry@@W4InputType@2@_N@DismissControlCenterV1@ControlCenterTelemetry@ControlCenterUITelemetry@@SA?AV012@$$QEAW4DismissMethod@2@$$QEAW4InputType@2@$$QEA_N@Z
 *     ??1DismissControlCenterV1@ControlCenterTelemetry@ControlCenterUITelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?HideExperience@CControlCenterExperienceManager@@AEAAJXZ
 *     ?RaiseHideDeepLinkRequestedEvent@CControlCenterExperienceManager@@AEAAJPEAUHSTRING__@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VControlCenterLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CControlCenterExperienceManager::Hide(CControlCenterExperienceManager *this, HSTRING a2, char a3)
{
  CControlCenterExperienceManager *v5; // rsi
  HSTRING v6; // rcx
  PCWSTR StringRawBuffer; // rdi
  char *v8; // rax
  int v9; // edx
  int v10; // ecx
  char v11; // al
  int v12; // eax
  int v14; // eax
  DWORD v15; // edx
  unsigned int v16; // edi
  int v17; // eax
  int v18; // [rsp+20h] [rbp-188h] BYREF
  int v19; // [rsp+24h] [rbp-184h] BYREF
  __int64 v20; // [rsp+28h] [rbp-180h] BYREF
  volatile signed __int32 *v21[42]; // [rsp+30h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v5 = (CControlCenterExperienceManager *)((char *)this - 32);
  *((_BYTE *)this + 736) = a3 != 0;
  if ( *((_DWORD *)this + 32) != 2 )
  {
    goto LABEL_14;
  }
  if ( !*((_BYTE *)this + 738) )
  {
    goto LABEL_9;
  }
  v6 = (HSTRING)*((_QWORD *)this + 91);
  if ( !v6 )
  {
    goto LABEL_9;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(v6, 0LL);
  v8 = (char *)((char *)WindowsGetStringRawBuffer(a2, 0LL) - (char *)StringRawBuffer);
  do
  {
    v9 = *(unsigned __int16 *)&v8[(_QWORD)StringRawBuffer];
    v10 = *StringRawBuffer - v9;
    if ( v10 )
    {
      break;
    }
    ++StringRawBuffer;
  }
  while ( v9 );
  if ( !v10 )
  {
    v11 = 1;
  }
  else
  {
LABEL_9:
    v11 = 0;
  }
  if ( a2 )
  {
    if ( !v11 )
    {
      v12 = CControlCenterExperienceManager::RaiseHideDeepLinkRequestedEvent(v5, a2, *((_BYTE *)this + 736));
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          608LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
          (const char *)(unsigned int)v12);
      }
      goto LABEL_14;
    }
  }
  else if ( !v11 )
  {
    v17 = CControlCenterExperienceManager::HideExperience(v5);
    v16 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        602LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v17);
      return v16;
    }
LABEL_14:
    *((_BYTE *)this + 736) = 0;
    return 0LL;
  }
  LOBYTE(v18) = 0;
  LODWORD(v20) = 6;
  ControlCenterUITelemetry::ControlCenterTelemetry::DismissControlCenterV1::Start<enum ControlCenterUITelemetry::DismissMethod,enum ControlCenterUITelemetry::InputType,bool>(
    (struct wil::details::IFailureCallback *)v21,
    (int *)&v20,
    &v19,
    (char *)&v18,
    (unsigned int)v18,
    v20);
  v14 = CControlCenterExperienceManager::HideExperience(v5);
  v16 = v14;
  if ( v14 >= 0 )
  {
    wil::ActivityBase<ControlCenterLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v21,
      v15);
    ControlCenterUITelemetry::ControlCenterTelemetry::DismissControlCenterV1::~DismissControlCenterV1(v21);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    597LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
    (const char *)(unsigned int)v14);
  ControlCenterUITelemetry::ControlCenterTelemetry::DismissControlCenterV1::~DismissControlCenterV1(v21);
  return v16;
}
