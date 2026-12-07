/*
 * XREFs of RtlStringCchCopyA
 * Callers:
 *     AslpFileQueryExportName
 *     CarCopyRuleViolationDetails
 *     EmpParseStrings
 *     EtwpCoverageAddToStringBuffer
 *     EtwpCoverageRecordAtHighIrql
 *     HalpInitGenericErrorSourceEntry
 *     HalpInitGenericErrorSourceEntryV2
 *     WheaHwErrorReportSetSectionNameDeviceDriver
 *     WheapCreateRecordFromGenericErrorData
 *     WheapInitErrorReportDeviceDriver
 *     WheaRemoveErrorSourceDeviceDriver
 *     WheaReportFatalHwErrorDeviceDriverEx
 *     WheaReportHwErrorDeviceDriverEx
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCchCopyA(NTSTRSAFE_PSTR pszDest, size_t cchDest, NTSTRSAFE_PCSTR pszSrc)
{
  __int64 v3; // rax
  NTSTRSAFE_PSTR v4; // rax
  NTSTATUS result; // eax

  if ( !cchDest )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( cchDest > 0x7FFFFFFF )
  {
    result = STATUS_INVALID_PARAMETER;
    *pszDest = 0;
  }
  else
  {
    v3 = 2147483646LL;
    do
    {
      if ( !v3 )
      {
        break;
      }
      if ( !*pszSrc )
      {
        break;
      }
      *pszDest++ = *pszSrc++;
      --v3;
      --cchDest;
    }
    while ( cchDest );
    v4 = pszDest - 1;
    if ( cchDest )
    {
      v4 = pszDest;
    }
    *v4 = 0;
    return cchDest == 0 ? 0x80000005 : 0;
  }
  return result;
}
