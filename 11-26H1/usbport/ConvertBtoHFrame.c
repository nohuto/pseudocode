/*
 * XREFs of ConvertBtoHFrame @ 0x18002E7D4
 * Callers:
 *     USBPORT_AllocateBandwidthUSB20 @ 0x180020480 (USBPORT_AllocateBandwidthUSB20.c)
 *     USB2LIB_GetCMASK @ 0x18002EB7C (USB2LIB_GetCMASK.c)
 *     USB2LIB_GetSMASK @ 0x18002EC50 (USB2LIB_GetSMASK.c)
 * Callees:
 *     <none>
 */

void __fastcall ConvertBtoHFrame(char a1, unsigned __int8 a2, _BYTE *a3, _BYTE *a4)
{
  if ( a2 == 0xFF )
  {
LABEL_6:
    *a4 = 0;
    goto LABEL_7;
  }
  if ( a2 > 6u )
  {
    if ( a2 == 7 )
      ++a1;
    goto LABEL_6;
  }
  *a4 = a2 + 1;
LABEL_7:
  *a3 = a1;
}
