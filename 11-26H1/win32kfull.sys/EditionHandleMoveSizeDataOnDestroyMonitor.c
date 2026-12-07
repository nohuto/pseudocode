/*
 * XREFs of EditionHandleMoveSizeDataOnDestroyMonitor
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall EditionHandleMoveSizeDataOnDestroyMonitor(__int64 a1, int a2, __int64 a3)
{
  _QWORD *v4; // r14
  _QWORD *v5; // rbx
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rdi
  int v11; // ecx
  __int64 v12; // r8

  v4 = (_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 64512);
  v5 = (_QWORD *)*v4;
  v9 = *(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 58104);
  v10 = *(_QWORD *)(v9 + 96);
  if ( !*(_DWORD *)(W32GetUserSessionState(v11, v9, v12) + 37576) && !v10 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 156);
  }
  if ( v10 == a1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 157);
  }
  while ( v5 != v4 )
  {
    if ( v5[27] == a1 )
    {
      v5[27] = v10;
    }
    if ( v5[28] == a1 )
    {
      v5[28] = v10;
    }
    if ( v5[30] == a1 )
    {
      v5[30] = v10;
    }
    v5 = (_QWORD *)*v5;
  }
}
