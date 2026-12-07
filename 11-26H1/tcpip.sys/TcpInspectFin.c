/*
 * XREFs of TcpInspectFin
 * Callers:
 *     TcpTcbCarefulDatagram
 * Callees:
 *     InetInspectRemoteDisconnect
 *     TcpAbortTcbDelivery
 *     TcpAllowFin
 *     TcpDereferenceTcb
 */

__int64 __fastcall TcpInspectFin(volatile signed __int64 *SpinLock)
{
  __int64 v2; // rdx
  int v3; // ecx
  __int64 result; // rax
  int v5; // eax
  __int64 v6; // rdx

  if ( _InterlockedIncrement64(SpinLock + 1) <= 1 )
  {
    __fastfail(0xEu);
  }
  v3 = InetInspectRemoteDisconnect((__int64)SpinLock, *((_QWORD *)SpinLock + 113));
  if ( v3 == 1 )
  {
    TcpDereferenceTcb((__int64)SpinLock, v2);
    return TcpAllowFin((__int64)SpinLock);
  }
  else
  {
    v5 = *((_DWORD *)SpinLock + 30);
    if ( v3 )
    {
      result = v5 | 0x20u;
      *((_DWORD *)SpinLock + 30) = result;
    }
    else
    {
      *((_DWORD *)SpinLock + 30) = v5 | 0x200;
      TcpAbortTcbDelivery(SpinLock, -1073741790);
      return (__int64)TcpDereferenceTcb((__int64)SpinLock, v6);
    }
  }
  return result;
}
