/*
 * XREFs of rimInsertSimulatedContactKeepAliveStateInFrame
 * Callers:
 *     RIMInsertSimulatedKeepAliveStateForActiveContacts
 *     rimProcessMissingPointerDeviceContacts
 * Callees:
 *     ?PopulateContact@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4tagHPD_TYPE@@GAEBUtagPOINT@@PEBUtagPOINTEREVENTINT@@W4ContactPopulationSource@12@@Z
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMAddSimulatedPointerDeviceData
 *     rimSetContactKeepAliveState
 *     RIMStoreRawDataInPointerDeviceFrame
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall rimInsertSimulatedContactKeepAliveStateInFrame(__int64 a1, _QWORD *a2, _DWORD *a3, __int64 a4, int a5)
{
  __int64 v5; // rbp
  int v10; // r9d
  __int16 v11; // r8
  _DWORD *v12; // r14
  int v13; // edx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  char *v18; // rdi
  int v19; // ebp
  char v20; // bl
  char v21; // si
  __int64 UserSessionState; // rax
  PVOID Buffer; // [rsp+50h] [rbp-38h] BYREF
  __int64 v24; // [rsp+98h] [rbp+10h] BYREF
  ULONG v25; // [rsp+A0h] [rbp+18h] BYREF

  v5 = a2[60];
  Buffer = 0LL;
  v25 = 0;
  if ( !*(_QWORD *)(v5 + 800) )
  {
    LODWORD(v24) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2012);
  }
  if ( (a3[8] & 2) == 0 )
  {
    LODWORD(v24) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2013);
  }
  if ( (a3[8] & 4) != 0 )
  {
    LODWORD(v24) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2014);
  }
  v10 = a5;
  a3[591] |= 1u;
  rimSetContactKeepAliveState(v5, (__int64)a3, a4, v10);
  v11 = *((_WORD *)a3 + 1212);
  v12 = a3 + 604;
  v13 = *(_DWORD *)(v5 + 24);
  v24 = 0LL;
  InputTraceLogging::RIM::PopulateContact(a2, v13, v11, (int *)&v24, a3 + 606, 1);
  v15 = RIMAddSimulatedPointerDeviceData(v14, v5, (__int64)a3, (__int64)(a3 + 606), (CHAR **)&Buffer, &v25);
  v18 = (char *)Buffer;
  v19 = v15;
  if ( v15 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v20 = 0;
    }
    v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v17);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        *(void **)(UserSessionState + 20504),
        4u,
        1u,
        0x2Fu,
        (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids,
        v19);
    }
  }
  else
  {
    RIMStoreRawDataInPointerDeviceFrame(a1, (__int64)a2, Buffer, v25, v12);
  }
  if ( v18 )
  {
    GreDeleteFastMutex(v18);
  }
}
