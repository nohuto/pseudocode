/*
 * XREFs of TcpInspectFin @ 0x1400C2A3C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     TcpAbortTcbDelivery @ 0x14000F880 (TcpAbortTcbDelivery.c)
 *     InetInspectRemoteDisconnect @ 0x1400C2AC4 (InetInspectRemoteDisconnect.c)
 *     TcpAllowFin @ 0x1400C2C00 (TcpAllowFin.c)
 */

__int64 __fastcall TcpInspectFin(volatile signed __int64 *SpinLock)
{
  int v2; // ecx
  __int64 result; // rax
  int v4; // eax

  if ( _InterlockedIncrement64(SpinLock + 1) <= 1 )
    __fastfail(0xEu);
  v2 = InetInspectRemoteDisconnect(SpinLock, *((_QWORD *)SpinLock + 113));
  if ( v2 == 1 )
  {
    TcpDereferenceTcb((__int64)SpinLock);
    return TcpAllowFin(SpinLock);
  }
  else
  {
    v4 = *((_DWORD *)SpinLock + 30);
    if ( v2 )
    {
      result = v4 | 0x20u;
      *((_DWORD *)SpinLock + 30) = result;
    }
    else
    {
      *((_DWORD *)SpinLock + 30) = v4 | 0x200;
      TcpAbortTcbDelivery(SpinLock, -1073741790);
      return (__int64)TcpDereferenceTcb((__int64)SpinLock);
    }
  }
  return result;
}
