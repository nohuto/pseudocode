/*
 * XREFs of ?AllocateOutside@VIDMM_LINEAR_POOL@@QEAAJ_KKE00EEPEAUVIDMM_PHYSICAL_ALLOC@@PEAT_LARGE_INTEGER@@PEAPEAX@Z
 * Callers:
 *     ?ReserveOutsideRangeCB@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEA_NPEAX@Z
 *     ?ReserveOutsideRangeNoDisplayingCB@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEA_NPEAX@Z
 * Callees:
 *     ?Allocate@VIDMM_LINEAR_POOL@@QEAAJ_KKE00EEPEAUVIDMM_PHYSICAL_ALLOC@@PEAT_LARGE_INTEGER@@PEAPEAX@Z
 */

__int64 __fastcall VIDMM_LINEAR_POOL::AllocateOutside(
        VIDMM_LINEAR_POOL *this,
        __int64 a2,
        int a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        char a7,
        char a8,
        struct VIDMM_PHYSICAL_ALLOC *a9,
        union _LARGE_INTEGER *a10,
        void **a11)
{
  __int64 result; // rax
  unsigned __int64 v15; // rcx

  result = 3221225473LL;
  if ( !a5 || (result = VIDMM_LINEAR_POOL::Allocate(this, a2, a3, 1, 0LL, a5, a7, a8, a9, a10, a11), (int)result < 0) )
  {
    v15 = *((_QWORD *)this + 1);
    if ( a6 != v15 )
    {
      return VIDMM_LINEAR_POOL::Allocate(this, a2, a3, 1, a6, v15, a7, a8, a9, a10, a11);
    }
  }
  return result;
}
