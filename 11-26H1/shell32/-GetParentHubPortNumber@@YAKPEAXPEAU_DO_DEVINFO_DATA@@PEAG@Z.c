/*
 * XREFs of ?GetParentHubPortNumber@@YAKPEAXPEAU_DO_DEVINFO_DATA@@PEAG@Z @ 0x180582E0C
 * Callers:
 *     GetUSBDiskSpeedInformation @ 0x180583330 (GetUSBDiskSpeedInformation.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall GetParentHubPortNumber(void *a1, struct _DO_DEVINFO_DATA *a2, unsigned __int16 *a3)
{
  _DWORD v5[6]; // [rsp+40h] [rbp-18h] BYREF
  int v6; // [rsp+78h] [rbp+20h] BYREF

  v6 = 0;
  v5[0] = 0;
  if ( !(unsigned int)DevObjGetDeviceProperty(a1, a2, &DEVPKEY_Device_Address, v5, &v6, 4, 0LL, 0) )
    return GetLastError();
  *a3 = v6;
  return 0;
}
