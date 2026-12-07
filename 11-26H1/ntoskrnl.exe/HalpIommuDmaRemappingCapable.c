/*
 * XREFs of HalpIommuDmaRemappingCapable
 * Callers:
 *     <none>
 * Callees:
 *     HalpIommuGetAcpiDeviceMapCount
 *     HalpIommuLocateFromDevice
 *     HalpIommuQueryAcpiDeviceMapping
 *     IommupHvIsDmarStageCompatible
 */

char __fastcall HalpIommuDmaRemappingCapable(__int128 *a1, unsigned int *a2, __int64 a3)
{
  int v5; // eax
  char v7; // bl
  __int128 *v8; // rsi
  unsigned int AcpiDeviceMapCount; // eax
  bool v10; // zf
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h]
  ULONG_PTR *v13; // [rsp+50h] [rbp+8h] BYREF

  v12 = 0LL;
  v11 = 0LL;
  if ( a2 )
  {
    *a2 = 0;
  }
  v5 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 == 5 )
  {
    return 1;
  }
  if ( v5 == 2 )
  {
    if ( (int)HalpIommuQueryAcpiDeviceMapping((__int64)a1, (__int64)&v11) >= 0 )
    {
      v8 = &v11;
      AcpiDeviceMapCount = HalpIommuGetAcpiDeviceMapCount((__int64)a1);
      if ( a2 )
      {
        *a2 = AcpiDeviceMapCount;
      }
      v7 = 1;
      if ( AcpiDeviceMapCount <= 1 )
      {
LABEL_12:
        v13 = 0LL;
        if ( HalpHvIommu )
        {
          if ( IommupHvIsDmarStageCompatible(v8, 0) )
          {
            return v7;
          }
          v10 = !IommupHvIsDmarStageCompatible(v8, 1);
        }
        else
        {
          if ( (int)HalpIommuLocateFromDevice((__int64)v8, &v13, a3) < 0 || !v13 )
          {
            return 0;
          }
          v10 = (v13[58] & 0x180) == 0;
        }
        if ( v10 )
        {
          return 0;
        }
        return v7;
      }
    }
  }
  else
  {
    v7 = 1;
    if ( v5 == 1 )
    {
      v8 = a1;
      goto LABEL_12;
    }
  }
  return 0;
}
