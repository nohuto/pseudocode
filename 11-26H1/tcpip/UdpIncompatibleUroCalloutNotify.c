/*
 * XREFs of UdpIncompatibleUroCalloutNotify @ 0x14012E8D0
 * Callers:
 *     <none>
 * Callees:
 *     TcpipUpdateUroDisabledMask @ 0x14012E8F4 (TcpipUpdateUroDisabledMask.c)
 */

__int64 __fastcall UdpIncompatibleUroCalloutNotify(char a1, __int64 a2)
{
  LOBYTE(a2) = a1 == 0;
  TcpipUpdateUroDisabledMask(1LL, a2);
  return 0LL;
}
