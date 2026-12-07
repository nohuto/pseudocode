/*
 * XREFs of ?GetParentHubPortNumber@@YAKPEAXPEAU_DO_DEVINFO_DATA@@PEAG@Z
 * Callers:
 *     GetUSBDiskSpeedInformation
 * Callees:
 *     <none>
 */

DWORD __fastcall GetParentHubPortNumber(__int64 a1, struct _DO_DEVINFO_DATA *a2, unsigned __int16 *a3)
{
  __int64 v5; // [rsp+28h] [rbp-30h]
  __int64 v6; // [rsp+38h] [rbp-20h]
  _DWORD v7[6]; // [rsp+40h] [rbp-18h] BYREF
  int v8; // [rsp+78h] [rbp+20h] BYREF

  LODWORD(v6) = 0;
  LODWORD(v5) = 4;
  v8 = 0;
  v7[0] = 0;
  if ( !(unsigned int)DevObjGetDeviceProperty(
                        a1,
                        (__int64)a2,
                        (__int64)&DEVPKEY_Device_Address,
                        (__int64)v7,
                        (__int64)&v8,
                        v5,
                        0LL,
                        v6) )
  {
    return GetLastError();
  }
  *a3 = v8;
  return 0;
}
