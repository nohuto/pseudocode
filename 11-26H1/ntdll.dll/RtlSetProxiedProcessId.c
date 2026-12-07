/*
 * XREFs of RtlSetProxiedProcessId
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG RtlSetProxiedProcessId(ULONG ProxiedProcessId)
{
  struct _TEB *v1; // rdx
  ULONG result; // eax

  v1 = NtCurrentTeb();
  if ( !v1 )
  {
    return 0;
  }
  result = v1->ProxiedProcessId;
  v1->ProxiedProcessId = ProxiedProcessId;
  return result;
}
