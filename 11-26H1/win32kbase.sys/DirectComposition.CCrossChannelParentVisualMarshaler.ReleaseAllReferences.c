/*
 * XREFs of ?ReleaseAllReferences@CCrossChannelParentVisualMarshaler@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseAllReferences@CVisualMarshaler@DirectComposition@@MEAAXPEAVCApplicationChannel@2@@Z
 */

void __fastcall DirectComposition::CCrossChannelParentVisualMarshaler::ReleaseAllReferences(
        _LIST_ENTRY **this,
        RTL_GENERIC_TABLE *a2)
{
  _LIST_ENTRY *v4; // rdx

  DirectComposition::CVisualMarshaler::ReleaseAllReferences((DirectComposition::CVisualMarshaler *)this, a2);
  v4 = this[42];
  if ( v4 )
  {
    v4->Flink = a2[6].InsertOrderList.Flink;
    a2[6].InsertOrderList.Flink = v4;
    this[42] = 0LL;
  }
}
