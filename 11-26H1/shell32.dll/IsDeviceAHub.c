/*
 * XREFs of ?IsDeviceAHub@@YAKPEAXPEAU_DO_DEVINFO_DATA@@PEAE@Z
 * Callers:
 *     GetUSBDiskSpeedInformation
 * Callees:
 *     __security_check_cookie
 */

DWORD __fastcall IsDeviceAHub(__int64 a1, struct _DO_DEVINFO_DATA *a2, unsigned __int8 *a3)
{
  unsigned __int8 v4; // al
  _OWORD v6[2]; // [rsp+30h] [rbp-38h] BYREF

  memset(v6, 0, sizeof(v6));
  LODWORD(v6[0]) = 32;
  if ( (unsigned int)DevObjEnumDeviceInterfaces(a1, (__int64)a2, (__int64)&GUID_DEVINTERFACE_USB_HUB, 0LL, (__int64)v6) )
  {
    v4 = 1;
  }
  else
  {
    if ( GetLastError() != 259 )
    {
      return GetLastError();
    }
    v4 = 0;
  }
  *a3 = v4;
  return 0;
}
