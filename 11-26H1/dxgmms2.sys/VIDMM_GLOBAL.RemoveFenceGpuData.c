/*
 * XREFs of ?RemoveFenceGpuData@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_FENCE_STORAGE_PAGE_GPU_DATA@@@Z
 * Callers:
 *     ?ReleaseStoragePageGpuData@VIDMM_FENCE_STORAGE_PAGE@@QEAAXPEAUVIDMM_FENCE_STORAGE_PAGE_GPU_DATA@@@Z
 * Callees:
 *     ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 */

void __fastcall VIDMM_GLOBAL::RemoveFenceGpuData(VIDMM_GLOBAL *this, struct VIDMM_FENCE_STORAGE_PAGE_GPU_DATA *a2)
{
  unsigned __int64 *v3; // rsi
  _QWORD *v5; // rdi
  __int64 v6; // r8
  _QWORD *v7; // rax
  __int64 v8; // rbx
  unsigned __int64 LogicalAddress; // rax
  __int64 v10; // [rsp+20h] [rbp-28h]
  __int64 v11; // [rsp+28h] [rbp-20h]

  v3 = (unsigned __int64 *)((char *)this + 3768);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v3, 0);
  v5 = (_QWORD *)((char *)a2 + 16);
  v3[1] = (unsigned __int64)KeGetCurrentThread();
  v6 = *((_QWORD *)a2 + 2);
  if ( *(struct VIDMM_FENCE_STORAGE_PAGE_GPU_DATA **)(v6 + 8) != (struct VIDMM_FENCE_STORAGE_PAGE_GPU_DATA *)((char *)a2 + 16)
    || (v7 = (_QWORD *)*((_QWORD *)a2 + 3), (_QWORD *)*v7 != v5) )
  {
    __fastfail(3u);
  }
  *v7 = v6;
  *(_QWORD *)(v6 + 8) = v7;
  if ( *((_BYTE *)this + 40100) )
  {
    v8 = *((_QWORD *)a2 + 7);
    LogicalAddress = VidMmiGetLogicalAddress(*((void **)a2 + 8), 0LL);
    LODWORD(v11) = 4;
    LOBYTE(v10) = 0;
    SysMmUnmapPagesFromIommu(
      *(_QWORD *)(*((_QWORD *)this + 3) + 224LL),
      LogicalAddress,
      v8 + 48,
      (unsigned __int64)*(unsigned int *)(v8 + 40) >> 12,
      v10,
      v11,
      (__int64)a2);
  }
  v3[1] = 0LL;
  ExReleasePushLockExclusiveEx(v3, 0);
  KeLeaveCriticalRegion();
  *v5 = 0LL;
  *((_QWORD *)a2 + 3) = 0LL;
}
