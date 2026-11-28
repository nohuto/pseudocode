/*
 * XREFs of BasepTpIoCallback @ 0x1800582C0
 * Callers:
 *     <none>
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

void __fastcall BasepTpIoCallback(PTP_CALLBACK_INSTANCE a1, _QWORD *a2, PVOID a3, PIO_STATUS_BLOCK a4, PTP_IO a5)
{
  ULONG v5; // edi

  v5 = 0;
  if ( a4->Status < 0 )
    v5 = RtlNtStatusToDosError(a4->Status);
  ((void (__fastcall *)(PTP_CALLBACK_INSTANCE, _QWORD, PVOID, _QWORD, ULONG_PTR, PTP_IO))*a2)(
    a1,
    a2[3],
    a3,
    v5,
    a4->Information,
    a5);
}
