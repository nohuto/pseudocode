/*
 * XREFs of ?ProcessOfferLists@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ProcessSystemMemoryOfferList
 *     TrimSegmentOfferLists
 */

bool __fastcall VIDMM_PHYSICAL_ADAPTER_LEGACY::ProcessOfferLists(VIDMM_PHYSICAL_ADAPTER_LEGACY *this)
{
  __int64 v1; // rsi
  bool v2; // di

  v1 = *((_QWORD *)this + 7);
  v2 = 0;
  if ( *((VIDMM_PHYSICAL_ADAPTER_LEGACY **)this + 237) != (VIDMM_PHYSICAL_ADAPTER_LEGACY *)((char *)this + 1896) )
  {
    v2 = ProcessSystemMemoryOfferList((struct _VIDSCH_SYNC_OBJECT ***)this);
  }
  if ( (*(_DWORD *)(v1 + 6984) & 0x8000) != 0 )
  {
    TrimSegmentOfferLists((__int64)this);
  }
  return v2;
}
