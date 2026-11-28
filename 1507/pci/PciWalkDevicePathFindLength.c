/*
 * XREFs of PciWalkDevicePathFindLength @ 0x1C0007098
 * Callers:
 *     PciIommuBusInterface_Constructor @ 0x1C003B000 (PciIommuBusInterface_Constructor.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciWalkDevicePathFindLength(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  __int64 i; // rcx

  result = 0LL;
  *a2 = 1;
  if ( !a1 || !PciWalkDevicePathFindLengthCallback )
    return 3221225485LL;
  for ( i = *(_QWORD *)(a1 + 80); *(_QWORD *)(i + 96); i = *(_QWORD *)(i + 56) )
    ++*a2;
  return result;
}
