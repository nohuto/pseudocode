/*
 * XREFs of USBPORT_WmiRegisterLog @ 0x18002F0DC
 * Callers:
 *     USBPORT_FdoPnP @ 0x180009A98 (USBPORT_FdoPnP.c)
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_WmiRegisterLog(_DEVICE_OBJECT *a1)
{
  _QWORD *DeviceExtension; // rbx

  DeviceExtension = a1->DeviceExtension;
  if ( !*((_BYTE *)DeviceExtension + 5778) )
  {
    DeviceExtension[673] = 3LL;
    DeviceExtension[674] = &GuidList;
    DeviceExtension[677] = 0LL;
    DeviceExtension[675] = USBPORT_QueryWmiRegInfo;
    DeviceExtension[676] = USBPORT_QueryWmiDataBlock;
    DeviceExtension[680] = USBPORT_FunctionControl;
    DeviceExtension[678] = 0LL;
    DeviceExtension[679] = 0LL;
    if ( IoWMIRegistrationControl(a1, 1u) >= 0 )
      *((_BYTE *)DeviceExtension + 5778) = 1;
  }
}
