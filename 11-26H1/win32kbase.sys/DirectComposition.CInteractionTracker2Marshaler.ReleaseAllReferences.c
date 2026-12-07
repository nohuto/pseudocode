/*
 * XREFs of ?ReleaseAllReferences@CInteractionTracker2Marshaler@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Clear@?$CMarshaledArray@UPositionShift@@$0HAGJEDEE@$0CCK@$0CCL@$00@DirectComposition@@QEAAXXZ
 *     ?Clear@CMarshaledArrayBase@DirectComposition@@IEAAX_N@Z
 *     ?Clear@CResourceMarshalerArrayBase@DirectComposition@@IEAAXPEAVCApplicationChannel@2@_N@Z
 *     ?ReleaseAllReferences@CInteractionTrackerBaseMarshaler@DirectComposition@@MEAAXPEAVCApplicationChannel@2@@Z
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     ?ReleaseWeakReference@CApplicationChannel@DirectComposition@@QEAAXPEAVCWeakReferenceBase@2@@Z
 */

void __fastcall DirectComposition::CInteractionTracker2Marshaler::ReleaseAllReferences(
        DirectComposition::CInteractionTracker2Marshaler *this,
        RTL_GENERIC_TABLE *a2)
{
  struct DirectComposition::CWeakReferenceBase *v4; // rdx
  struct DirectComposition::CWeakReferenceBase *v5; // rdx
  struct DirectComposition::CResourceMarshaler *v6; // rdx
  struct DirectComposition::CResourceMarshaler *v7; // rdx
  struct DirectComposition::CResourceMarshaler *v8; // rdx
  struct DirectComposition::CResourceMarshaler *v9; // rdx
  struct DirectComposition::CResourceMarshaler *v10; // rdx
  struct DirectComposition::CResourceMarshaler *v11; // rdx

  v4 = (struct DirectComposition::CWeakReferenceBase *)*((_QWORD *)this + 22);
  if ( v4 )
  {
    DirectComposition::CApplicationChannel::ReleaseWeakReference(a2, v4);
    *((_QWORD *)this + 22) = 0LL;
  }
  v5 = (struct DirectComposition::CWeakReferenceBase *)*((_QWORD *)this + 29);
  if ( v5 )
  {
    DirectComposition::CApplicationChannel::ReleaseWeakReference(a2, v5);
    *((_QWORD *)this + 29) = 0LL;
  }
  v6 = (struct DirectComposition::CResourceMarshaler *)*((_QWORD *)this + 35);
  if ( v6 )
  {
    DirectComposition::CApplicationChannel::ReleaseResource(a2, v6);
    *((_QWORD *)this + 35) = 0LL;
  }
  v7 = (struct DirectComposition::CResourceMarshaler *)*((_QWORD *)this + 36);
  if ( v7 )
  {
    DirectComposition::CApplicationChannel::ReleaseResource(a2, v7);
    *((_QWORD *)this + 36) = 0LL;
  }
  v8 = (struct DirectComposition::CResourceMarshaler *)*((_QWORD *)this + 37);
  if ( v8 )
  {
    DirectComposition::CApplicationChannel::ReleaseResource(a2, v8);
    *((_QWORD *)this + 37) = 0LL;
  }
  DirectComposition::CMarshaledArray<PositionShift,1885946692,554,555,1>::Clear((char **)this + 38);
  v9 = (struct DirectComposition::CResourceMarshaler *)*((_QWORD *)this + 42);
  if ( v9 )
  {
    DirectComposition::CApplicationChannel::ReleaseResource(a2, v9);
    *((_QWORD *)this + 42) = 0LL;
  }
  DirectComposition::CMarshaledArray<PositionShift,1885946692,554,555,1>::Clear((char **)this + 43);
  v10 = (struct DirectComposition::CResourceMarshaler *)*((_QWORD *)this + 47);
  if ( v10 )
  {
    DirectComposition::CApplicationChannel::ReleaseResource(a2, v10);
    *((_QWORD *)this + 47) = 0LL;
  }
  DirectComposition::CMarshaledArrayBase::Clear((char **)this + 48, 1);
  v11 = (struct DirectComposition::CResourceMarshaler *)*((_QWORD *)this + 52);
  if ( v11 )
  {
    DirectComposition::CApplicationChannel::ReleaseResource(a2, v11);
    *((_QWORD *)this + 52) = 0LL;
  }
  DirectComposition::CMarshaledArray<PositionShift,1885946692,554,555,1>::Clear((char **)this + 53);
  DirectComposition::CResourceMarshalerArrayBase::Clear(
    (DirectComposition::CInteractionTracker2Marshaler *)((char *)this + 456),
    a2,
    1);
  DirectComposition::CResourceMarshalerArrayBase::Clear(
    (DirectComposition::CInteractionTracker2Marshaler *)((char *)this + 480),
    a2,
    1);
  DirectComposition::CMarshaledArray<PositionShift,1885946692,554,555,1>::Clear((char **)this + 63);
  DirectComposition::CMarshaledArray<PositionShift,1885946692,554,555,1>::Clear((char **)this + 67);
  DirectComposition::CInteractionTrackerBaseMarshaler::ReleaseAllReferences(this, a2);
}
