/*
 * XREFs of rimDereferenceDev
 * Callers:
 *     ?RemoveInjectionDevicesForSessionUninitialize@CBaseInput@@SAXXZ
 *     RIMCreateDev
 *     rimFreeSpecificDevFinal
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

LONG_PTR __fastcall rimDereferenceDev(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  int v4; // eax
  void *v5; // r14
  void *v6; // r15
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  char v10; // bl
  char v11; // bp
  __int64 UserSessionState; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax

  if ( (*(_DWORD *)(a1 + 168) & 0x40000000) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 131);
  }
  v3 = *(_QWORD *)(a1 + 32);
  if ( !v3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 136);
  }
  v4 = *(_DWORD *)(a1 + 168);
  v5 = *(void **)(a1 + 16);
  v6 = *(void **)(a1 + 24);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( (v4 & 0x20) == 0 && (v4 & 0x2000) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 172) & 8) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 149);
    }
    if ( *(_QWORD *)(a1 + 176) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 150);
    }
  }
  v7 = *(_QWORD *)(v3 + 32);
  if ( v7 == PsGetCurrentProcess(a1, a2) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v10 = 0;
    }
    v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8, v9);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(UserSessionState + 20504),
        4u,
        1u,
        0xAu,
        (GUID *)&WPP_c1715c2ef26c358362bc6d76c5ce6b28_Traceguids,
        v5,
        a1);
    }
    ObCloseHandle(v5, 1);
  }
  ZwClose(v6);
  v16 = W32GetUserSessionState(v14, v13, v15);
  RIMLockExclusive((PULONG_PTR)(v16 + 48));
  *(_BYTE *)(v3 + 11) = 1;
  v20 = W32GetUserSessionState(v18, v17, v19);
  RIMUnlockExclusive((unsigned __int64 *)(v20 + 48));
  return ObfDereferenceObject((PVOID)v3);
}
