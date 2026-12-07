/*
 * XREFs of TcpFindAndReferenceTcb
 * Callers:
 *     TcpGetTcbConnectionParameters
 *     TcpRecordSoftErrorDatagram
 *     TcpSetConnectionObject
 * Callees:
 *     TcpFindAndReferenceTcbHelper
 */

KSPIN_LOCK *__fastcall TcpFindAndReferenceTcb(__int64 a1, __int64 a2, __int16 a3, _LIST_ENTRY **a4, __int16 a5)
{
  KSPIN_LOCK *v5; // rax
  KSPIN_LOCK *v6; // rbx

  v5 = (KSPIN_LOCK *)TcpFindAndReferenceTcbHelper(a1, a2, a3, a4, a5);
  v6 = v5;
  if ( v5 )
  {
    KeAcquireSpinLockAtDpcLevel(v5);
  }
  return v6;
}
