/*
 * XREFs of ?PostMouseMoveToQ@CMouseProcessor@@AEAAXPEAUtagQ@@AEBUtagLOGICALPOINT@@_K22PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@PEBU_InputDeviceHandle@@2@Z
 * Callers:
 *     ?PostPendingMouseMove@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 * Callees:
 *     ApiSetEditionPostMouseMoveToQ
 *     Feature_ConsistentPendingMouse2__private_IsEnabledDeviceUsageNoInline
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     HasHidTable
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetUnavailableInputSource
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CMouseProcessor::PostMouseMoveToQ(
        CMouseProcessor *this,
        struct tagQ *a2,
        const struct tagLOGICALPOINT *a3,
        unsigned int a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        const struct tagINPUT_MESSAGE_SOURCE *a7,
        const struct UIPrivilegeIsolation::SourceSecurityIdentity *a8,
        const struct _InputDeviceHandle *a9,
        unsigned __int64 a10)
{
  char v14; // di
  __int64 v15; // r15
  const struct tagINPUT_MESSAGE_SOURCE *v16; // r14
  __int64 v17; // rdx
  __int64 v18; // r8
  char v19; // si
  __int64 UserSessionState; // rax
  bool v21; // zf
  __int64 v22; // rdx
  const struct _InputDeviceHandle *v23; // [rsp+40h] [rbp-30h] BYREF
  __int128 v24; // [rsp+48h] [rbp-28h]
  unsigned __int64 v25; // [rsp+58h] [rbp-18h]
  const struct UIPrivilegeIsolation::SourceSecurityIdentity *v26; // [rsp+60h] [rbp-10h]

  v14 = 0;
  if ( (unsigned int)Feature_ConsistentPendingMouse2__private_IsEnabledDeviceUsageNoInline() )
  {
    v16 = a7;
    v15 = a6;
  }
  else
  {
    v15 = *((_QWORD *)this + 525);
    v16 = (const struct tagINPUT_MESSAGE_SOURCE *)((char *)a2 + 580);
  }
  if ( (*((_DWORD *)a2 + 139) & 0x20) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6965);
  }
  if ( !(unsigned int)HasHidTable(*((_QWORD *)a2 + 14))
    || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 14) + 456LL) + 824LL) + 100LL) & 2) == 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      v14 = 1;
    }
    v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v17, v18);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        v19,
        *(void **)(UserSessionState + 70512),
        4u,
        6u,
        0x3Cu,
        (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
    }
    v21 = (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() == 0;
    v22 = *(unsigned __int16 *)a3 | (*((unsigned __int16 *)a3 + 2) << 16);
    v23 = a9;
    v25 = a10;
    v24 = 0LL;
    if ( v21 )
    {
      v26 = 0LL;
    }
    else
    {
      v26 = a8;
    }
    ApiSetEditionPostMouseMoveToQ((__int64)a2, v22, a4, a5, v15, (__int64)v16, (__int64)&v23);
  }
  *((_DWORD *)a2 + 139) &= ~0x20u;
  if ( !(unsigned int)Feature_ConsistentPendingMouse2__private_IsEnabledDeviceUsageNoInline() )
  {
    SetUnavailableInputSource((struct tagQ *)((char *)a2 + 580));
  }
}
