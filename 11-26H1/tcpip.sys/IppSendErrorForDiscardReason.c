/*
 * XREFs of IppSendErrorForDiscardReason
 * Callers:
 *     IppReceiveEsp
 *     Ipv4pReceiveRoutingHeader
 * Callees:
 *     IppDiscardReasonToIcmpError
 *     IppSendError
 */

void __fastcall IppSendErrorForDiscardReason(__int64 a1, int *a2, __int64 a3, int a4, int a5)
{
  char v7[24]; // [rsp+40h] [rbp-18h] BYREF
  char v8; // [rsp+60h] [rbp+8h] BYREF

  v7[0] = 0;
  v8 = 0;
  if ( IppDiscardReasonToIcmpError(a2, a4, v7, &v8) )
  {
    IppSendError(0, (__int64)a2, a3, v7[0], v8, a5, 0);
  }
}
