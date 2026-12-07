/*
 * XREFs of datapathVerifierReportProblemAsync
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisLiveBugCheck@@YAX_K000@Z
 */

__int64 datapathVerifierReportProblemAsync()
{
  ndisLiveBugCheck(qword_140124EC0, qword_140124EC8);
  return (unsigned int)_InterlockedExchange(&dword_140124E74, 0);
}
