/*
 * XREFs of ?ReservePageTableResources@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ReservePageTableResourcesFromSegment_0
 */

__int64 __fastcall VIDMM_PHYSICAL_ADAPTER_LEGACY::ReservePageTableResources(VIDMM_PHYSICAL_ADAPTER_LEGACY *this)
{
  __int64 result; // rax

  result = ReservePageTableResourcesFromSegment_0((__int64)this, *((_WORD *)this + 99));
  if ( (int)result >= 0 )
  {
    result = ReservePageTableResourcesFromSegment_0((__int64)this, *((_WORD *)this + 101));
    if ( (int)result >= 0 )
    {
      if ( *((_DWORD *)this + 140) )
      {
        return 0LL;
      }
      result = ReservePageTableResourcesFromSegment_0((__int64)this, *((_WORD *)this + 98));
      if ( (int)result >= 0 )
      {
        result = ReservePageTableResourcesFromSegment_0((__int64)this, *((_WORD *)this + 100));
        if ( (int)result >= 0 )
        {
          return 0LL;
        }
      }
    }
  }
  return result;
}
