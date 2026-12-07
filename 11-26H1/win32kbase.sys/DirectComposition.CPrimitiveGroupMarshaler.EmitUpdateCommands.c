/*
 * XREFs of ?EmitUpdateCommands@CPrimitiveGroupMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitAddPrimitivesCommand@CPrimitiveGroupMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetDirtyAndBoundsRectCommand@CPrimitiveGroupMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0NE@$0NB@$0A@$0FM@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0NG@$0NC@$0A@$0BP@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 */

char __fastcall DirectComposition::CPrimitiveGroupMarshaler::EmitUpdateCommands(
        DirectComposition::CPrimitiveGroupMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  char v4; // bl

  v4 = 0;
  if ( DirectComposition::CResourceMarshalerArray<214,210,0,31>::Marshal((_QWORD *)this + 10, a2, *((_DWORD *)this + 8))
    && DirectComposition::CResourceMarshalerArray<212,209,0,92>::Marshal((_QWORD *)this + 13, a2, *((_DWORD *)this + 8))
    && DirectComposition::CPrimitiveGroupMarshaler::EmitAddPrimitivesCommand(this, a2) )
  {
    return DirectComposition::CPrimitiveGroupMarshaler::EmitSetDirtyAndBoundsRectCommand(this, a2) != 0;
  }
  return v4;
}
