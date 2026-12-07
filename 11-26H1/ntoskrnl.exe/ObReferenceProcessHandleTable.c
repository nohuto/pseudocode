/*
 * XREFs of ObReferenceProcessHandleTable
 * Callers:
 *     EtwpObjectHandleRundown
 *     IopQueryProcessIdsUsingFile
 *     IoRevokeHandlesForProcess
 *     NtClose
 *     NtQueryInformationProcess
 *     NtSetInformationProcess
 *     ObCaptureObjectStateForDuplication
 *     ObCloseHandle
 *     ObCompleteObjectDuplication
 *     ObDuplicateObject
 *     ObFindHandleForObject
 *     ObInitProcess
 *     ObpCloseHandle
 *     ObpCreateHandle
 *     ObQueryObjectAuditingByHandle
 *     ObSetHandleAttributes
 *     ObWaitForMultipleObjects
 *     PnpHandleEnumerateHandlesAgainstDeviceObject
 *     PspApplyMitigationOptions
 *     PspRundownSingleProcess
 *     PsSetProcessHandleTracingInformation
 * Callees:
 *     ExfAcquireRundownProtection
 *     ExReleaseRundownProtection_0
 */

unsigned __int64 __fastcall ObReferenceProcessHandleTable(_EX_RUNDOWN_REF *a1)
{
  _EX_RUNDOWN_REF *v2; // rbx
  unsigned __int64 v3; // rtt
  unsigned __int64 Count; // rdi

  v2 = a1 + 61;
  _m_prefetchw(&a1[61]);
  v3 = a1[61].Count & 0xFFFFFFFFFFFFFFFEuLL;
  if ( v3 != _InterlockedCompareExchange64((volatile signed __int64 *)&a1[61], v3 + 2, v3)
    && !ExfAcquireRundownProtection(a1 + 61) )
  {
    return 0LL;
  }
  Count = a1[96].Count;
  if ( !Count )
  {
    ExReleaseRundownProtection_0(v2);
  }
  return Count;
}
