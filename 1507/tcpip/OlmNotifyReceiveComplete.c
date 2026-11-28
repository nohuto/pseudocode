/*
 * XREFs of OlmNotifyReceiveComplete @ 0x1C00A2354
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C00178E0 (TcpDeliverDataToClient.c)
 *     TcpSatisfyReceiveRequests @ 0x1C00180D0 (TcpSatisfyReceiveRequests.c)
 *     TcpFlushTcbDelivery @ 0x1C006C7DC (TcpFlushTcbDelivery.c)
 *     TcpFlushRequestReceive @ 0x1C006C94C (TcpFlushRequestReceive.c)
 *     TcpPushRequestReceive @ 0x1C00A2264 (TcpPushRequestReceive.c)
 *     TcpOffloadReceiveRequestComplete @ 0x1C012E300 (TcpOffloadReceiveRequestComplete.c)
 * Callees:
 *     DoStateBasedProcessing @ 0x1C0122DFC (DoStateBasedProcessing.c)
 *     UpdateDecayingActivityLevel @ 0x1C0125468 (UpdateDecayingActivityLevel.c)
 */

void __fastcall OlmNotifyReceiveComplete(KSPIN_LOCK *a1, __int64 a2, __int64 a3, KIRQL a4)
{
  KSPIN_LOCK v4; // rbx
  KSPIN_LOCK *v7; // rdi
  __int64 v8; // rdx

  v4 = a1[84];
  v7 = a1;
  if ( !v4 || (*(_DWORD *)(v4 + 80) & 2) != 0 )
    goto LABEL_3;
  *(_QWORD *)(v4 + 112) -= a2;
  UpdateDecayingActivityLevel(v4);
  *(_QWORD *)(v4 + 120) += a3;
  LOBYTE(v8) = a4;
  if ( (unsigned int)DoStateBasedProcessing(v4, v8) != 2 )
  {
    a1 = v7;
LABEL_3:
    KeReleaseSpinLock(a1, a4);
  }
}
