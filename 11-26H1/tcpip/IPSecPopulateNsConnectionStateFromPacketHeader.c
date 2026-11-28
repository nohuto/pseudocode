/*
 * XREFs of IPSecPopulateNsConnectionStateFromPacketHeader @ 0x140120CC4
 * Callers:
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x14026C3C8 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x14026C5C8 (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x140277750 (IPSecNsProcessInboundSecurePacketCommon.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecPopulateNsConnectionStateFromPacketHeader(unsigned __int16 *a1, int a2, int a3, __int64 a4)
{
  __int64 result; // rax
  unsigned __int16 *v5; // r8
  unsigned __int16 *v6; // rax
  unsigned __int16 v7; // r8

  *(_BYTE *)(a4 + 64) = a3;
  if ( a3 == 1 )
  {
    *(_WORD *)(a4 + 66) = a1[2];
    result = a1[2];
    *(_WORD *)(a4 + 68) = result;
  }
  else
  {
    v5 = a1 + 1;
    if ( a2 )
    {
      *(_WORD *)(a4 + 66) = *a1;
      v6 = a1 + 1;
      v7 = *a1;
    }
    else
    {
      *(_WORD *)(a4 + 66) = *v5;
      v6 = a1;
      v7 = *v5;
    }
    *(_WORD *)(a4 + 68) = v7;
    result = *v6;
    *(_WORD *)(a4 + 70) = result;
  }
  return result;
}
