/*
 * XREFs of ApiSetGetInputSensorThreadingModel
 * Callers:
 *     InputInitialize
 * Callees:
 *     _guard_dispatch_icall
 *     IsGetInputSensorThreadingModelSupported
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall ApiSetGetInputSensorThreadingModel(__int64 a1)
{
  unsigned int v1; // edi
  unsigned int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rcx
  unsigned int (__fastcall *v5)(_QWORD); // rax

  v1 = a1;
  v2 = 0;
  if ( (int)IsGetInputSensorThreadingModelSupported(a1) < 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1372);
  }
  if ( (int)IsGetInputSensorThreadingModelSupported(v3) >= 0 )
  {
    v5 = *(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v4) + 48) + 4920LL);
    if ( v5 )
    {
      return v5(v1);
    }
  }
  return v2;
}
