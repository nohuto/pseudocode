/*
 * XREFs of ?EmitUpdateCommands@CVisualGroupMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Marshal@?$CResourceMarshalerArray@$0COE@$0COF@$00$0JK@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 */

bool __fastcall DirectComposition::CVisualGroupMarshaler::EmitUpdateCommands(
        DirectComposition::CVisualGroupMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  return DirectComposition::CResourceMarshalerArray<740,741,1,154>::Marshal(
           (DirectComposition::CVisualGroupMarshaler *)((char *)this + 56),
           a2,
           *((_DWORD *)this + 8));
}
