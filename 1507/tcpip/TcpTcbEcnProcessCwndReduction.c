/*
 * XREFs of TcpTcbEcnProcessCwndReduction @ 0x1C0076324
 * Callers:
 *     TcpCcmNotifyEvent @ 0x1C0019FB0 (TcpCcmNotifyEvent.c)
 *     TcpTcbEcnProcessEce @ 0x1C0046420 (TcpTcbEcnProcessEce.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0074F78 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C011AEE0 (TcpRefreshMssAndRetransmitTcbSend.c)
 * Callees:
 *     <none>
 */

int __fastcall TcpTcbEcnProcessCwndReduction(__int64 a1)
{
  int result; // eax

  result = *(_DWORD *)(a1 + 580);
  if ( (result & 0x8000) != 0 )
  {
    result |= 0x20000u;
    *(_DWORD *)(a1 + 580) = result;
  }
  return result;
}
