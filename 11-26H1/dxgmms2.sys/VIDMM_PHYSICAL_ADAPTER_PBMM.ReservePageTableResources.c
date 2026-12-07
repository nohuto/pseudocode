/*
 * XREFs of ?ReservePageTableResources@VIDMM_PHYSICAL_ADAPTER_PBMM@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ReservePageTableResourcesFromSegment
 */

__int64 __fastcall VIDMM_PHYSICAL_ADAPTER_PBMM::ReservePageTableResources(VIDMM_PHYSICAL_ADAPTER_PBMM *this)
{
  __int64 result; // rax

  result = ReservePageTableResourcesFromSegment((__int64)this, *((_WORD *)this + 99));
  if ( (int)result >= 0 )
  {
    result = ReservePageTableResourcesFromSegment((__int64)this, *((_WORD *)this + 101));
    if ( (int)result >= 0 )
    {
      if ( *((_DWORD *)this + 140) )
      {
        return 0LL;
      }
      result = ReservePageTableResourcesFromSegment((__int64)this, *((_WORD *)this + 98));
      if ( (int)result >= 0 )
      {
        result = ReservePageTableResourcesFromSegment((__int64)this, *((_WORD *)this + 100));
        if ( (int)result >= 0 )
        {
          return 0LL;
        }
      }
    }
  }
  return result;
}
