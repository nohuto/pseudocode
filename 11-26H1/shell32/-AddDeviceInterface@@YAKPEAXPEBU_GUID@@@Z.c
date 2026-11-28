/*
 * XREFs of ?AddDeviceInterface@@YAKPEAXPEBU_GUID@@@Z @ 0x180582C18
 * Callers:
 *     GetUSBDiskSpeedInformation @ 0x180583330 (GetUSBDiskSpeedInformation.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall AddDeviceInterface(void *a1, const struct _GUID *a2)
{
  if ( (unsigned int)DevObjGetClassDevs(a1, a2, 0LL, 18LL, 0LL, 0LL) )
    return 0;
  else
    return GetLastError();
}
