/*
 * XREFs of PciWalkDevicePathFindPathCallback @ 0x1C0007AA0
 * Callers:
 *     PciWalkDevicePathFindPath @ 0x1C0007000 (PciWalkDevicePathFindPath.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciWalkDevicePathFindPathCallback(__int64 a1, __int64 a2)
{
  __int64 v2; // r9

  v2 = (unsigned int)(*(_DWORD *)a2 - *(_DWORD *)(a2 + 4));
  *(_BYTE *)(*(_QWORD *)(a2 + 8) + 2 * v2 + 6) = *(_BYTE *)(*(_QWORD *)(a1 + 96) + 8LL) & 0x1F;
  *(_BYTE *)(*(_QWORD *)(a2 + 8) + 2 * v2 + 7) = (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 8LL) >> 5) & 7;
  if ( *(_DWORD *)a2 == *(_DWORD *)(a2 + 4) )
    *(_BYTE *)(*(_QWORD *)(a2 + 8) + 5LL) = *(_BYTE *)(*(_QWORD *)(a1 + 56) + 244LL);
  ++*(_DWORD *)(a2 + 4);
  return 0LL;
}
