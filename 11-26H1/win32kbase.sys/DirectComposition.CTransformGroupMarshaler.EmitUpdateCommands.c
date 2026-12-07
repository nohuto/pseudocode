/*
 * XREFs of ?EmitUpdateCommands@CTransformGroupMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitUpdateCommands@CPropertyChangeResourceMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0CNF@$0CNG@$0A@$0JB@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 */

char __fastcall DirectComposition::CTransformGroupMarshaler::EmitUpdateCommands(
        DirectComposition::CTransformGroupMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  char v4; // bl

  v4 = 0;
  if ( DirectComposition::CPropertyChangeResourceMarshaler::EmitUpdateCommands(this, a2) )
  {
    return DirectComposition::CResourceMarshalerArray<725,726,0,145>::Marshal(
             (_QWORD *)this + 9,
             a2,
             *((_DWORD *)this + 8));
  }
  return v4;
}
