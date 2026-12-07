/*
 * XREFs of ?RecordVaPagingHistoryEvictCommitAlloc@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@E@Z
 * Callers:
 *     ?CommitResource@VIDMM_APERTURE_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?CommitResource@VIDMM_SYSMEM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEAU_MDL@@_N@Z
 *     ?TransferToSegment@VIDMM_PARTITION_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_NPEAUVIDMM_LOCAL_ALLOC@@1@Z
 *     ?TransferToSystem@VIDMM_PARTITION_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_NPEAUVIDMM_LOCAL_ALLOC@@@Z
 *     EvictResources
 * Callees:
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 */

void __fastcall VIDMM_GLOBAL::RecordVaPagingHistoryEvictCommitAlloc(
        VIDMM_GLOBAL *this,
        struct VIDMM_GLOBAL_ALLOC *a2,
        char a3)
{
  unsigned __int64 *v4; // rsi
  LARGE_INTEGER *v7; // rax
  LARGE_INTEGER *v8; // rcx
  LARGE_INTEGER v9; // rax
  int v10; // edx

  v4 = (unsigned __int64 *)((char *)this + 41160);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v4, 0);
  v4[1] = (unsigned __int64)KeGetCurrentThread();
  v7 = operator new(32, (VIDMM_GLOBAL *)((char *)this + 41184), 0xDu, 0);
  v8 = v7;
  if ( v7 )
  {
    v7[1].QuadPart = (LONGLONG)a2;
    if ( a2 )
    {
      v9 = *(LARGE_INTEGER *)(*((_QWORD *)a2 + 49) + 48LL);
    }
    else
    {
      v9.QuadPart = 0LL;
    }
    v8[2] = v9;
    v10 = (*(_DWORD *)(*(_QWORD *)a2 + 60LL) >> 2) & 0x3F;
    LOBYTE(v8[3].LowPart) = a3;
    v8->LowPart = v10;
  }
  v4[1] = 0LL;
  ExReleasePushLockExclusiveEx(v4, 0);
  KeLeaveCriticalRegion();
}
