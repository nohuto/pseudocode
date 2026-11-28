/*
 * XREFs of IppIsInterfaceAoacDormant @ 0x14011DC04
 * Callers:
 *     IppResolveNeighbor @ 0x14004CA70 (IppResolveNeighbor.c)
 *     IppHandleAddressLifetimeTimeout @ 0x140097130 (IppHandleAddressLifetimeTimeout.c)
 *     IppRouteTimeout @ 0x140194DFC (IppRouteTimeout.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppIsInterfaceAoacDormant(__int64 a1, __int64 a2)
{
  return (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2)
      && (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 0x1000) != 0
      && (*(_BYTE *)(a1 + 396) & 4) != 0;
}
