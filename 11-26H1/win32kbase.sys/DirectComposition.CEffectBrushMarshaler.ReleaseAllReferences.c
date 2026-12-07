/*
 * XREFs of ?ReleaseAllReferences@CEffectBrushMarshaler@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Clear@?$CMarshaledArray@UPositionShift@@$0HAGJEDEE@$0CCK@$0CCL@$00@DirectComposition@@QEAAXXZ
 *     ?Clear@CResourceMarshalerArrayBase@DirectComposition@@IEAAXPEAVCApplicationChannel@2@_N@Z
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 */

void __fastcall DirectComposition::CEffectBrushMarshaler::ReleaseAllReferences(
        DirectComposition::CEffectBrushMarshaler *this,
        RTL_GENERIC_TABLE *a2)
{
  struct DirectComposition::CResourceMarshaler *v4; // rdx
  struct DirectComposition::CResourceMarshaler *v5; // rdx

  v4 = (struct DirectComposition::CResourceMarshaler *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    DirectComposition::CApplicationChannel::ReleaseResource(a2, v4);
    *((_QWORD *)this + 7) = 0LL;
  }
  v5 = (struct DirectComposition::CResourceMarshaler *)*((_QWORD *)this + 9);
  if ( v5 )
  {
    DirectComposition::CApplicationChannel::ReleaseResource(a2, v5);
    *((_QWORD *)this + 9) = 0LL;
  }
  DirectComposition::CMarshaledArray<PositionShift,1885946692,554,555,1>::Clear((char **)this + 10);
  DirectComposition::CResourceMarshalerArrayBase::Clear(
    (DirectComposition::CEffectBrushMarshaler *)((char *)this + 104),
    a2,
    1);
}
