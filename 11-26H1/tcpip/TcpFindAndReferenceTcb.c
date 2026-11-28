/*
 * XREFs of TcpFindAndReferenceTcb @ 0x140007228
 * Callers:
 *     TcpSetConnectionObject @ 0x140029D08 (TcpSetConnectionObject.c)
 *     TcpRecordSoftErrorDatagram @ 0x14011DB80 (TcpRecordSoftErrorDatagram.c)
 *     TcpGetTcbConnectionParameters @ 0x14016087C (TcpGetTcbConnectionParameters.c)
 * Callees:
 *     TcpFindAndReferenceTcbHelper @ 0x140008228 (TcpFindAndReferenceTcbHelper.c)
 */

KSPIN_LOCK *__fastcall TcpFindAndReferenceTcb(int a1, int a2, int a3, int a4, __int16 a5)
{
  KSPIN_LOCK *v5; // rax
  KSPIN_LOCK *v6; // rbx

  v5 = (KSPIN_LOCK *)TcpFindAndReferenceTcbHelper(a1, a2, a3, a4, a5);
  v6 = v5;
  if ( v5 )
    KeAcquireSpinLockAtDpcLevel(v5);
  return v6;
}
