/*
 * XREFs of ?CreateIocpHandleForUserMode@IOCPDispatcher@@QEAAPEAXXZ
 * Callers:
 *     UserActivateMITInputProcessing
 * Callees:
 *     IsInputThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ProtectHandle
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

void *__fastcall IOCPDispatcher::CreateIocpHandleForUserMode(IOCPDispatcher *this, __int64 a2, __int64 a3)
{
  void **v4; // rdi
  int v5; // edx
  __int64 v6; // rcx
  NTSTATUS v7; // ebp
  __int64 v8; // r8
  char v10; // bl
  char v11; // si
  __int64 UserSessionState; // rax

  if ( !IsInputThread((__int64)this, a2, a3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3858);
  }
  if ( !*((_QWORD *)this + 363) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3861);
  }
  v4 = (void **)((char *)this + 2912);
  if ( *((_QWORD *)this + 364) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3863);
  }
  v7 = ZwDuplicateObject(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         *((HANDLE *)this + 363),
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         (PHANDLE)this + 364,
         0,
         0,
         2u);
  if ( v7 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v6 = WPP_GLOBAL_Control->Flags[0], (v6 & 2) == 0)
      || (v10 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v10 = 0;
    }
    v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(v6, WPP_GLOBAL_Control, v8);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(UserSessionState + 70512),
        2u,
        2u,
        0x1Du,
        &WPP_e707f73c5ff83dc2c29746b23add0a6c_Traceguids,
        v7);
    }
  }
  else
  {
    ProtectHandle(*v4, v5, 0LL, 1);
  }
  return *v4;
}
