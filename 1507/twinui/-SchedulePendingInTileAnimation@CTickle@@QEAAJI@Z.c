/*
 * XREFs of ?SchedulePendingInTileAnimation@CTickle@@QEAAJI@Z @ 0x1802F0C78
 * Callers:
 *     ?_UpdateTile@CTileView@@AEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingDataBase@@_N@Z @ 0x1802DABC0 (-_UpdateTile@CTileView@@AEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingDat.c)
 *     ?_PeekTileElement@CTickle@@AEAAJIPEAVElement@DirectUI@@PEAI@Z @ 0x1802F18A0 (-_PeekTileElement@CTickle@@AEAAJIPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?StartInTileAnimation@CTickle@@QEAAJXZ @ 0x18011F3E0 (-StartInTileAnimation@CTickle@@QEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InsertPendingTile@CInTileAnimationScheduler@@QEAAJAEBVCTileLayoutData@@@Z @ 0x1802F2980 (-InsertPendingTile@CInTileAnimationScheduler@@QEAAJAEBVCTileLayoutData@@@Z.c)
 */

__int64 __fastcall CTickle::SchedulePendingInTileAnimation(CTileView **this, unsigned int a2)
{
  CTileView *v4; // rdi
  __int64 v5; // rdi
  __int64 result; // rax
  int v7; // [rsp+30h] [rbp-40h] BYREF
  __int64 v8; // [rsp+38h] [rbp-38h]
  __int64 v9; // [rsp+40h] [rbp-30h]
  int v10; // [rsp+48h] [rbp-28h]
  int v11; // [rsp+4Ch] [rbp-24h]
  int v12; // [rsp+50h] [rbp-20h]
  int v13; // [rsp+54h] [rbp-1Ch]
  int v14; // [rsp+58h] [rbp-18h]
  int v15; // [rsp+5Ch] [rbp-14h]
  __int64 v16; // [rsp+60h] [rbp-10h]

  v7 = 0;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0;
  v4 = *this;
  v14 = 0;
  v16 = 0LL;
  v11 = 1;
  v15 = 1;
  v12 = -1;
  v13 = -1;
  v5 = (*(__int64 (__fastcall **)(CTileView *))(*(_QWORD *)v4 + 40LL))(v4);
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v5 + 32LL))(
             v5,
             a2,
             0LL,
             &v7,
             0LL,
             0LL);
  if ( (int)result >= 0 )
  {
    result = CInTileAnimationScheduler::InsertPendingTile(
               (CInTileAnimationScheduler *)(this + 1),
               (const struct CTileLayoutData *)&v7);
    if ( (int)result >= 0 )
      return CTickle::StartInTileAnimation(this);
  }
  return result;
}
