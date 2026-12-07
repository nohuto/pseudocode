/*
 * XREFs of ?EvictResource@VIDMM_SYSMEM_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N11PEAUVIDMM_LOCAL_ALLOC@@@Z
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
 *     ?VidMmGetFullPfnArray@@YAPEB_KPEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmSysMemPagingTransferMemoryLegacy@@YAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_NPEB_K@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     McTemplateK0ppq_EtwWriteTransfer
 */

char __fastcall VIDMM_SYSMEM_SEGMENT::EvictResource(
        VIDMM_SYSMEM_SEGMENT *this,
        struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2,
        char a3,
        char a4,
        bool a5,
        struct VIDMM_LOCAL_ALLOC *a6)
{
  struct VIDMM_GLOBAL_ALLOC *v7; // rbx
  VIDMM_GLOBAL *v11; // rcx
  struct VIDMM_LOCAL_ALLOC *v12; // rbp
  __int64 v14; // r8
  const unsigned __int64 *FullPfnArray; // rax
  __int64 v16; // rax
  bool v17; // si
  int v18; // eax

  v7 = *(struct VIDMM_GLOBAL_ALLOC **)a2;
  if ( g_Feature_Largify64KBPrototype )
  {
    v11 = (VIDMM_GLOBAL *)*((_QWORD *)this + 1);
    if ( v7 == *((struct VIDMM_GLOBAL_ALLOC **)v11 + 5581) )
    {
      VIDMM_GLOBAL::StopUpgradingAllocation(v11, *(struct VIDMM_GLOBAL_ALLOC **)a2);
    }
  }
  v12 = a6;
  if ( !a6 )
  {
    v12 = (struct VIDMM_LOCAL_ALLOC *)*((_QWORD *)v7 + 6);
  }
  if ( *(_DWORD *)(*((_QWORD *)this + 1) + 40088LL) )
  {
    if ( a3 )
    {
      VIDMM_SEGMENT::FlushPendingGPUAccess(this, a2);
    }
    VIDMM_GLOBAL::WaitForAllPagingEngines(*((VIDMM_GLOBAL **)this + 1), v7);
    if ( a4 )
    {
      return 0;
    }
  }
  else
  {
    *((_DWORD *)v7 + 6) |= 0x20000u;
  }
  VIDMM_GLOBAL::MakeVirtualAddressRangeNotResident(*((VIDMM_GLOBAL **)this + 1), v7, 1);
  if ( g_Feature_IntelligentCarveout && (*(_DWORD *)(*((_QWORD *)v7 + 49) + 4LL) & 0x80u) != 0 && a3 )
  {
    FullPfnArray = VidMmGetFullPfnArray(v7);
    VidMmSysMemPagingTransferMemoryLegacy(*((struct VIDMM_GLOBAL **)this + 1), a2, 0, FullPfnArray);
  }
  if ( *(_BYTE *)(*((_QWORD *)this + 1) + 40098LL) )
  {
    VIDMM_SEGMENT::UnmapAllocationFromIoMmu(this, (void **)v7);
  }
  v16 = *((_QWORD *)v7 + 49);
  v17 = *(_WORD *)(v16 + 8) == 2;
  if ( (*(_DWORD *)v16 & 0x8000000) == 0 )
  {
    goto LABEL_23;
  }
  if ( (*((_DWORD *)v7 + 8) & 2) == 0 )
  {
    if ( (int)VIDMM_GLOBAL::ChargePinnedBackingStore(*((VIDMM_GLOBAL **)this + 1), *((_QWORD *)a2 + 2)) < 0 )
    {
      goto LABEL_23;
    }
    *((_DWORD *)v7 + 8) |= 2u;
  }
  if ( v17 )
  {
LABEL_23:
    VIDMM_SEGMENT::UnlockAllocationBackingStore(*((VIDMM_GLOBAL ****)this + 1), (struct VIDMM_LOCAL_ALLOC **)v7, v12);
    if ( (*((_DWORD *)v7 + 8) & 2) != 0 )
    {
      VIDMM_GLOBAL::ReturnPinnedBackingStore(*((VIDMM_GLOBAL **)this + 1), *((_QWORD *)a2 + 2));
      *((_DWORD *)v7 + 8) &= ~2u;
    }
  }
  if ( !a5 && VIDMM_GLOBAL::DiscardOfferedAllocation(*((VIDMM_GLOBAL **)this + 1), v7) )
  {
    VIDMM_GLOBAL::ResetBackingStore(*((_QWORD *)this + 1), v7);
    *((_DWORD *)v7 + 8) |= 0x10u;
    *((_QWORD *)v7 + 39) = *(_QWORD *)(*((_QWORD *)this + 1) + 4568LL);
  }
  if ( g_Feature_Largify64KBPrototype )
  {
    v18 = *((_DWORD *)v7 + 6);
    if ( (v18 & 0x40000000) != 0 )
    {
      *((_DWORD *)v7 + 6) = v18 & 0xDFFFFFFF;
    }
  }
  if ( (byte_14008C2C1 & 0x10) != 0 )
  {
    McTemplateK0ppq_EtwWriteTransfer(
      (unsigned __int16)(*((_WORD *)this + 35) + 1),
      &EventPagingOpSysmemUncommit,
      v14,
      *(_QWORD *)(*((_QWORD *)this + 1) + 24LL),
      v7,
      (unsigned __int16)(*((_WORD *)this + 35) + 1));
  }
  return 1;
}
