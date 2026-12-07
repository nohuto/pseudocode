/*
 * XREFs of ?TransferMemoryForwardProgress@VIDMM_PARTITION_SEGMENT@@IEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@PEB_K@Z
 * Callers:
 *     ?TransferMemory@VIDMM_PARTITION_SEGMENT@@IEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@PEAU_MDL@@PEAUVIDMM_LOCAL_ALLOC@@PEA_N4@Z
 * Callees:
 *     ?MemoryTransfer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAUVIDMM_TRANSFER_PARAMETER@@2U_DXGK_TRANSFERFLAGS@@UVIDMM_TRANSFER_FLAGS@@@Z
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 *     ?VidMmMapViewOfAllocation@@YAPEAXPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAPEAX@Z
 *     ?VidMmUnmapViewOfAllocation@@YAXPEAUVIDMM_GLOBAL_ALLOC@@PEAX@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 *     Use64KbPagesForTransfer
 */

void __fastcall VIDMM_PARTITION_SEGMENT::TransferMemoryForwardProgress(
        VIDMM_PARTITION_SEGMENT *this,
        struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2,
        __int64 a3,
        const unsigned __int64 *a4)
{
  int v4; // r13d
  struct VIDMM_GLOBAL_ALLOC *v7; // r14
  bool v8; // al
  unsigned __int64 v9; // rdx
  __int64 v10; // rsi
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  __int64 v13; // rax
  VIDMM_GLOBAL **v14; // rcx
  VIDMM_GLOBAL **v15; // r12
  int v16; // r15d
  __int64 v17; // rax
  __int64 v18; // rcx
  const void *v19; // rdx
  void *v20; // rcx
  __int64 LogicalAddress; // rax
  VIDMM_GLOBAL *v22; // r10
  char v23; // al
  __int64 v24; // rax
  int v25; // [rsp+50h] [rbp-108h]
  void *v27; // [rsp+70h] [rbp-E8h] BYREF
  unsigned __int64 v28; // [rsp+78h] [rbp-E0h]
  unsigned __int64 v29; // [rsp+80h] [rbp-D8h]
  struct VIDMM_GLOBAL_ALLOC *v30; // [rsp+88h] [rbp-D0h]
  __int64 v31; // [rsp+90h] [rbp-C8h]
  VIDMM_PARTITION_SEGMENT *v32; // [rsp+98h] [rbp-C0h]
  VIDMM_GLOBAL **v33; // [rsp+A0h] [rbp-B8h]
  __int64 v34; // [rsp+A8h] [rbp-B0h]
  __int64 v35; // [rsp+B0h] [rbp-A8h]
  VIDMM_GLOBAL **i; // [rsp+B8h] [rbp-A0h]
  LARGE_INTEGER v37; // [rsp+C0h] [rbp-98h] BYREF
  __int64 v38; // [rsp+C8h] [rbp-90h]
  __int64 v39; // [rsp+D0h] [rbp-88h]
  __int64 v40; // [rsp+D8h] [rbp-80h]
  __int128 v41; // [rsp+E0h] [rbp-78h]
  LARGE_INTEGER v42; // [rsp+F0h] [rbp-68h] BYREF
  __int64 v43; // [rsp+F8h] [rbp-60h]
  __int64 v44; // [rsp+100h] [rbp-58h]
  __int64 v45; // [rsp+108h] [rbp-50h]
  __int128 v46; // [rsp+110h] [rbp-48h]

  v4 = a3;
  v32 = this;
  v7 = *(struct VIDMM_GLOBAL_ALLOC **)a2;
  v30 = *(struct VIDMM_GLOBAL_ALLOC **)a2;
  if ( g_IsInternalReleaseOrDbg )
  {
    WdLogNewEntry5_WdTrace(this);
    WdLogGlobalForLineNumber = 1944;
  }
  if ( (byte_14008C2C1 & 1) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer((__int64)this, &EventPerformanceWarning, a3, 2);
  }
  v8 = Use64KbPagesForTransfer((__int64)a2, *((_QWORD *)a2 + 17));
  v9 = *((_QWORD *)a2 + 2);
  v10 = v8 ? 0x10000LL : 4096LL;
  v11 = v9 >> 12;
  v12 = v9 >> 16;
  if ( !v8 )
  {
    v12 = (unsigned int)v11;
  }
  v29 = v12;
  v13 = 0LL;
  v14 = (VIDMM_GLOBAL **)((char *)this + 8);
  for ( i = (VIDMM_GLOBAL **)((char *)this + 8); ; v14 = i )
  {
    v25 = v13;
    v15 = v14;
    v33 = v14;
    if ( (unsigned int)v13 >= (unsigned int)v12 )
    {
      break;
    }
    v16 = 0;
    v27 = 0LL;
    v34 = v13;
    v35 = v13;
    v28 = v10 * v13;
    v31 = v10 * v13;
    v17 = VidMmMapViewOfAllocation(v7, v10 * v13, v10, &v27);
    if ( v17 )
    {
      v18 = (__int64)*v15;
      if ( v4 == 4 )
      {
        v19 = (const void *)v17;
        v20 = *(void **)(v18 + 45288);
      }
      else
      {
        v19 = *(const void **)(v18 + 45288);
        v20 = (void *)v17;
      }
      memmove(v20, v19, v10);
      VidMmUnmapViewOfAllocation(v7, v27);
    }
    else
    {
      v16 = -1073741801;
    }
    if ( v16 < 0 )
    {
      break;
    }
    v42.QuadPart = 0LL;
    v43 = 0LL;
    v44 = 0LL;
    v45 = 0LL;
    v46 = 0LL;
    v37.QuadPart = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    v40 = 0LL;
    v41 = 0LL;
    if ( v4 == 4 )
    {
      LogicalAddress = SysMmGetLogicalAddress(*((void *const *)*v15 + 5663));
      v22 = *v15;
      *(_QWORD *)&v46 = *((_QWORD *)*v15 + 5662);
      *((_QWORD *)&v46 + 1) = v46 + 48;
      v43 = LogicalAddress;
      v39 = (unsigned __int64)v15 & -(__int64)(this != 0LL);
      *((_QWORD *)&v41 + 1) = &a4[v34];
      v38 = 0LL;
      v23 = 3;
    }
    else
    {
      v44 = (unsigned __int64)v15 & -(__int64)(this != 0LL);
      *((_QWORD *)&v46 + 1) = &a4[v35];
      v24 = SysMmGetLogicalAddress(*((void *const *)*v15 + 5663));
      v22 = *v15;
      *(_QWORD *)&v41 = *((_QWORD *)*v15 + 5662);
      *((_QWORD *)&v41 + 1) = v41 + 48;
      v38 = v24;
      v23 = 4;
    }
    VIDMM_GLOBAL::MemoryTransfer(v22, (unsigned __int64 *)v7, v10, v28, &v42, &v37, 0, v23);
    VIDMM_GLOBAL::WaitForAllPagingEngines(*v15, v7);
    v13 = (unsigned int)(v25 + 1);
    LODWORD(v12) = v29;
  }
}
