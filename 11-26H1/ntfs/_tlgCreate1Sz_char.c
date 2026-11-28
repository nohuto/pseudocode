/*
 * XREFs of _tlgCreate1Sz_char @ 0x140001008
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x14003B6E4 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     NtfsTelemetryUsnCreate @ 0x1400F9480 (NtfsTelemetryUsnCreate.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1400F9D00 (NtfsTelemetryUsnEnableRanges.c)
 *     NtfsTelemetryBypassIoEnable @ 0x14024C354 (NtfsTelemetryBypassIoEnable.c)
 *     NtfsTelemetryUsnDelete @ 0x140271CF0 (NtfsTelemetryUsnDelete.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tlgCreate1Sz_char(__int64 a1, const CHAR *a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  if ( a2 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( a2[v2] );
    result = (unsigned int)(v2 + 1);
  }
  else
  {
    a2 = byte_140065850;
    result = 1LL;
  }
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = result;
  *(_DWORD *)(a1 + 12) = 0;
  return result;
}
