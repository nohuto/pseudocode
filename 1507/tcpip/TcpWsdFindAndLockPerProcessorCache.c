/*
 * XREFs of TcpWsdFindAndLockPerProcessorCache @ 0x1C012AC34
 * Callers:
 *     TcpWsdProcessConnectionSetup @ 0x1C00301B4 (TcpWsdProcessConnectionSetup.c)
 *     TcpWsdProcessConnectionTeardown @ 0x1C0040EC4 (TcpWsdProcessConnectionTeardown.c)
 *     TcpWsdProcessConnectionWsNegotiationFailure @ 0x1C012B1D4 (TcpWsdProcessConnectionWsNegotiationFailure.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpWsdFindAndLockPerProcessorCache(__int64 a1, KIRQL *a2, KSPIN_LOCK **a3)
{
  int v6; // edi
  unsigned int v7; // edi
  KSPIN_LOCK *v8; // rcx

  v6 = RtlComputeToeplitzHash(
         &TcpToeplitzHashContext,
         *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
         *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 72LL),
         0LL);
  v7 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, a1 + 114, 2LL, 0LL) ^ v6;
  v8 = (KSPIN_LOCK *)((char *)TcpWsdCache + 768 * (v7 % KeQueryMaximumProcessorCountEx(0xFFFFu)) + 256);
  *a3 = v8;
  if ( a2 )
    *a2 = KeAcquireSpinLockRaiseToDpc(v8);
  else
    KeAcquireSpinLockAtDpcLevel(v8);
}
