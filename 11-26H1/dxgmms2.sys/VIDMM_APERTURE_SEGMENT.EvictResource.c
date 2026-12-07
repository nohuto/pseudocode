/*
 * XREFs of ?EvictResource@VIDMM_APERTURE_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N11PEAUVIDMM_LOCAL_ALLOC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ChargePinnedBackingStore@VIDMM_GLOBAL@@QEAAJ_K@Z
 *     ?DiscardOfferedAllocation@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?FlushPendingGPUAccess@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?MakeVirtualAddressRangeNotResident@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@E@Z
 *     ?ResetBackingStore@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@W4VIDMM_RESET_BACKING_STORE_REASON@@@Z
 *     ?ReturnPinnedBackingStore@VIDMM_GLOBAL@@QEAAX_K@Z
 *     ?StopUpgradingAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?UnlockAllocationBackingStore@VIDMM_SEGMENT@@SAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?UnmapAllocationFromIoMmu@VIDMM_SEGMENT@@IEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?UnmapApertureRange@VIDMM_APERTURE_SEGMENT@@AEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_K11PEBU_MDL@@_N@Z
 *     ?VidMmGetFullPfnArray@@YAPEB_KPEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmSysMemPagingTransferMemoryLegacy@@YAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_NPEB_K@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 */

char __fastcall VIDMM_APERTURE_SEGMENT::EvictResource(
        VIDMM_APERTURE_SEGMENT *this,
        struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2,
        char a3,
        char a4,
        bool a5,
        struct VIDMM_LOCAL_ALLOC *a6)
{
  struct VIDMM_LOCAL_ALLOC *v6; // r15
  struct VIDMM_GLOBAL_ALLOC *v8; // rbx
  VIDMM_GLOBAL *v12; // rcx
  int v13; // ecx
  const unsigned __int64 *FullPfnArray; // rax
  _DWORD *v16; // rdi
  unsigned __int64 v17; // [rsp+20h] [rbp-38h]
  const struct _MDL *v18; // [rsp+28h] [rbp-30h]

  v6 = a6;
  v8 = *(struct VIDMM_GLOBAL_ALLOC **)a2;
  if ( !a6 )
  {
    v6 = (struct VIDMM_LOCAL_ALLOC *)*((_QWORD *)v8 + 6);
  }
  if ( g_Feature_Largify64KBPrototype )
  {
    v12 = (VIDMM_GLOBAL *)*((_QWORD *)this + 1);
    if ( v8 == *((struct VIDMM_GLOBAL_ALLOC **)v12 + 5581) )
    {
      VIDMM_GLOBAL::StopUpgradingAllocation(v12, *(struct VIDMM_GLOBAL_ALLOC **)a2);
    }
  }
  v13 = *((_DWORD *)v8 + 6);
  if ( (v13 & 0x20000) != 0 || (*((_DWORD *)v8 + 7) & 4) != 0 )
  {
    a3 = 0;
  }
  if ( *(_DWORD *)(*((_QWORD *)this + 1) + 40088LL) )
  {
    if ( a3 )
    {
      VIDMM_SEGMENT::FlushPendingGPUAccess(this, a2);
    }
    if ( (*((_DWORD *)v8 + 6) & 0x100000) == 0 && (!a4 || (*((_DWORD *)this + 16) & 0x400000) == 0) )
    {
      VIDMM_APERTURE_SEGMENT::UnmapApertureRange(
        this,
        (struct VIDMM_GLOBAL_ALLOC **)a2,
        (LARGE_INTEGER)(*((_QWORD *)a2 + 2) >> 12),
        *((_QWORD *)a2 + 10) / 4096LL,
        v17,
        v18,
        0);
    }
    VIDMM_GLOBAL::WaitForAllPagingEngines(*((VIDMM_GLOBAL **)this + 1), v8);
    if ( a4 )
    {
      return 0;
    }
  }
  else
  {
    *((_DWORD *)v8 + 6) = v13 | 0x20000;
  }
  VIDMM_GLOBAL::MakeVirtualAddressRangeNotResident(*((VIDMM_GLOBAL **)this + 1), v8, 1);
  if ( g_Feature_IntelligentCarveout && (*(_DWORD *)(*((_QWORD *)v8 + 49) + 4LL) & 0x80u) != 0 && a3 )
  {
    FullPfnArray = VidMmGetFullPfnArray(v8);
    VidMmSysMemPagingTransferMemoryLegacy(*((struct VIDMM_GLOBAL **)this + 1), a2, 0, FullPfnArray);
  }
  if ( *(_BYTE *)(*((_QWORD *)this + 1) + 40098LL) )
  {
    VIDMM_SEGMENT::UnmapAllocationFromIoMmu(this, (void **)v8);
  }
  if ( (**((_DWORD **)v8 + 49) & 0x8000000) == 0 )
  {
    goto LABEL_29;
  }
  v16 = (_DWORD *)((char *)v8 + 32);
  if ( (*((_DWORD *)v8 + 8) & 2) == 0 )
  {
    if ( (int)VIDMM_GLOBAL::ChargePinnedBackingStore(*((VIDMM_GLOBAL **)this + 1), *((_QWORD *)a2 + 2)) >= 0 )
    {
      *v16 |= 2u;
      goto LABEL_31;
    }
LABEL_29:
    VIDMM_SEGMENT::UnlockAllocationBackingStore(*((VIDMM_GLOBAL ****)this + 1), (struct VIDMM_LOCAL_ALLOC **)v8, v6);
    v16 = (_DWORD *)((char *)v8 + 32);
    if ( (*((_DWORD *)v8 + 8) & 2) != 0 )
    {
      VIDMM_GLOBAL::ReturnPinnedBackingStore(*((VIDMM_GLOBAL **)this + 1), *((_QWORD *)a2 + 2));
      *v16 &= ~2u;
    }
  }
LABEL_31:
  if ( !a5 )
  {
    if ( VIDMM_GLOBAL::DiscardOfferedAllocation(*((VIDMM_GLOBAL **)this + 1), v8) )
    {
      VIDMM_GLOBAL::ResetBackingStore(*((_QWORD *)this + 1), v8);
      *v16 |= 0x10u;
      *((_QWORD *)v8 + 39) = *(_QWORD *)(*((_QWORD *)this + 1) + 4568LL);
    }
  }
  return 1;
}
