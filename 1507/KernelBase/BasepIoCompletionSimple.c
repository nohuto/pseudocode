/*
 * XREFs of BasepIoCompletionSimple @ 0x180063BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

void __fastcall BasepIoCompletionSimple(void (__fastcall *a1)(_QWORD, _QWORD, PIO_STATUS_BLOCK), PIO_STATUS_BLOCK a2)
{
  ULONG v4; // esi
  unsigned int Information; // ebx

  if ( (a2->Status & 0xC0000000) == 0xC0000000 )
  {
    v4 = RtlNtStatusToDosError(a2->Status);
    Information = 0;
  }
  else
  {
    v4 = 0;
    Information = a2->Information;
  }
  a1(v4, Information, a2);
}
