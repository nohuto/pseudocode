/*
 * XREFs of ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x180343E00
 * Callers:
 *     ?OnCancelling@COperationStatusTile@@UEAAXXZ @ 0x180332DE0 (-OnCancelling@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCommandCancelling@COperationStatusTile@@UEAAXXZ @ 0x180332F20 (-OnCommandCancelling@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCommandPausing@COperationStatusTile@@UEAAXXZ @ 0x180333000 (-OnCommandPausing@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCommandResuming@COperationStatusTile@@UEAAXXZ @ 0x1803330E0 (-OnCommandResuming@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ @ 0x180333370 (-OnDiscovering@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ @ 0x180333D70 (-OnExecuting@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnIndeterminate@COperationStatusTile@@UEAAXXZ @ 0x180334030 (-OnIndeterminate@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ @ 0x180334300 (-OnInterruptingComplete@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x1803348D0 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPausing@COperationStatusTile@@UEAAXXZ @ 0x180334A20 (-OnPausing@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnResuming@COperationStatusTile@@UEAAXXZ @ 0x180334DB0 (-OnResuming@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnResumingComplete@COperationStatusTile@@UEAAXXZ @ 0x180334E50 (-OnResumingComplete@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ?GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z @ 0x180332080 (-GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z.c)
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z @ 0x180343E6C (-_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z.c)
 */

__int64 __fastcall COperationStatusTile::_UpdateSummaryFromCache(COperationStatusTile *this)
{
  __int64 result; // rax
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // r8
  unsigned __int64 v5[3]; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int64 v6; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v7; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int64 v8; // [rsp+70h] [rbp+18h] BYREF
  unsigned __int64 v9; // [rsp+78h] [rbp+20h] BYREF

  result = COperationStatusTileCache::GetProgressValues(
             (COperationStatusTile *)((char *)this + 416),
             v5,
             &v9,
             &v8,
             &v7,
             0LL,
             &v6);
  if ( (int)result >= 0 )
    return COperationStatusTile::_UpdateSummaryFromValues(this, v3, v4, v8, v7, v6);
  return result;
}
