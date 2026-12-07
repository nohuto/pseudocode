/*
 * XREFs of ?IncrementBytesResident@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PARTITION@@_K_N@Z
 * Callers:
 *     ?ReAllocateOldResource@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N@Z
 *     ?ReserveResource@VIDMM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@EEEW4VIDMM_PLACEMENT_RESTRICTION@@_K@Z
 * Callees:
 *     ?NotifyMemorySegmentActive@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SEGMENT@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall VIDMM_SEGMENT::IncrementBytesResident(
        VIDMM_SEGMENT *this,
        struct VIDMM_PARTITION *a2,
        __int64 a3,
        char a4)
{
  __int64 v7; // r9
  __int64 v8; // r10
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  unsigned __int64 v12; // rdi

  *((_QWORD *)this + 12) += a3;
  if ( *((_DWORD *)this + 102) != -1 && !a4 )
  {
    v12 = *((_QWORD *)this + 37);
    *((_QWORD *)this + 37) = v12 + a3;
    if ( v12 + a3 > qword_14008C628 && v12 <= qword_14008C628 )
    {
      (*(void (__fastcall **)(_QWORD))(*((_QWORD *)this + 1) + 40008LL))(*(_QWORD *)(*((_QWORD *)this + 1) + 40072LL));
    }
    if ( !v12 )
    {
      VIDMM_GLOBAL::NotifyMemorySegmentActive(*((VIDMM_GLOBAL **)this + 1), this);
    }
  }
  v7 = *((_QWORD *)this + 1);
  v8 = *((unsigned __int16 *)this + 34);
  v9 = *((int *)this + 26);
  v10 = *(_QWORD *)(*(_QWORD *)(v7 + 40328) + 8 * v8);
  if ( (*(_BYTE *)(v10 + 24 * v9 + 648) & 1) != 0 )
  {
    v11 = *(_QWORD *)(384LL * *(unsigned int *)(*(_QWORD *)(v7 + 24) + 240LL) + *((_QWORD *)a2 + 5) + 24) + 344 * v8;
  }
  else
  {
    v11 = v10 + 344 * v9 + 680;
  }
  *(_QWORD *)(v11 + 128) += a3;
}
