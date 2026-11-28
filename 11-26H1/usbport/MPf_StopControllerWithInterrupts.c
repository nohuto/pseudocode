/*
 * XREFs of MPf_StopControllerWithInterrupts @ 0x180029514
 * Callers:
 *     USBPORT_StopDevice @ 0x18002CC30 (USBPORT_StopDevice.c)
 *     USBPORT_TurnUsbControllerOff @ 0x18003973C (USBPORT_TurnUsbControllerOff.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

__int64 __fastcall MPf_StopControllerWithInterrupts(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 1096);
  if ( *(_DWORD *)(result + 32) >= 0x136u )
  {
    result = *(_QWORD *)(result + 944);
    if ( result )
    {
      if ( (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
        return ((__int64 (__fastcall *)(_QWORD))result)(*(_QWORD *)(a1 + 1088));
    }
  }
  return result;
}
