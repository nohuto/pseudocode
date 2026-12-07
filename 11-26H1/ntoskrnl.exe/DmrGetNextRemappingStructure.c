/*
 * XREFs of DmrGetNextRemappingStructure
 * Callers:
 *     DmrEnumerateRmrrDomains
 *     DmrEnumerateSatcDevices
 *     DmrFindDrhdForDeviceScope
 *     DmrValidateDeviceScope
 *     HalpIvtProcessDmarTable
 *     IvtCheckForReservedRegion
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall DmrGetNextRemappingStructure(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r9
  __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r8

  v3 = a1 + *(unsigned int *)(a1 + 4);
  if ( v3 <= a1 )
  {
    return 0LL;
  }
  v5 = 0LL;
  if ( a2 )
  {
    v6 = a2 + *(unsigned __int16 *)(a2 + 2);
  }
  else
  {
    v6 = a1 + 48;
  }
  if ( v6 + 4 >= v6 && v6 + 4 <= v3 )
  {
    v7 = v6 + *(unsigned __int16 *)(v6 + 2);
    if ( v7 > v6 && v7 <= v3 )
    {
      return v6;
    }
  }
  return v5;
}
