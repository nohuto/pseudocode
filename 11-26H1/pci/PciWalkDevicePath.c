/*
 * XREFs of PciWalkDevicePath @ 0x14001E5A0
 * Callers:
 *     PciWalkDevicePathCheckBusMasterEnabled @ 0x14001DA4C (PciWalkDevicePathCheckBusMasterEnabled.c)
 *     PciDeviceQueryAtomics @ 0x14001DBBC (PciDeviceQueryAtomics.c)
 *     PciWalkDevicePathCheckE2ETLPPrefix @ 0x14003664C (PciWalkDevicePathCheckE2ETLPPrefix.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciWalkDevicePath(__int64 a1, __int64 (__fastcall *a2)(__int64, __int64), __int64 a3, _QWORD *a4)
{
  __int64 i; // rbx
  __int64 result; // rax

  if ( !a1 || !a2 )
    return 3221225485LL;
  if ( a4 )
    *a4 = 0LL;
  for ( i = *(_QWORD *)(a1 + 144); *(_QWORD *)(i + 176); i = *(_QWORD *)(i + 136) )
  {
    result = a2(i, a3);
    if ( (int)result < 0 )
      return result;
    if ( a4 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(i + 136) + 176LL) )
        *a4 = i;
    }
  }
  return 0LL;
}
