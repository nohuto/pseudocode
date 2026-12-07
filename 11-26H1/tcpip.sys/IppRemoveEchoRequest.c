/*
 * XREFs of IppRemoveEchoRequest
 * Callers:
 *     Icmpv4pHandleEchoReplyAndError
 *     Icmpv6pHandleEchoReplyAndError
 *     IppCleanupEchoRequestManager
 *     IppEchoRequestSetTimeout
 *     IppNotificationTimeoutRoutine
 *     Ipv4SendEchoRequestComplete
 *     Ipv4SetAllEchoRequestParameters
 *     Ipv6SendEchoRequestComplete
 *     Ipv6SetAllEchoRequestParameters
 * Callees:
 *     <none>
 */

__int64 __fastcall IppRemoveEchoRequest(__int64 a1)
{
  __int64 result; // rax
  _QWORD *v2; // rdx

  result = *(unsigned int *)(a1 + 68);
  if ( (result & 8) != 0 )
  {
    result = *(_QWORD *)(a1 + 16);
    if ( *(_QWORD *)(result + 8) != a1 + 16 || (v2 = *(_QWORD **)(a1 + 24), *v2 != a1 + 16) )
    {
      __fastfail(3u);
    }
    *v2 = result;
    *(_QWORD *)(result + 8) = v2;
    *(_DWORD *)(a1 + 68) &= ~8u;
  }
  return result;
}
