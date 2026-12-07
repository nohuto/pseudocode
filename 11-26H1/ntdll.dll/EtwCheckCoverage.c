/*
 * XREFs of EtwCheckCoverage
 * Callers:
 *     <none>
 * Callees:
 *     TelemetryCoverageCheckTableForCoverageInternal
 */

BOOLEAN EtwCheckCoverage(PTELEMETRY_COVERAGE_POINT CoveragePoint)
{
  _BYTE *TelemetryCoverageHeader; // rcx
  int v4; // ebx
  int v5; // eax
  __int64 v6; // r11

  TelemetryCoverageHeader = NtCurrentPeb()->TelemetryCoverageHeader;
  if ( !TelemetryCoverageHeader )
  {
    return 0;
  }
  if ( (TelemetryCoverageHeader[2] & 1) != 0 )
  {
    return 0;
  }
  v4 = *((_DWORD *)TelemetryCoverageHeader + 6);
  LOBYTE(v5) = TelemetryCoverageCheckTableForCoverageInternal(
                 (unsigned int *)TelemetryCoverageHeader,
                 CoveragePoint->Hash);
  if ( !v5 )
  {
    return 0;
  }
  *(_DWORD *)(v6 + 12) = v4;
  return 1;
}
