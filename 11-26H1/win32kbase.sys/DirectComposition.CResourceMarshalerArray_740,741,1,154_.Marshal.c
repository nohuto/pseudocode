/*
 * XREFs of ?Marshal@?$CResourceMarshalerArray@$0COE@$0COF@$00$0JK@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 * Callers:
 *     ?EmitUpdateCommands@CVisualGroupMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?Clear@CResourceMarshalerArrayBase@DirectComposition@@IEAAXPEAVCApplicationChannel@2@_N@Z
 *     ?ReferenceTypeMarshal@CResourceMarshalerArrayBase@DirectComposition@@IEAA_NPEAPEAVCBatch@2@IW4MILCMD@@1@Z
 */

bool __fastcall DirectComposition::CResourceMarshalerArray<740,741,1,154>::Marshal(
        DirectComposition::CResourceMarshalerArrayBase *this,
        struct DirectComposition::CBatch ***a2,
        int a3)
{
  bool v5; // di

  v5 = DirectComposition::CResourceMarshalerArrayBase::ReferenceTypeMarshal(this, a2, a3, 740, 741);
  if ( v5 && *((_QWORD *)this + 1) )
  {
    DirectComposition::CResourceMarshalerArrayBase::Clear(this, (RTL_GENERIC_TABLE *)(*a2)[1], 0);
  }
  return v5;
}
