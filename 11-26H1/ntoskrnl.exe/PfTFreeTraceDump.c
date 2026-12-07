/*
 * XREFs of PfTFreeTraceDump
 * Callers:
 *     PfGetCompletedTrace
 *     PfTTraceListFree
 * Callees:
 *     ExFreePoolWithTag
 *     PfpRepurposeNameLoggingTrace
 */

void __fastcall PfTFreeTraceDump(_SLIST_ENTRY *a1, _DWORD *a2)
{
  if ( a2[7] == 1 )
  {
    PfpRepurposeNameLoggingTrace(a1, (__int64)a2);
  }
  else
  {
    ExFreePoolWithTag(a2, 0);
  }
}
