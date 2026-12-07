/*
 * XREFs of ?FreePageTableResources@VIDMM_PHYSICAL_ADAPTER_PBMM@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     FreePageTableResourcesFromSegment
 */

void __fastcall VIDMM_PHYSICAL_ADAPTER_PBMM::FreePageTableResources(
        VIDMM_PHYSICAL_ADAPTER_PBMM *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r8

  FreePageTableResourcesFromSegment((__int64)this, *((_WORD *)this + 99), a3);
  FreePageTableResourcesFromSegment((__int64)this, *((_WORD *)this + 101), v4);
  if ( !*((_DWORD *)this + 140) )
  {
    FreePageTableResourcesFromSegment((__int64)this, *((_WORD *)this + 98), v5);
    FreePageTableResourcesFromSegment((__int64)this, *((_WORD *)this + 100), v6);
  }
}
