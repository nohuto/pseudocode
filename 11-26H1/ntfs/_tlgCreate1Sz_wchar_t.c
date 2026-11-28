/*
 * XREFs of _tlgCreate1Sz_wchar_t @ 0x1400367BC
 * Callers:
 *     EfspCanOffloadCrypto @ 0x140033570 (EfspCanOffloadCrypto.c)
 *     NtfsIoPerfWriteSummaryToLocalTracing @ 0x1400F4464 (NtfsIoPerfWriteSummaryToLocalTracing.c)
 *     NtfsTelemetryFileLevelTrim @ 0x1400F6C84 (NtfsTelemetryFileLevelTrim.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1400F8B6C (NtfsTelemetrySendVolumePerfData.c)
 *     EEL_DplStateChange_WriteEvent @ 0x14011E498 (EEL_DplStateChange_WriteEvent.c)
 *     EEL_LogInternalError @ 0x14011E560 (EEL_LogInternalError.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x14011E5F8 (EEL_PolicyUpdate_WriteEvent.c)
 *     NtfsTelemetryHardLink @ 0x1401B0654 (NtfsTelemetryHardLink.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1401F031C (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EfspFileRequiresEncryption @ 0x14020CAD0 (EfspFileRequiresEncryption.c)
 *     NtfsTelemetryCompression @ 0x14021A720 (NtfsTelemetryCompression.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tlgCreate1Sz_wchar_t(__int64 a1, const WCHAR *a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  if ( a2 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( a2[v2] );
    result = (unsigned int)(2 * v2 + 2);
  }
  else
  {
    a2 = &word_140066E08;
    result = 2LL;
  }
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = result;
  *(_DWORD *)(a1 + 12) = 0;
  return result;
}
