/*
 * XREFs of PciWalkDevicePathCheckBusMasterEnabled
 * Callers:
 *     PciIommuBusInterface_GetDeviceProperties
 * Callees:
 *     PciWalkDevicePath
 */

__int64 __fastcall PciWalkDevicePathCheckBusMasterEnabled(__int64 a1, _BYTE *a2)
{
  unsigned __int8 v2; // cf
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = _bittest64((const signed __int64 *)(a1 + 1712), 0x21u);
  v5 = 0LL;
  if ( v2 )
  {
    *a2 = 0;
    return 0LL;
  }
  else
  {
    *a2 = 1;
    result = PciWalkDevicePath(
               a1,
               (__int64 (__fastcall *)(__int64, __int64))PciWalkDevicePathCheckBusMasterEnabledCallback,
               (__int64)a2,
               &v5);
    if ( (int)result >= 0 && *a2 && v5 && (*(_DWORD *)(v5 + 1112) & 0x400000) != 0 )
    {
      *a2 = 0;
    }
  }
  return result;
}
