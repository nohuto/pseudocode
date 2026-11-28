/*
 * XREFs of ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x1802925F4
 * Callers:
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x180292440 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCancelling@COperationStatusTile@@UEAAXXZ @ 0x1803F5410 (-OnCancelling@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCommandCancelling@COperationStatusTile@@UEAAXXZ @ 0x1803F5520 (-OnCommandCancelling@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCommandPausing@COperationStatusTile@@UEAAXXZ @ 0x1803F55E0 (-OnCommandPausing@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCommandResuming@COperationStatusTile@@UEAAXXZ @ 0x1803F56A0 (-OnCommandResuming@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ @ 0x1803F58C0 (-OnDiscovering@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ @ 0x1803F6280 (-OnExecuting@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnIndeterminate@COperationStatusTile@@UEAAXXZ @ 0x1803F6530 (-OnIndeterminate@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ @ 0x1803F6770 (-OnInterruptingComplete@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPausing@COperationStatusTile@@UEAAXXZ @ 0x1803F69F0 (-OnPausing@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnResuming@COperationStatusTile@@UEAAXXZ @ 0x1803F6AB0 (-OnResuming@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnResumingComplete@COperationStatusTile@@UEAAXXZ @ 0x1803F6B50 (-OnResumingComplete@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z @ 0x1800C9DB0 (-_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z.c)
 *     ?GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z @ 0x1800CD884 (-GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z.c)
 */

__int64 __fastcall COperationStatusTile::_UpdateSummaryFromCache(OperationTileElement **this)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  unsigned __int64 v5[3]; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int64 v6; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v7; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int64 v8; // [rsp+70h] [rbp+18h] BYREF
  unsigned __int64 v9; // [rsp+78h] [rbp+20h] BYREF

  v8 = 0LL;
  v7 = 0LL;
  v6 = 0LL;
  result = COperationStatusTileCache::GetProgressValues(
             (COperationStatusTileCache *)(this + 51),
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
