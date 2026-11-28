/*
 * XREFs of NtfsInitializeTelemetry @ 0x1C01ED920
 * Callers:
 *     DriverEntry @ 0x1C01EC048 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsInitializeIoPerfTelemetry @ 0x1C01ED9A0 (NtfsInitializeIoPerfTelemetry.c)
 */

TLG_STATUS __fastcall NtfsInitializeTelemetry(__int64 a1)
{
  TLG_PENABLECALLBACK v2; // rdx
  PVOID v3; // r8

  memset(&TelemetryData, 0, 0x38uLL);
  qword_1C0071348 = MEMORY[0xFFFFF78000000014];
  qword_1C0071350 = MEMORY[0xFFFFF78000000320];
  qword_1C0071360 = 9000000000LL;
  qword_1C0071370 = 288000000000LL;
  NtfsInitializeIoPerfTelemetry(a1);
  return TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_1C0070050, v2, v3);
}
