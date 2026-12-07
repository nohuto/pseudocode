/*
 * XREFs of IPsecUpdateActivityLevel
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing
 *     IPSecSendOffload
 * Callees:
 *     WfpGetTickCount
 */

__int64 __fastcall IPsecUpdateActivityLevel(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // r9
  unsigned __int64 v5; // r8
  __int64 v6; // r10

  result = WfpGetTickCount(a1, a2, a3);
  v5 = result - *(unsigned int *)(v4 + 888);
  v6 = result;
  if ( v5 >= 0x3E8 )
  {
    result = (unsigned int)_InterlockedExchange((volatile __int32 *)(v4 + 880), *(_DWORD *)(v4 + 880) >> (v5 / 0x3E8));
    _InterlockedExchange64((volatile __int64 *)(v4 + 888), v6 + 1000 * (v5 / 0x3E8) - v5);
  }
  return result;
}
