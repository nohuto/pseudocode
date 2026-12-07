/*
 * XREFs of IppIsInterfaceAoacDormant
 * Callers:
 *     IppHandleAddressLifetimeTimeout
 *     IppResolveNeighbor
 *     IppRouteTimeout
 * Callees:
 *     <none>
 */

bool __fastcall IppIsInterfaceAoacDormant(__int64 a1)
{
  return (unsigned __int8)NetioNcmFastCheckIsAoAcCapable()
      && (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 0x1000) != 0
      && (*(_BYTE *)(a1 + 396) & 4) != 0;
}
