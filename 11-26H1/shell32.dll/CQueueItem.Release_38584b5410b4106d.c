/*
 * XREFs of ?Release@CQueueItem@@UEAAKXZ
 * Callers:
 *     ??$SafeRelease@VCThumbnailQueueItem@@@@YAXPEAPEAVCThumbnailQueueItem@@@Z
 *     ?_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z
 *     ?DestroyTLTItem@@YAHPEAU_tltnode@@PEAX@Z
 *     ?Release@CQueueItem@@W7EAAKXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CQueueItem::Release(CQueueItem *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 5);
  if ( !v1 && this )
  {
    (*(void (__fastcall **)(CQueueItem *, __int64))(*(_QWORD *)this + 56LL))(this, 1LL);
  }
  return v1;
}
