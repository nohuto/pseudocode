/*
 * XREFs of IppSendDatagrams @ 0x14001DE08
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x14001BEC0 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppSendControl @ 0x14001D9C4 (IppSendControl.c)
 *     IppSendDirect @ 0x1400FABE8 (IppSendDirect.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1401A32C8 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1401A35EC (Ipv4pHandleTimestampRequest.c)
 *     Ipv6pSendRedirectHelper @ 0x1401A73D0 (Ipv6pSendRedirectHelper.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1400B9250 (IppSendDatagramsCommon.c)
 */

__int64 __fastcall IppSendDatagrams(__int64 a1, __int64 a2)
{
  return IppSendDatagramsCommon(0, 0, a1, *(_QWORD *)(a1 + 72LL * *(unsigned __int16 *)(a2 + 56) + 568), a2);
}
