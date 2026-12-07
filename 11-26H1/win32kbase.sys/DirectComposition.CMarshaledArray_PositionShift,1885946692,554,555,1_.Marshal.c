/*
 * XREFs of ?Marshal@?$CMarshaledArray@UPositionShift@@$0HAGJEDEE@$0CCK@$0CCL@$00@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 * Callers:
 *     ?EmitUpdateCommands@CInteractionTracker2Marshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?Clear@CMarshaledArrayBase@DirectComposition@@IEAAX_N@Z
 *     ?ValueTypeMarshal@CMarshaledArrayBase@DirectComposition@@IEAA_NPEAPEAVCBatch@2@IW4MILCMD@@1_K@Z
 */

bool __fastcall DirectComposition::CMarshaledArray<PositionShift,1885946692,554,555,1>::Marshal(
        char **this,
        struct DirectComposition::CBatch ***a2,
        int a3)
{
  bool v4; // di

  v4 = DirectComposition::CMarshaledArrayBase::ValueTypeMarshal((__int64)this, a2, a3, 554, 555, 0xCuLL);
  if ( v4 && this[1] )
  {
    DirectComposition::CMarshaledArrayBase::Clear(this, 0);
  }
  return v4;
}
