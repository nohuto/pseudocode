/*
 * XREFs of _TlgCreateSz @ 0x1C00252C0
 * Callers:
 *     NtfsTelemetryUsnDelete @ 0x1C012DAC8 (NtfsTelemetryUsnDelete.c)
 *     NtfsTelemetryUsnCreate @ 0x1C01A90E0 (NtfsTelemetryUsnCreate.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C01A94F4 (NtfsTelemetryUsnEnableRanges.c)
 *     NtfsTelemetryUsnEnableRangesFailed @ 0x1C01A981C (NtfsTelemetryUsnEnableRangesFailed.c)
 * Callees:
 *     <none>
 */

void __stdcall TlgCreateSz(PEVENT_DATA_DESCRIPTOR pDesc, LPCSTR psz)
{
  __int64 v2; // rax
  LPCSTR v3; // r8

  LODWORD(v2) = 0;
  v3 = (LPCSTR)qword_1C00270A0;
  if ( psz )
  {
    v3 = psz;
    v2 = -1LL;
    do
      ++v2;
    while ( psz[v2] );
  }
  *((_DWORD *)pDesc + 3) = 0;
  *((_DWORD *)pDesc + 2) = v2 + 1;
  *(_QWORD *)pDesc = v3;
}
