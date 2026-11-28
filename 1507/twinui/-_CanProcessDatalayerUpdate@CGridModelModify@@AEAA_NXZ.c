/*
 * XREFs of ?_CanProcessDatalayerUpdate@CGridModelModify@@AEAA_NXZ @ 0x180589560
 * Callers:
 *     ?OnCommitTimerFired@CGridModelModify@@UEAAJPEA_N@Z @ 0x180587BE0 (-OnCommitTimerFired@CGridModelModify@@UEAAJPEA_N@Z.c)
 *     ?OnTilesLayoutUpdated@CGridModelModify@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x180588660 (-OnTilesLayoutUpdated@CGridModelModify@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CGridModelModify::_CanProcessDatalayerUpdate(CGridModelModify *this)
{
  bool v2; // bp
  int v3; // eax
  char v4; // cl

  v2 = GetTickCount64() - *((_QWORD *)this + 25) < 0x1F4;
  v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 104LL))(*((_QWORD *)this + 8));
  v4 = 0;
  if ( !v3 && !v2 )
    return *((_BYTE *)this + 209) == 0;
  return v4;
}
