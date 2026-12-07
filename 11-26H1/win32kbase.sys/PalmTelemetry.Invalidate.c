/*
 * XREFs of ?Invalidate@PalmTelemetry@@QEAAXW4tagTEL_INVALIDATION_REASON@@@Z
 * Callers:
 *     rimEndPointerDeviceStaleContacts
 * Callees:
 *     ?_ResetTelemetryData@PalmTelemetry@@AEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall PalmTelemetry::Invalidate(PalmTelemetry *a1, int a2)
{
  if ( !a2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 38);
  }
  PalmTelemetry::_ResetTelemetryData(a1);
  if ( *(_DWORD *)a1 )
  {
    if ( a2 == 1 )
    {
      *((_DWORD *)a1 + 1) = 1;
    }
    else
    {
      *(_QWORD *)a1 = 0LL;
    }
  }
}
