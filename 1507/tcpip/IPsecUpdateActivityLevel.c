/*
 * XREFs of IPsecUpdateActivityLevel @ 0x1C0208B4C
 * Callers:
 *     IPSecReceiveOffload @ 0x1C020815C (IPSecReceiveOffload.c)
 *     IPSecSendOffload @ 0x1C0208208 (IPSecSendOffload.c)
 * Callees:
 *     WfpGetTickCount @ 0x1C00B311C (WfpGetTickCount.c)
 */

unsigned __int64 IPsecUpdateActivityLevel()
{
  unsigned __int64 result; // rax
  __int64 v1; // r9
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // r10

  result = WfpGetTickCount();
  v2 = result - *(unsigned int *)(v1 + 848);
  v3 = result;
  if ( v2 >= 0x3E8 )
  {
    result = (unsigned int)_InterlockedExchange((volatile __int32 *)(v1 + 840), *(_DWORD *)(v1 + 840) >> (v2 / 0x3E8));
    _InterlockedExchange64((volatile __int64 *)(v1 + 848), v3 + 1000 * (v2 / 0x3E8) - v2);
  }
  return result;
}
