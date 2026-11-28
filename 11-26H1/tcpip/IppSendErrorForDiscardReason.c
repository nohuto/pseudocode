/*
 * XREFs of IppSendErrorForDiscardReason @ 0x14010B42C
 * Callers:
 *     IppReceiveEsp @ 0x14002517C (IppReceiveEsp.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1401A4A90 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     IppSendError @ 0x1400FDF54 (IppSendError.c)
 *     IppDiscardReasonToIcmpError @ 0x14010B4B0 (IppDiscardReasonToIcmpError.c)
 */

void __fastcall IppSendErrorForDiscardReason(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5)
{
  unsigned __int8 v7[24]; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int8 v8; // [rsp+60h] [rbp+8h] BYREF

  v7[0] = 0;
  v8 = 0;
  if ( (unsigned __int8)IppDiscardReasonToIcmpError(a2, a4, v7, &v8) )
    IppSendError(0, a2, a3, v7[0], v8, a5, 0);
}
