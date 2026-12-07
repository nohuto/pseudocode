/*
 * XREFs of ApiSetEditionGetExecutionEvironment
 * Callers:
 *     ?GetExecutionEnvironment@CBaseProcessor@@SA?AW4_ProcessorExecutionEnvironment@@XZ
 *     ?InitializeKeyboardGlobals@@YAJXZ
 * Callees:
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall ApiSetEditionGetExecutionEvironment(__int64 a1)
{
  int (*v1)(void); // rax
  __int64 v2; // rcx
  __int64 (*v3)(void); // rax
  unsigned int v4; // ebx

  v1 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 4928LL);
  if ( !v1 || v1() < 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1383);
  }
  v3 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v2) + 48) + 4936LL);
  if ( !v3 )
  {
    v4 = 0;
LABEL_8:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1385);
    return v4;
  }
  v4 = v3();
  if ( !v4 )
  {
    goto LABEL_8;
  }
  return v4;
}
