/*
 * XREFs of ?EmitUpdateCommands@CRegionGeometryMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitUpdateCommands@CGeometryMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     ?Marshal@?$CMarshaledArray@UtagRECT@@$0GHHCEDEE@$0CFJ@$0CFK@$0A@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 */

char __fastcall DirectComposition::CRegionGeometryMarshaler::EmitUpdateCommands(
        DirectComposition::CRegionGeometryMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  char v4; // bl

  v4 = 0;
  if ( DirectComposition::CGeometryMarshaler::EmitUpdateCommands(this, a2) )
  {
    return DirectComposition::CMarshaledArray<tagRECT,1735541572,601,602,0>::Marshal(
             (__int64)this + 96,
             a2,
             *((_DWORD *)this + 8));
  }
  return v4;
}
