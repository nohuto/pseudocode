/*
 * XREFs of ?ReleaseAllReferences@CInteractionTrackerMarshaler@DirectComposition@@MEAAXPEAVCApplicationChannel@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseAllReferences@CInteractionTrackerBaseMarshaler@DirectComposition@@MEAAXPEAVCApplicationChannel@2@@Z
 *     ?ReleaseManipulationReferences@CInteractionTrackerMarshaler@DirectComposition@@AEAAXPEAVCApplicationChannel@2@@Z
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     ?ReleaseWeakReference@CApplicationChannel@DirectComposition@@QEAAXPEAVCWeakReferenceBase@2@@Z
 *     GreDeleteFastMutex
 */

void __fastcall DirectComposition::CInteractionTrackerMarshaler::ReleaseAllReferences(
        struct DirectComposition::CWeakReferenceBase **this,
        RTL_GENERIC_TABLE *a2)
{
  struct DirectComposition::CWeakReferenceBase **v4; // rbx
  __int64 v5; // rbp
  struct DirectComposition::CResourceMarshaler **v6; // rbx
  __int64 v7; // rbp
  char *v8; // rcx
  struct DirectComposition::CWeakReferenceBase *v9; // rdx
  struct DirectComposition::CWeakReferenceBase *v10; // rdx

  DirectComposition::CInteractionTrackerBaseMarshaler::ReleaseAllReferences(
    (DirectComposition::CInteractionTrackerBaseMarshaler *)this,
    a2);
  DirectComposition::CInteractionTrackerMarshaler::ReleaseManipulationReferences(
    (DirectComposition::CInteractionTrackerMarshaler *)this,
    a2);
  v4 = this + 43;
  v5 = 3LL;
  do
  {
    if ( *v4 )
    {
      DirectComposition::CApplicationChannel::ReleaseWeakReference(a2, *v4);
      *v4 = 0LL;
    }
    ++v4;
    --v5;
  }
  while ( v5 );
  v6 = this + 35;
  v7 = 4LL;
  do
  {
    DirectComposition::CApplicationChannel::ReleaseResource(a2, *(v6 - 4));
    v8 = (char *)*v6;
    *(v6 - 4) = 0LL;
    if ( v8 )
    {
      GreDeleteFastMutex(v8);
      *v6 = 0LL;
    }
    v6[4] = 0LL;
    ++v6;
    --v7;
  }
  while ( v7 );
  v9 = this[29];
  if ( v9 )
  {
    DirectComposition::CApplicationChannel::ReleaseWeakReference(a2, v9);
    this[29] = 0LL;
  }
  v10 = this[30];
  if ( v10 )
  {
    DirectComposition::CApplicationChannel::ReleaseWeakReference(a2, v10);
    this[30] = 0LL;
  }
}
