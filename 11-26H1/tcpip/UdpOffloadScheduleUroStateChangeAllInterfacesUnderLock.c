/*
 * XREFs of UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock @ 0x14012E960
 * Callers:
 *     TcpipUpdateUroDisabledMask @ 0x14012E8F4 (TcpipUpdateUroDisabledMask.c)
 *     UdpOffloadAddInterface @ 0x140130B50 (UdpOffloadAddInterface.c)
 *     UdpOffloadDeleteInterface @ 0x140135E4C (UdpOffloadDeleteInterface.c)
 *     UdpOffloadDisableUroForIpsec @ 0x14016B804 (UdpOffloadDisableUroForIpsec.c)
 *     UdpOffloadEnableUroForIpsec @ 0x14016B85C (UdpOffloadEnableUroForIpsec.c)
 * Callees:
 *     UdpOffloadScheduleUroStateChange @ 0x140141650 (UdpOffloadScheduleUroStateChange.c)
 */

void __fastcall UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock(unsigned int a1)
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
      UdpOffloadScheduleUroStateChange(v1, a1);
    }
    v1 = (__int64 *)*v1;
  }
}
