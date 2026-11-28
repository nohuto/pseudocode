/*
 * XREFs of IPsecUpdateActivityLevel @ 0x140272560
 * Callers:
 *     IPSecSendOffload @ 0x140271D80 (IPSecSendOffload.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027E450 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     WfpGetTickCount @ 0x1400D7420 (WfpGetTickCount.c)
 */

unsigned __int64 IPsecUpdateActivityLevel()
{
  unsigned __int64 result; // rax
  __int64 v1; // r9
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // r10

  result = WfpGetTickCount();
  v2 = result - *(unsigned int *)(v1 + 888);
  v3 = result;
  if ( v2 >= 0x3E8 )
  {
    result = (unsigned int)_InterlockedExchange((volatile __int32 *)(v1 + 880), *(_DWORD *)(v1 + 880) >> (v2 / 0x3E8));
    _InterlockedExchange64((volatile __int64 *)(v1 + 888), v3 + 1000 * (v2 / 0x3E8) - v2);
  }
  return result;
}
