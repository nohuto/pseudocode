/*
 * XREFs of rimFindOrCreateActiveContact
 * Callers:
 *     rimProcessPointerDeviceContact
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMCmActivateContact
 *     RIMCmGetActiveContactsCountNoButton
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

__int64 *__fastcall rimFindOrCreateActiveContact(
        __int64 a1,
        _HIDP_PREPARSED_DATA *a2,
        CHAR *a3,
        ULONG ReportLength,
        USHORT a5,
        _DWORD *a6)
{
  _DWORD *v6; // r14
  __int64 v8; // rdx
  __int64 v9; // r8
  _QWORD **v10; // rdx
  _QWORD *i; // rcx
  __int64 *v12; // rbx
  unsigned int ActiveContactsCountNoButton; // eax
  __int64 v15; // r8
  WPP_TRACE_CONTROL_BLOCK *v16; // r9
  void *v17; // r10
  __int64 v18; // rdx
  unsigned int v19; // r15d
  unsigned int v20; // ebp
  __int64 v21; // rdx
  __int64 v22; // r8
  WPP_TRACE_CONTROL_BLOCK **v23; // rcx
  char v24; // si
  char v25; // bp
  __int64 v26; // rax
  char v27; // bl
  char v28; // di
  __int64 UserSessionState; // rax
  char v30; // si
  char v31; // r14
  __int64 v32; // rax

  v6 = a6;
  LODWORD(a6) = 0;
  if ( HidP_GetUsageValue(HidP_Input, 0xDu, a5, 0x51u, (PULONG)&a6, a2, a3, ReportLength) < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v27 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v27 = 0;
    }
    v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8, v9);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v27,
        v28,
        *(void **)(UserSessionState + 20504),
        3u,
        1u,
        0x25u,
        (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
    }
  }
  v10 = (_QWORD **)(*(_QWORD *)(a1 + 1008) + 16LL * ((unsigned int)a6 % *(_DWORD *)(a1 + 1016)));
  for ( i = *v10; ; i = (_QWORD *)*i )
  {
    if ( i == v10 )
    {
      v12 = 0LL;
      goto LABEL_11;
    }
    v12 = i - 2;
    if ( *((_DWORD *)i - 4) == (_DWORD)a6 && (v12[4] & 4) == 0 )
    {
      break;
    }
  }
  if ( i != (_QWORD *)16 )
  {
    *v6 = 0;
    return v12;
  }
LABEL_11:
  *v6 = 1;
  ActiveContactsCountNoButton = RIMCmGetActiveContactsCountNoButton(a1);
  v18 = *(unsigned int *)(a1 + 784);
  v19 = ActiveContactsCountNoButton;
  v20 = v18 - 1;
  if ( *(_DWORD *)(a1 + 24) != 7 )
  {
    v20 = *(_DWORD *)(a1 + 784);
  }
  if ( ActiveContactsCountNoButton > v20 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1025);
LABEL_33:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1034);
    LODWORD(v15) = (_DWORD)a6;
LABEL_16:
    v12 = RIMCmActivateContact(a1, v15);
    if ( !v12 )
    {
      v23 = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v23 = (WPP_TRACE_CONTROL_BLOCK **)WPP_GLOBAL_Control->Flags[0], ((unsigned __int8)v23 & 1) == 0)
        || (v24 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v24 = 0;
      }
      v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v26 = W32GetUserSessionState(v23, v21, v22);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v24,
          v25,
          *(void **)(v26 + 20504),
          2u,
          1u,
          0x27u,
          (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
      }
    }
    return v12;
  }
  if ( ActiveContactsCountNoButton != v20 )
  {
    if ( ActiveContactsCountNoButton < v20 )
    {
      goto LABEL_16;
    }
    goto LABEL_33;
  }
  if ( WPP_GLOBAL_Control == v16 || (WPP_GLOBAL_Control->Flags[0] & 1) == 0 || (v30 = 1, WPP_GLOBAL_Control->Level < 2u) )
  {
    v30 = 0;
  }
  v31 = WPP_RECORDER_INITIALIZED != v17;
  if ( v30 || WPP_RECORDER_INITIALIZED != v17 )
  {
    v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v18, v15);
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v30,
      v31,
      *(void **)(v32 + 20504),
      2u,
      1u,
      0x26u,
      (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids,
      v19 + 1,
      v20);
  }
  return v12;
}
