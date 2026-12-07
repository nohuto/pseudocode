/*
 * XREFs of rimIsHidInputDevice
 * Callers:
 *     RIMAllocateHidDesc
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall rimIsHidInputDevice(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx

  v2 = *(_DWORD *)(a1 + 48);
  v3 = 0;
  if ( v2 != 2 && v2 != 3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2727);
  }
  LOBYTE(v3) = *(_WORD *)(a2 + 44) != 0;
  return v3;
}
