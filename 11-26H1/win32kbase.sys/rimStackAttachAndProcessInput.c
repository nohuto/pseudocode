/*
 * XREFs of rimStackAttachAndProcessInput
 * Callers:
 *     rimDispatchCompleteFrames
 *     RIMOnPnpNotification
 *     rimProcessHidInput
 *     rimProcessKeyboardInput
 * Callees:
 *     ?DropInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4DropReason@12@@Z
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimProcessInput
 *     WPP_RECORDER_AND_TRACE_SF_qqqD
 */

void __fastcall rimStackAttachAndProcessInput(__int64 a1, __int64 a2, __int64 a3, __m128i *a4, int a5)
{
  char v5; // r15
  __int64 v8; // rbx
  char v10; // bp
  __int64 v11; // rdx
  __int64 v12; // r8
  char v13; // r12
  __int64 UserSessionState; // rax
  __int64 v15; // [rsp+20h] [rbp-D8h]
  __int64 v16; // [rsp+28h] [rbp-D0h]
  _KAPC_STATE ApcState; // [rsp+70h] [rbp-88h] BYREF

  v5 = 0;
  v8 = a2;
  v10 = 0;
  memset(&ApcState, 0, sizeof(ApcState));
  if ( *(_BYTE *)(a1 + 776) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 507);
  }
  if ( *(_QWORD *)(a1 + 32) == PsGetCurrentProcess(a1, a2) )
  {
    goto LABEL_4;
  }
  if ( !*(_BYTE *)(a1 + 10) )
  {
    KeStackAttachProcess(*(PRKPROCESS *)(a1 + 32), &ApcState);
    v10 = 1;
LABEL_4:
    rimProcessInput(a1, v8, a3, a4, a5);
    if ( v10 )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    return;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    v5 = 1;
  }
  v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v11, v12);
    WPP_RECORDER_AND_TRACE_SF_qqqD(
      WPP_GLOBAL_Control->Logger,
      v5,
      v13,
      *(void **)(UserSessionState + 20504),
      v15,
      v16,
      0x11u,
      (GUID *)&WPP_8b3d8589f9583a031a0fbbc3118bab56_Traceguids);
    v8 = a2;
  }
  *(_BYTE *)(a1 + 776) = 1;
  InputTraceLogging::RIM::DropInput(v8, 12);
}
