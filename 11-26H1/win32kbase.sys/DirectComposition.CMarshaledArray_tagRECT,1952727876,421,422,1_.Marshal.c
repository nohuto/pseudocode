/*
 * XREFs of ?Marshal@?$CMarshaledArray@UtagRECT@@$0HEGEEDEE@$0BKF@$0BKG@$00@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 * Callers:
 *     ?EmitUpdateCommands@CCompositionDynamicTextureMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?Clear@CMarshaledArrayBase@DirectComposition@@IEAAX_N@Z
 *     ?ValueTypeMarshal@CMarshaledArrayBase@DirectComposition@@IEAA_NPEAPEAVCBatch@2@IW4MILCMD@@1_K@Z
 */

bool __fastcall DirectComposition::CMarshaledArray<tagRECT,1952727876,421,422,1>::Marshal(
        char **this,
        struct DirectComposition::CBatch ***a2,
        int a3)
{
  bool v4; // di

  v4 = DirectComposition::CMarshaledArrayBase::ValueTypeMarshal((__int64)this, a2, a3, 421, 422, 0x10uLL);
  if ( v4 && this[1] )
  {
    DirectComposition::CMarshaledArrayBase::Clear(this, 0);
  }
  return v4;
}
