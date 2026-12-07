/*
 * XREFs of RIMRemoveMouseOrKeyboardInjectionDevice
 * Callers:
 *     DestroyProcessInfo
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectResolveHandle
 *     RIMFreeDev
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RIMRemoveMouseOrKeyboardInjectionDevice(char *a1)
{
  char v2; // bl
  char v3; // di
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  int v6; // ebx
  char *v7; // rsi
  __int64 v8; // rdi
  unsigned __int64 *v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  char v18; // di
  char v19; // bp
  __int64 v20; // rax
  char v21; // di
  char v22; // si
  __int64 v23; // rax
  PVOID Object; // [rsp+78h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v2 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v2 = 0;
  }
  v3 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      v3,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x2Au,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
  }
  Object = 0LL;
  v6 = RawInputManagerDeviceObjectResolveHandle(a1, 3u, 1, &Object);
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v21 = 0;
    }
    v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        *(void **)(v23 + 20504),
        3u,
        1u,
        0x2Cu,
        (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
    }
  }
  else
  {
    v7 = (char *)Object;
    if ( *((_DWORD *)Object + 30) >= 2u )
    {
      LODWORD(Object) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1383);
    }
    v8 = *((_QWORD *)v7 + 49);
    v9 = (unsigned __int64 *)(v8 + 104);
    RIMLockExclusive((PULONG_PTR)(v8 + 104));
    if ( v8 )
    {
      if ( (*(_QWORD *)(v8 + 832) || *(_DWORD *)(v8 + 1056))
        && (v12 = *(_QWORD *)(v8 + 32), v12 != PsGetCurrentProcess(v11, v10)) )
      {
        *((_DWORD *)v7 + 60) |= 0x100000u;
        v14 = W32GetUserSessionState(v13, v10);
        RIMLockExclusive((PULONG_PTR)(v14 + 48));
        *((_DWORD *)v7 + 64) |= 4u;
        v17 = W32GetUserSessionState(v16, v15);
        RIMUnlockExclusive((unsigned __int64 *)(v17 + 48));
        if ( (*((_DWORD *)v7 + 60) & 0x800000) != 0 )
        {
          LODWORD(Object) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1404);
        }
        *((_DWORD *)v7 + 60) |= 0x800000u;
        ZwSetEvent(*(HANDLE *)(v8 + 344), 0LL);
        v6 = 0;
      }
      else if ( *(_BYTE *)(v8 + 81) || *(_BYTE *)(v8 + 82) )
      {
        v6 = -1073741637;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v18 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v18 = 0;
        }
        v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v18,
            v19,
            *(void **)(v20 + 20504),
            3u,
            1u,
            0x2Bu,
            (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
        }
      }
      else
      {
        v6 = RIMFreeDev((struct RawInputManagerObject *)v8, (struct RIMDEV *)(v7 + 72));
      }
    }
    RIMUnlockExclusive(v9);
    ObfDereferenceObject(v7);
  }
  return (unsigned int)v6;
}
