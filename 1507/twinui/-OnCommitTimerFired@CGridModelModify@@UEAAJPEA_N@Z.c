/*
 * XREFs of ?OnCommitTimerFired@CGridModelModify@@UEAAJPEA_N@Z @ 0x180587BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CanProcessDatalayerUpdate@CGridModelModify@@AEAA_NXZ @ 0x180589560 (-_CanProcessDatalayerUpdate@CGridModelModify@@AEAA_NXZ.c)
 *     ?_UpdateTilesLayout@CGridModelModify@@AEAAJ_KPEBVCTileLayoutData@@@Z @ 0x180589B48 (-_UpdateTilesLayout@CGridModelModify@@AEAAJ_KPEBVCTileLayoutData@@@Z.c)
 */

__int64 __fastcall CGridModelModify::OnCommitTimerFired(CGridModelModify *this, bool *a2)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( CGridModelModify::_CanProcessDatalayerUpdate(this) )
  {
    *a2 = 1;
    return (unsigned int)CGridModelModify::_UpdateTilesLayout(this, 0LL, 0LL);
  }
  else
  {
    *a2 = 0;
  }
  return v4;
}
