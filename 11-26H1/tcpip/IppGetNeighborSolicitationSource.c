/*
 * XREFs of IppGetNeighborSolicitationSource @ 0x140086794
 * Callers:
 *     IppNeighborSolicitationWorker @ 0x140086570 (IppNeighborSolicitationWorker.c)
 *     IppNeighborTimeout @ 0x14012965C (IppNeighborTimeout.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x14003A1C0 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall IppGetNeighborSolicitationSource(__int64 a1)
{
  __int64 v1; // rax
  __int64 *v2; // rbx
  __int64 v3; // rbx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 88);
  if ( !v1 )
    return IppFindBestSourceAddressOnInterfaceUnderLock(*(_QWORD **)(a1 + 8), (__int128 *)(a1 + 168), 0LL, 0);
  v2 = *(__int64 **)(v1 + 208);
  if ( !v2 )
    return IppFindBestSourceAddressOnInterfaceUnderLock(*(_QWORD **)(a1 + 8), (__int128 *)(a1 + 168), 0LL, 0);
  v3 = *v2;
  if ( *(int *)(v3 + 104) < 3 || *(_QWORD *)(a1 + 8) != *(_QWORD *)(v3 + 8) )
    return IppFindBestSourceAddressOnInterfaceUnderLock(*(_QWORD **)(a1 + 8), (__int128 *)(a1 + 168), 0LL, 0);
  if ( (*(_BYTE *)(v3 + 56) & 1) == 0
    || (result = IppFindBestSourceAddressOnInterfaceUnderLock(*(_QWORD **)(a1 + 8), (__int128 *)(a1 + 168), 0LL, 0)) == 0 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(v3 + 32), 1);
    return v3;
  }
  return result;
}
