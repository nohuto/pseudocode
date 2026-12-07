/*
 * XREFs of rimInputTypeFromRimDev
 * Callers:
 *     RIMIDEIsCompatibleDevice
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMIsPenPointerDevice
 *     RIMIsTouchPointerDevice
 */

__int64 __fastcall rimInputTypeFromRimDev(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rcx
  int v4; // r8d

  v1 = *(_DWORD *)(a1 + 48);
  switch ( v1 )
  {
    case 0:
      return 1LL;
    case 1:
      return 2LL;
    case 2:
      if ( (*(_DWORD *)(a1 + 184) & 0x80u) == 0 )
      {
        return 32LL;
      }
      if ( (unsigned int)RIMIsPenPointerDevice(*(_QWORD *)(a1 + 480)) )
      {
        return (unsigned int)(v4 + 2);
      }
      if ( *(_DWORD *)(v3 + 24) == 7 )
      {
        return 8LL;
      }
      if ( (unsigned int)RIMIsTouchPointerDevice(v3) )
      {
        return 16LL;
      }
      break;
  }
  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 547);
  return 0LL;
}
