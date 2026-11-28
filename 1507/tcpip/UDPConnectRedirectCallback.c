/*
 * XREFs of UDPConnectRedirectCallback @ 0x1C0131CD0
 * Callers:
 *     <none>
 * Callees:
 *     UdpDereferenceEndpoint @ 0x1C00590EC (UdpDereferenceEndpoint.c)
 *     UdpSetDestinationEndpoint @ 0x1C00929FC (UdpSetDestinationEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UDPConnectRedirectCallback(__int64 *a1, int a2, char a3, __int64 a4, __int16 *a5)
{
  unsigned int v7; // eax

  if ( a2 >= 0 )
  {
    if ( !a3 )
      a5 = (__int16 *)a1[2];
    v7 = UdpSetDestinationEndpoint(*a1, a1[1], a1[3], a5, 1u);
    if ( v7 != 259 )
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))*a1)(a1[1], v7, 0LL);
  }
  UdpDereferenceEndpoint(a1[3]);
  DestroyUDPConnectRedirectCallbackContext(a1);
}
