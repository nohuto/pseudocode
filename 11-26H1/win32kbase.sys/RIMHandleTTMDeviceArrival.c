/*
 * XREFs of RIMHandleTTMDeviceArrival
 * Callers:
 *     RIMHandlePowerDeviceArrival
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectReference
 *     RimDeviceTypeToRimInputType
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dqqdS
 *     WPP_RECORDER_AND_TRACE_SF_qdSD
 */

__int64 __fastcall RIMHandleTTMDeviceArrival(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  int v4; // ebp
  int v5; // edx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // r14d
  char v9; // di
  char v10; // bp
  const wchar_t *v11; // rbx
  __int64 UserSessionState; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  char v15; // r14
  char v16; // r15
  __int64 v17; // rax
  char v18; // bl
  char v19; // di
  __int64 v20; // rax
  __int64 v22; // [rsp+20h] [rbp-98h]
  __int64 v23; // [rsp+20h] [rbp-98h]
  __int64 v24; // [rsp+28h] [rbp-90h]
  __int64 v25; // [rsp+30h] [rbp-88h]
  __int64 v26; // [rsp+38h] [rbp-80h]
  __int64 v27; // [rsp+40h] [rbp-78h]
  _QWORD v28[4]; // [rsp+70h] [rbp-48h] BYREF

  v28[0] = RIMOnTTMDeviceClose;
  v28[2] = 0LL;
  v28[1] = RIMOnTTMDeviceAssignedToTerminal;
  v28[3] = &RIMOnTTMDeviceSetInputMode;
  if ( !*(_BYTE *)W32GetUserGdiSessionState(a1) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 53);
  }
  if ( *(_DWORD *)(a1 + 48) == 3 || (*(_DWORD *)(a1 + 184) & 0x40) != 0 )
  {
    v4 = 0;
  }
  else
  {
    v4 = RawInputManagerDeviceObjectReference(*(void **)(a1 + 32));
    if ( v4 >= 0 )
    {
      v5 = *(_DWORD *)(a1 + 48);
      *(_DWORD *)(a1 + 1320) = 0;
      v8 = RimDeviceTypeToRimInputType(a1, v5);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v6 = WPP_GLOBAL_Control->Flags[0], (v6 & 1) == 0)
        || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v9 = 0;
      }
      v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v11 = *(const wchar_t **)(a1 + 200);
        UserSessionState = W32GetUserSessionState(v6, WPP_GLOBAL_Control, v7);
        WPP_RECORDER_AND_TRACE_SF_dqqdS(
          WPP_GLOBAL_Control->Logger,
          v9,
          v10,
          *(void **)(UserSessionState + 20504),
          v22,
          v24,
          v25,
          v26,
          v27,
          a1,
          (char)v28,
          v8,
          v11);
      }
      v4 = TtmNotifyDeviceArrival(2LL, a1, (__int64)v28, v8, a1 + 192);
      if ( v4 < 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 109);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v15 = 0;
        }
        v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v13, v14);
          HIDWORD(v27) = HIDWORD(a1);
          WPP_RECORDER_AND_TRACE_SF_qdSD(
            WPP_GLOBAL_Control->Logger,
            v15,
            v16,
            *(void **)(v17 + 20504),
            v23,
            v24,
            v25,
            v26);
        }
        if ( v4 != -1073741768 )
        {
          *(_DWORD *)(a1 + 1320) = 1;
        }
        ObfDereferenceObject(*(PVOID *)(a1 + 32));
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v18 = 0;
  }
  v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v2, v3);
    LODWORD(v27) = v4;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v18,
      v19,
      *(void **)(v20 + 20504),
      4u,
      1u,
      0xCu,
      (GUID *)&WPP_47fcb3e514af360b9e8befda87f2f516_Traceguids,
      v27);
  }
  return (unsigned int)v4;
}
