/*
 * XREFs of EditionHandleMoveSizeDataOnDestroyMonitor
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall EditionHandleMoveSizeDataOnDestroyMonitor(__int64 a1, __int64 a2)
{
  _QWORD *v3; // r14
  _QWORD *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rdi
  __int64 v9; // rcx

  v3 = (_QWORD *)(W32GetUserSessionState(a1, a2) + 64512);
  v4 = (_QWORD *)*v3;
  v7 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 58104);
  v8 = *(_QWORD *)(v7 + 96);
  if ( !*(_DWORD *)(W32GetUserSessionState(v9, v7) + 37576) && !v8 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 156);
  }
  if ( v8 == a1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 157);
  }
  while ( v4 != v3 )
  {
    if ( v4[27] == a1 )
    {
      v4[27] = v8;
    }
    if ( v4[28] == a1 )
    {
      v4[28] = v8;
    }
    if ( v4[30] == a1 )
    {
      v4[30] = v8;
    }
    v4 = (_QWORD *)*v4;
  }
}
