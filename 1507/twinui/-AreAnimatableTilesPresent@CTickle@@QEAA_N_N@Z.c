/*
 * XREFs of ?AreAnimatableTilesPresent@CTickle@@QEAA_N_N@Z @ 0x1802F0890
 * Callers:
 *     ?AreAnimatableTilesPresent@CTileView@@UEAA_N_N@Z @ 0x1802CD810 (-AreAnimatableTilesPresent@CTileView@@UEAA_N_N@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?_AreAnimatableTilesPresent@CTickle@@AEAA_NXZ @ 0x1802F1014 (-_AreAnimatableTilesPresent@CTickle@@AEAA_NXZ.c)
 *     ?_RecalculateAnimatableTileData@CTickle@@AEAAJXZ @ 0x1802F19C4 (-_RecalculateAnimatableTileData@CTickle@@AEAAJXZ.c)
 */

char __fastcall CTickle::AreAnimatableTilesPresent(CTickle *this, char a2)
{
  int v4; // ebx
  bool v5; // al
  char v6; // di

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_View_AreTicklesPresent_Start);
  v4 = 0;
  if ( a2 )
    CTickle::_RecalculateAnimatableTileData(this);
  if ( *((int *)this + 48) > 0 || (v5 = CTickle::_AreAnimatableTilesPresent(this), v6 = 0, v5) )
    v6 = 1;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    LOBYTE(v4) = v6 == 0;
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Grid_View_AreTicklesPresent_Stop, v4);
  }
  return v6;
}
