/*
 * XREFs of ?FillMemory@VIDMM_PARTITION_SEGMENT@@IEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEAU_MDL@@@Z
 * Callers:
 *     ?TransferToSegment@VIDMM_PARTITION_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 * Callees:
 *     ?FillAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K1IPEBUVIDMM_SEGMENT_BASE@@1PEBUVIDMM_TRANSFER_PARAMETER@@@Z
 *     ?VidMmSysMemPagingFillMemoryLegacy@@YAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEB_K@Z
 *     FillContentWithCpu
 */

void __fastcall VIDMM_PARTITION_SEGMENT::FillMemory(
        VIDMM_PARTITION_SEGMENT *this,
        struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2,
        struct _MDL *a3)
{
  struct VIDMM_GLOBAL **v3; // rdi
  __int64 v4; // r11
  struct VIDMM_GLOBAL_ALLOC *v6; // rsi
  const unsigned __int64 *v7; // rbp
  UINT v8; // edx
  unsigned __int64 v9; // r9
  _QWORD v10[6]; // [rsp+40h] [rbp-38h] BYREF

  v3 = (struct VIDMM_GLOBAL **)((char *)this + 8);
  v4 = *((_QWORD *)this + 1);
  v6 = *(struct VIDMM_GLOBAL_ALLOC **)a2;
  v7 = (const unsigned __int64 *)&a3[1];
  v8 = *(_DWORD *)(v4 + 7032);
  if ( (*((_DWORD *)this + 130) & 1) != 0 )
  {
    v10[5] = a3 + 1;
    v10[0] = 0LL;
    v9 = *((_QWORD *)a2 + 2);
    v10[3] = 0LL;
    v10[4] = 0LL;
    v10[2] = (unsigned __int64)v3 & -(__int64)(this != 0LL);
    v10[1] = 0LL;
    VIDMM_GLOBAL::FillAllocation(
      (ADAPTER_RENDER **)v4,
      v6,
      0LL,
      v9,
      v8,
      0LL,
      0LL,
      (const struct VIDMM_TRANSFER_PARAMETER *)v10);
  }
  else
  {
    if ( v8 )
    {
      FillContentWithCpu((__int64)a2, (__int64)a3, v8, (__int64)this);
    }
    if ( (*(_DWORD *)(*((_QWORD *)v6 + 49) + 4LL) & 0x80u) != 0 )
    {
      VidMmSysMemPagingFillMemoryLegacy(*v3, a2, v7);
    }
  }
}
