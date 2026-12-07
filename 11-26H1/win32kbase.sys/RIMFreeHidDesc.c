/*
 * XREFs of RIMFreeHidDesc
 * Callers:
 *     RIMAllocateHidConfigDesc
 *     RIMAllocateHidDesc
 *     RIMCreateHidDesc
 *     RIMFreeSpecificDevWorker
 *     RIMIDECreateHIDDesc
 * Callees:
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_qDD
 */

void __fastcall RIMFreeHidDesc(char *Buffer, __int64 a2, __int64 a3)
{
  char v4; // bp
  char v5; // r14
  int v6; // ebx
  int v7; // edi
  __int64 UserSessionState; // rax
  char *v9; // rcx
  char *v10; // rcx
  char *v11; // rcx

  if ( !Buffer )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 563);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v4 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v4 = 0;
  }
  v5 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = *((unsigned __int16 *)Buffer + 20);
    v7 = *((unsigned __int16 *)Buffer + 21);
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
    WPP_RECORDER_AND_TRACE_SF_qDD(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x1Du,
      (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
      Buffer,
      v7,
      v6);
  }
  v9 = (char *)*((_QWORD *)Buffer + 3);
  if ( v9 )
  {
    GreDeleteFastMutex(v9);
  }
  v10 = (char *)*((_QWORD *)Buffer + 2);
  if ( v10 )
  {
    GreDeleteFastMutex(v10);
  }
  v11 = (char *)*((_QWORD *)Buffer + 4);
  if ( v11 )
  {
    GreDeleteFastMutex(v11);
  }
  GreDeleteFastMutex(Buffer);
}
