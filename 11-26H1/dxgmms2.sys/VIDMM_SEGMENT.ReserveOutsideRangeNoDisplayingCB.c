/*
 * XREFs of ?ReserveOutsideRangeNoDisplayingCB@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEA_NPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateOutside@VIDMM_LINEAR_POOL@@QEAAJ_KKE00EEPEAUVIDMM_PHYSICAL_ALLOC@@PEAT_LARGE_INTEGER@@PEAPEAX@Z
 *     ?EnsureFlipQueuesSuspendedForMove@VIDMM_GLOBAL@@QEAAXXZ
 *     ?Free@VIDMM_LINEAR_POOL@@QEAAXPEAX@Z
 *     ?HasOutstandingPresentReferences@VIDMM_GLOBAL_ALLOC_NONPAGED@@QEBA_NXZ
 *     ?IsMovableResourceNoDisplayingCB@VIDMM_SEGMENT@@SA_NPEBUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 */

__int64 __fastcall VIDMM_SEGMENT::ReserveOutsideRangeNoDisplayingCB(
        VIDMM_LINEAR_POOL **this,
        struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2,
        bool *a3,
        unsigned __int64 *a4)
{
  int Outside; // edi
  __int64 v8; // r9
  __int64 v9; // r9
  int v10; // eax
  _QWORD *v11; // rdx

  Outside = 0;
  if ( VIDMM_SEGMENT::IsMovableResourceNoDisplayingCB(a2) )
  {
    Outside = VIDMM_LINEAR_POOL::AllocateOutside(
                this[32],
                *((_QWORD *)a2 + 2),
                *((_DWORD *)a2 + 8),
                v8,
                *a4,
                a4[1],
                1,
                0,
                a2,
                (union _LARGE_INTEGER *)a2 + 16,
                (void **)a2 + 15);
    if ( Outside >= 0
      || (v10 = VIDMM_LINEAR_POOL::AllocateOutside(
                  this[32],
                  *((_QWORD *)a2 + 2),
                  *((_DWORD *)a2 + 8),
                  v9,
                  *a4,
                  a4[1],
                  0,
                  1,
                  a2,
                  (union _LARGE_INTEGER *)a2 + 16,
                  (void **)a2 + 15),
          Outside = v10,
          v10 >= 0) )
    {
      v11 = (_QWORD *)*((_QWORD *)a2 + 19);
      *((_QWORD *)a2 + 17) = this;
      VIDMM_LINEAR_POOL::Free(this[32], v11);
      *((_QWORD *)a2 + 19) = *((_QWORD *)a2 + 15);
      *((_BYTE *)this + 488) = 1;
      if ( VIDMM_GLOBAL_ALLOC_NONPAGED::HasOutstandingPresentReferences(*(VIDMM_GLOBAL_ALLOC_NONPAGED **)(*(_QWORD *)a2 + 392LL)) )
      {
        VIDMM_GLOBAL::EnsureFlipQueuesSuspendedForMove(this[1]);
      }
    }
    else
    {
      WdLogSingleEntry1(3LL, v10);
      WdLogGlobalForLineNumber = 6132;
    }
  }
  return (unsigned int)Outside;
}
