/*
 * XREFs of UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock
 * Callers:
 *     TcpipUpdateUroDisabledMask
 *     UdpOffloadAddInterface
 *     UdpOffloadDeleteInterface
 *     UdpOffloadDisableUroForIpsec
 *     UdpOffloadEnableUroForIpsec
 * Callees:
 *     UdpOffloadScheduleUroStateChange
 */

void __fastcall UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock(int a1)
{
  __int64 *v1; // rdi
  __int64 v3; // rbx
  __int64 v4; // rax

  v1 = (__int64 *)qword_140230858;
  v3 = 0LL;
  while ( v1 != &qword_140230858 )
  {
    v4 = v1[4];
    if ( *(_QWORD *)(v4 + 16) != v3 )
    {
      v3 = *(_QWORD *)(v4 + 16);
      UdpOffloadScheduleUroStateChange((__int64)v1, a1);
    }
    v1 = (__int64 *)*v1;
  }
}
