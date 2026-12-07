/*
 * XREFs of ?DeliverMouseButtonToInputDest@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 * Callers:
 *     ?PostMouseInputMessage@CMouseProcessor@@QEAA_N_KW4_POST_MOUSE_INPUT_MESSAGE_OPTIONS@@PEAXPEAU_mouseCursorEvent@@@Z
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 * Callees:
 *     ??0CThreadLockInputDest@@QEAA@PEAVCInputDest@@@Z
 *     ??1CThreadLockInputDest@@QEAA@XZ
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?BufferInputDestinedForContainer@CMouseProcessor@@AEAA_NAEBVCMouseEvent@1@AEBVCInputDest@@@Z
 *     ?DeserializeSourceIdentity@CMouseEvent@CMouseProcessor@@QEBA?AVSourceSecurityIdentity@UIPrivilegeIsolation@@XZ
 *     ?GetButtonMessage@CButtonEvent@CMouseProcessor@@QEBAIXZ
 *     ?GetDelegateThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?GetMessageWParamInfo@CButtonEvent@CMouseProcessor@@QEBA_KXZ
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 *     ?PostPendingMouseMove@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 *     ?PostPendingMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@@Z
 *     ?UsingInjectorUIPI@CMouseEvent@CMouseProcessor@@QEBA_NXZ
 *     __security_check_cookie
 *     ApiSetEditionHandleHungWindow
 *     ApiSetEditionPostInputMessage
 *     ApiSetEditionxxxReportMouseBreakToAccessibility
 *     ApiSetEditionxxxReportMouseBreakToAccessibilityWithSourceIdentity
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CMouseProcessor::DeliverMouseButtonToInputDest(
        CMouseProcessor *this,
        const struct CMouseProcessor::CButtonEvent *a2,
        const struct CInputDest *a3,
        const struct CMouseProcessor::InputDeliveryContext *a4)
{
  struct tagTHREADINFO *DelegateThreadInfo; // rax
  int v9; // r12d
  __int64 v10; // r15
  CMouseProcessor::CMouseEvent *v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rdi
  int v14; // esi
  __int64 v15; // r14
  struct tagWND *UserWindow; // rax
  __int64 v17; // r9
  char v18; // di
  unsigned int v19; // r14d
  unsigned int v20; // esi
  int v21; // eax
  __int64 v22; // rdx
  char v23; // bl
  __int64 UserSessionState; // rax
  __int64 v25; // rdx
  char v26; // bl
  __int64 v27; // rax
  unsigned int ButtonMessage; // [rsp+60h] [rbp-69h]
  __int64 v30; // [rsp+70h] [rbp-59h] BYREF
  __int128 v31; // [rsp+78h] [rbp-51h]
  __int64 v32; // [rsp+88h] [rbp-41h]
  __int64 *v33; // [rsp+90h] [rbp-39h]
  __int128 v34[2]; // [rsp+B0h] [rbp-19h] BYREF
  __int64 v35; // [rsp+D0h] [rbp+7h] BYREF
  int v36; // [rsp+D8h] [rbp+Fh]
  char v37; // [rsp+DCh] [rbp+13h]
  int v38; // [rsp+E0h] [rbp+17h]

  if ( !*(_DWORD *)a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4569);
    return;
  }
  if ( !CMouseProcessor::BufferInputDestinedForContainer(this, a2, a3) )
  {
    ButtonMessage = CMouseProcessor::CButtonEvent::GetButtonMessage(a2);
    LOBYTE(v34[0]) = 0;
    *((_QWORD *)&v34[0] + 1) = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v34);
    CMouseProcessor::PostPendingMouseMoveToInputDest(this, a3);
    DelegateThreadInfo = CInputDest::GetDelegateThreadInfo(a3);
    if ( DelegateThreadInfo )
    {
      CMouseProcessor::PostPendingMouseMove(this, *((struct tagQ **)DelegateThreadInfo + 58));
    }
    v9 = 0;
    if ( *(_BYTE *)a4 )
    {
      v9 = 4;
    }
    if ( (*((_DWORD *)a3 + 26) & 4) != 0 )
    {
      v9 |= 0x40u;
    }
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a2, (ULONG_PTR)&v35);
      if ( !v37 && (unsigned int)(v38 - 1) <= 2 )
      {
        v9 |= 2u;
      }
      v10 = *((_QWORD *)a2 + 1);
      v30 = v10;
      v31 = 0LL;
      v32 = *(_QWORD *)(v10 + 112);
      v33 = &v35;
    }
    else
    {
      if ( CMouseProcessor::CMouseEvent::UsingInjectorUIPI(a2) )
      {
        v9 |= 2u;
      }
      v10 = *((_QWORD *)a2 + 1);
      v35 = *(_QWORD *)(v10 + 172);
      v36 = *(_DWORD *)(v10 + 180);
      v30 = v10;
      *((_QWORD *)&v31 + 1) = 0LL;
      *(_QWORD *)&v31 = (unsigned __int64)&v35 & -(__int64)(CMouseProcessor::CMouseEvent::UsingInjectorUIPI(v11) != 0);
      v32 = *(_QWORD *)(v10 + 112);
      v33 = 0LL;
    }
    v12 = *(unsigned int *)(v10 + 40);
    v13 = *(_QWORD *)(v10 + 96);
    v14 = *(_DWORD *)(v10 + 88);
    v15 = *((_QWORD *)a4 + 1);
    CMouseProcessor::CButtonEvent::GetMessageWParamInfo(a2);
    UserWindow = CInputDest::GetUserWindow(a3);
    ApiSetEditionPostInputMessage(
      (__int64)a3,
      (__int64)UserWindow,
      ButtonMessage,
      v17,
      v15,
      v14,
      v13,
      v12,
      v9,
      (__int64 *)(v10 + 120),
      (__int64)&v30);
    if ( LOBYTE(v34[0]) )
    {
      --*(_DWORD *)(*((_QWORD *)&v34[0] + 1) + 28LL);
    }
    v18 = 1;
    if ( *((_DWORD *)a2 + 8) == 2 )
    {
      CThreadLockInputDest::CThreadLockInputDest((CThreadLockInputDest *)&v30, a3);
      v19 = *((_DWORD *)a2 + 6);
      v20 = (*(_DWORD *)(*((_QWORD *)a2 + 1) + 128LL) >> 7) & 1;
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a2, (ULONG_PTR)v34);
        v21 = ApiSetEditionxxxReportMouseBreakToAccessibilityWithSourceIdentity(v19, (__int64)v34, v20);
      }
      else
      {
        v34[0] = *(_OWORD *)(*((_QWORD *)a2 + 1) + 172LL);
        v21 = ApiSetEditionxxxReportMouseBreakToAccessibility(v19, v34, v20);
      }
      if ( !v21 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v18 = 0;
        }
        v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v22);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v18,
            v23,
            *(void **)(UserSessionState + 70512),
            3u,
            6u,
            0x29u,
            (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
        }
        CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)&v30);
        return;
      }
      CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)&v30);
    }
    LOBYTE(v34[0]) = 0;
    *((_QWORD *)&v34[0] + 1) = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v34);
    if ( *(_DWORD *)a3 && ButtonMessage == 513 )
    {
      ApiSetEditionHandleHungWindow((__int64)a3);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v18 = 0;
    }
    v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v25);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v26,
        *(void **)(v27 + 70512),
        4u,
        6u,
        0x2Au,
        (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
    }
    if ( LOBYTE(v34[0]) )
    {
      --*(_DWORD *)(*((_QWORD *)&v34[0] + 1) + 28LL);
    }
  }
}
