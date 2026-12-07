/*
 * XREFs of RtlFreeSid
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeHeap_0
 */

PVOID RtlFreeSid(PSID Sid)
{
  PSID v1; // rbx

  v1 = Sid;
  if ( RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Sid) )
  {
    return 0LL;
  }
  return v1;
}
