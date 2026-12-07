/*
 * XREFs of Ipv6pSendRedirect
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6pSendRedirectHelper
 */

void __fastcall Ipv6pSendRedirect(__int64 a1, __int64 a2)
{
  Ipv6pSendRedirectHelper(*(void **)(a1 + 248), *(_QWORD *)(a1 + 264), a2, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL));
}
