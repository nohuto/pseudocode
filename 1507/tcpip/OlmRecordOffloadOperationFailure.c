/*
 * XREFs of OlmRecordOffloadOperationFailure @ 0x1C0124A64
 * Callers:
 *     TcpOffloadAbortRequestComplete @ 0x1C012D1E0 (TcpOffloadAbortRequestComplete.c)
 *     TcpOffloadDisconnectRequestComplete @ 0x1C012D620 (TcpOffloadDisconnectRequestComplete.c)
 *     TcpOffloadReceiveRequestComplete @ 0x1C012E300 (TcpOffloadReceiveRequestComplete.c)
 *     TcpOffloadSendRequestComplete @ 0x1C012EAA0 (TcpOffloadSendRequestComplete.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 */

void __fastcall OlmRecordOffloadOperationFailure(__int64 a1)
{
  unsigned int LockArray_high; // ebx
  __int64 v2; // rsi

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 672) + 56LL);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 32));
  *(_DWORD *)(v2 + 360) = *(_DWORD *)(v2 + 80) - 1 + *(_DWORD *)(v2 + 136);
  *(_DWORD *)(v2 + 364) = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v2 + 32));
}
