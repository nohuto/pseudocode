/*
 * XREFs of ?IsDeviceAHub@@YAKPEAXPEAU_DO_DEVINFO_DATA@@PEAE@Z @ 0x180582FEC
 * Callers:
 *     GetUSBDiskSpeedInformation @ 0x180583330 (GetUSBDiskSpeedInformation.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

DWORD __fastcall IsDeviceAHub(void *a1, struct _DO_DEVINFO_DATA *a2, unsigned __int8 *a3)
{
  unsigned __int8 v4; // al
  _OWORD v6[2]; // [rsp+30h] [rbp-38h] BYREF

  memset(v6, 0, sizeof(v6));
  LODWORD(v6[0]) = 32;
  if ( (unsigned int)DevObjEnumDeviceInterfaces(a1, a2, &GUID_DEVINTERFACE_USB_HUB, 0LL, v6) )
  {
    v4 = 1;
  }
  else
  {
    if ( GetLastError() != 259 )
      return GetLastError();
    v4 = 0;
  }
  *a3 = v4;
  return 0;
}
