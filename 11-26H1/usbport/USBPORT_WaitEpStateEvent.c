/*
 * XREFs of USBPORT_WaitEpStateEvent @ 0x18001D8B8
 * Callers:
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x18001D760 (USBPORT_SetGlobalEndpointStateAndWait.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_WaitEpStateEvent(__int64 a1, ULONG_PTR a2, int a3)
{
  __int64 v5; // rax

  USBPORT_AssertSig(a2, *(_DWORD *)(a2 + 16), 0x50456368u);
  if ( a3 == 2 )
  {
    v5 = 104LL;
  }
  else
  {
    if ( a3 != 4 )
      return;
    v5 = 128LL;
  }
  if ( a2 + v5 )
  {
    *(_QWORD *)(a2 + 48) = KeGetCurrentThread();
    KeWaitForSingleObject((PVOID)(a2 + v5), Executive, 0, 0, 0LL);
  }
}
