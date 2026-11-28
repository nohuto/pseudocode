/*
 * XREFs of IppRemoveEchoRequest @ 0x1400F9BC4
 * Callers:
 *     IppEchoRequestSetTimeout @ 0x14001EB0C (IppEchoRequestSetTimeout.c)
 *     Ipv4SetAllEchoRequestParameters @ 0x140029740 (Ipv4SetAllEchoRequestParameters.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1400F8D3C (Icmpv6pHandleEchoReplyAndError.c)
 *     Ipv6SendEchoRequestComplete @ 0x1400F9210 (Ipv6SendEchoRequestComplete.c)
 *     Ipv4SendEchoRequestComplete @ 0x1400F9400 (Ipv4SendEchoRequestComplete.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1400F95E8 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv6SetAllEchoRequestParameters @ 0x140129720 (Ipv6SetAllEchoRequestParameters.c)
 *     IppCleanupEchoRequestManager @ 0x140197720 (IppCleanupEchoRequestManager.c)
 *     IppNotificationTimeoutRoutine @ 0x140197944 (IppNotificationTimeoutRoutine.c)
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
      __fastfail(3u);
    *v2 = result;
    *(_QWORD *)(result + 8) = v2;
    *(_DWORD *)(a1 + 68) &= ~8u;
  }
  return result;
}
