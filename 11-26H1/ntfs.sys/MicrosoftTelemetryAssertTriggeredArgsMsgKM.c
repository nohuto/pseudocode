/*
 * XREFs of MicrosoftTelemetryAssertTriggeredArgsMsgKM
 * Callers:
 *     NtfsVerifyVolumeRequest
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker
 */

void __fastcall MicrosoftTelemetryAssertTriggeredArgsMsgKM(__int64 a1, int a2, unsigned int a3, __int64 a4)
{
  unsigned __int64 retaddr; // [rsp+38h] [rbp+0h]

  MicrosoftTelemetryAssertTriggeredWorker(retaddr, 1, "ntfs.sys", a2, a3, a4);
}
