/*
 * XREFs of ?CheckForPackageInPrivilegedList@CapabilityUtils@@YAJPEBG0PEA_N@Z @ 0x180465438
 * Callers:
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x180465CFC (-GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CapabilityUtils::CheckForPackageInPrivilegedList(
        LPCWSTR StringSid,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        bool *a4)
{
  int v4; // eax
  int ObjectProperties; // ebx

  v4 = dword_1807323A8;
  *(_BYTE *)a3 = 0;
  if ( (v4 & 1) == 0 )
  {
    dword_180731B0C = 0;
    dword_1807323A8 = v4 | 1;
    *(DEVPROPKEY *)byte_180731AF8 = DEVPKEY_DeviceContainer_CustomPrivilegedPackageFamilyNames;
    qword_180731B10 = 0LL;
  }
  ObjectProperties = DevGetObjectProperties(2LL, a2, 0LL, 1LL);
  if ( ObjectProperties >= 0 )
  {
    DevFreeObjectProperties(0LL, 0LL);
    if ( (dword_1807323A8 & 2) == 0 )
    {
      dword_180731B2C = 0;
      dword_1807323A8 |= 2u;
      *(DEVPROPKEY *)byte_180731B18 = DEVPKEY_DeviceContainer_PrivilegedPackageFamilyNames;
      qword_180731B30 = 0LL;
    }
    ObjectProperties = DevGetObjectProperties(2LL, a2, 0LL, 1LL);
    if ( ObjectProperties >= 0 )
      ObjectProperties = -2147418113;
    DevFreeObjectProperties(0LL, 0LL);
  }
  return (unsigned int)ObjectProperties;
}
