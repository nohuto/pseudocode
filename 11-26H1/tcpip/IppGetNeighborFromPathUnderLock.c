/*
 * XREFs of IppGetNeighborFromPathUnderLock @ 0x140116E1C
 * Callers:
 *     IppGetNeighborFromPath @ 0x140116C74 (IppGetNeighborFromPath.c)
 *     IppSetInterfaceMtuAtDpc @ 0x140116CE4 (IppSetInterfaceMtuAtDpc.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x140189230 (IppCommitSetAllSubInterfaceParameters.c)
 * Callees:
 *     IppReferenceNeighborEx @ 0x14001B280 (IppReferenceNeighborEx.c)
 */

__int64 __fastcall IppGetNeighborFromPathUnderLock(__int64 a1)
{
  _DWORD *v2; // rcx

  v2 = *(_DWORD **)(a1 + 192);
  if ( !v2 || *v2 != 1701736521 )
    return 0LL;
  IppReferenceNeighborEx((__int64)v2, 1);
  return *(_QWORD *)(a1 + 192);
}
