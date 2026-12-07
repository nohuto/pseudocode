/*
 * XREFs of ?AddDeviceInterface@@YAKPEAXPEBU_GUID@@@Z
 * Callers:
 *     GetUSBDiskSpeedInformation
 * Callees:
 *     <none>
 */

DWORD __fastcall AddDeviceInterface(__int64 a1, const struct _GUID *a2)
{
  if ( (unsigned int)DevObjGetClassDevs(a1, (__int64)a2, 0LL, 18LL, 0LL, 0LL) )
  {
    return 0;
  }
  else
  {
    return GetLastError();
  }
}
