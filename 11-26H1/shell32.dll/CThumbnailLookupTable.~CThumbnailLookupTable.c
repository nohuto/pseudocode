/*
 * XREFs of ??1CThumbnailLookupTable@@QEAA@XZ
 * Callers:
 *     ??_GCThumbnailLookupTable@@QEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z
 *     ?_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z
 *     ?ClearAllNewSystemIconExtractions@CThumbnailLookupTable@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CThumbnailLookupTable::~CThumbnailLookupTable(CThumbnailLookupTable *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CThumbnailLookupTable::`vftable';
  if ( *((int *)this + 3) >= 0 )
  {
    CThumbnailLookupTable::_ClearThumbnailExtraction(this, -1);
    CThumbnailLookupTable::ClearAllNewSystemIconExtractions(this);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 6);
  v2 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  SafeRelease<CTLTStore>((CTLTStore **)this + 2);
  v3 = *((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
