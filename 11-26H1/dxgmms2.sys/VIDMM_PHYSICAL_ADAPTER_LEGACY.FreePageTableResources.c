/*
 * XREFs of ?FreePageTableResources@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     FreePageTableResourcesFromSegment_0
 */

void __fastcall VIDMM_PHYSICAL_ADAPTER_LEGACY::FreePageTableResources(VIDMM_PHYSICAL_ADAPTER_LEGACY *this)
{
  FreePageTableResourcesFromSegment_0((__int64)this, *((_WORD *)this + 99));
  FreePageTableResourcesFromSegment_0((__int64)this, *((_WORD *)this + 101));
  if ( !*((_DWORD *)this + 140) )
  {
    FreePageTableResourcesFromSegment_0((__int64)this, *((_WORD *)this + 98));
    FreePageTableResourcesFromSegment_0((__int64)this, *((_WORD *)this + 100));
  }
}
