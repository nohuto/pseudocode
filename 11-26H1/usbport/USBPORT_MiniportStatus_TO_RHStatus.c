/*
 * XREFs of USBPORT_MiniportStatus_TO_RHStatus @ 0x180026EBC
 * Callers:
 *     USBPORT_RootHub_ClassCommand @ 0x1800146A0 (USBPORT_RootHub_ClassCommand.c)
 *     USBPORT_RootHub_HubRequest @ 0x18003B2CC (USBPORT_RootHub_HubRequest.c)
 *     USBPORT_RootHub_PortRequest @ 0x18003B3A4 (USBPORT_RootHub_PortRequest.c)
 *     USBPORT_RootHub_StandardCommand @ 0x18003B948 (USBPORT_RootHub_StandardCommand.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_MiniportStatus_TO_RHStatus(int a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
  {
    LOBYTE(result) = a1 != 1;
    return (unsigned int)(result + 1);
  }
  return result;
}
