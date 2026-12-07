/*
 * XREFs of TcpRecordSoftErrorDatagram
 * Callers:
 *     TcpValidateReceive
 * Callees:
 *     TcpDereferenceTcb
 *     TcpFindAndReferenceTcb
 */

KSPIN_LOCK *__fastcall TcpRecordSoftErrorDatagram(__int64 a1, __int64 a2, __int16 *a3, int a4)
{
  KSPIN_LOCK *result; // rax
  __int64 v6; // rbx
  __int64 v7; // rdx

  result = TcpFindAndReferenceTcb(a1, *(_QWORD *)(a2 + 32), a3[1], *(_LIST_ENTRY ***)(a2 + 24), *a3);
  v6 = (__int64)result;
  if ( result )
  {
    if ( (result[15] & 2) != 0 && (result[97] & 1) != 0 )
    {
      ++*(_DWORD *)(*(_QWORD *)result[116] + 32LL);
      *(_DWORD *)(*(_QWORD *)result[116] + 36LL) = a4;
    }
    KeReleaseSpinLockFromDpcLevel(result);
    return (KSPIN_LOCK *)TcpDereferenceTcb(v6, v7);
  }
  return result;
}
