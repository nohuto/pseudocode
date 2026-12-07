/*
 * XREFs of ?RequiresAdapterCoreAccessShared@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 * Callers:
 *     DxgkDisplayConfigDeviceInfo
 * Callees:
 *     <none>
 */

char __fastcall DispConfigTypes::RequiresAdapterCoreAccessShared(
        DispConfigTypes *this,
        enum DISPLAYCONFIG_DEVICE_INFO_TYPE a2)
{
  if ( (int)this <= 6 )
  {
    return (_DWORD)this == 6
        || (_DWORD)this == -47
        || (_DWORD)this == -33
        || (_DWORD)this == -27
        || (_DWORD)this == -10
        || (_DWORD)this == 2;
  }
  if ( (_DWORD)this == 7 || (_DWORD)this == 9 || (_DWORD)this == 11 || (_DWORD)this == 15 )
  {
    return 1;
  }
  return (_DWORD)this == 100;
}
