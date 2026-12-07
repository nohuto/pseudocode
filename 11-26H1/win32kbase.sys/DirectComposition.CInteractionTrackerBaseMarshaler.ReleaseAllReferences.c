/*
 * XREFs of ?ReleaseAllReferences@CInteractionTrackerBaseMarshaler@DirectComposition@@MEAAXPEAVCApplicationChannel@2@@Z
 * Callers:
 *     ?ReleaseAllReferences@CInteractionTracker2Marshaler@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 *     ?ReleaseAllReferences@CInteractionTrackerMarshaler@DirectComposition@@MEAAXPEAVCApplicationChannel@2@@Z
 * Callees:
 *     ?RemoveTrackerBindings@CInteractionTrackerBindingManagerMarshaler@DirectComposition@@QEAAXPEAVCApplicationChannel@2@I@Z
 */

void __fastcall DirectComposition::CInteractionTrackerBaseMarshaler::ReleaseAllReferences(
        DirectComposition::CInteractionTrackerBaseMarshaler *this,
        RTL_GENERIC_TABLE *a2)
{
  DirectComposition::CInteractionTrackerBindingManagerMarshaler *v3; // rcx

  v3 = (DirectComposition::CInteractionTrackerBindingManagerMarshaler *)*((_QWORD *)this + 9);
  if ( v3 )
  {
    DirectComposition::CInteractionTrackerBindingManagerMarshaler::RemoveTrackerBindings(v3, a2, *((_DWORD *)this + 8));
    *((_QWORD *)this + 9) = 0LL;
  }
}
