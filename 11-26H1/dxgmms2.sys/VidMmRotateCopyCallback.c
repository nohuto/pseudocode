/*
 * XREFs of ?VidMmRotateCopyCallback@@YAJPEAU_MDL@@0PEAX@Z
 * Callers:
 *     PartitionRotateCopyCallback
 * Callees:
 *     ?FlushScratchGpuVaRanges@VIDMM_GLOBAL@@QEAAXI@Z
 *     ?IsTdrPending@VIDMM_GLOBAL@@QEBAEXZ
 *     ?MemoryTransfer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAUVIDMM_TRANSFER_PARAMETER@@2U_DXGK_TRANSFERFLAGS@@UVIDMM_TRANSFER_FLAGS@@@Z
 *     ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VidMmRotateCopyCallback(struct _MDL *a1, struct _MDL *a2, char *a3)
{
  unsigned __int64 ByteCount; // rax
  struct _MDL *v6; // r15
  __int64 v7; // rdi
  __int64 v8; // r14
  __int64 v9; // r13
  unsigned __int64 v10; // r12
  __int64 v11; // r8
  struct _MDL *v12; // r9
  int v13; // r10d
  int v14; // eax
  int v15; // eax
  unsigned __int64 LogicalAddress; // rax
  int v17; // eax
  __int64 v18; // rcx
  bool v19; // zf
  struct _MDL *v20; // rax
  __int64 v22; // [rsp+20h] [rbp-59h]
  __int64 v23; // [rsp+20h] [rbp-59h]
  __int64 v24; // [rsp+28h] [rbp-51h]
  __int64 v25; // [rsp+28h] [rbp-51h]
  LARGE_INTEGER v26; // [rsp+40h] [rbp-39h] BYREF
  __int64 v27; // [rsp+48h] [rbp-31h]
  __int64 v28; // [rsp+50h] [rbp-29h]
  __int64 v29; // [rsp+58h] [rbp-21h]
  __int128 v30; // [rsp+60h] [rbp-19h]
  LARGE_INTEGER v31; // [rsp+70h] [rbp-9h] BYREF
  __int64 v32; // [rsp+78h] [rbp-1h]
  __int64 v33; // [rsp+80h] [rbp+7h]
  __int64 v34; // [rsp+88h] [rbp+Fh]
  __int128 v35; // [rsp+90h] [rbp+17h]
  unsigned __int64 v36; // [rsp+E0h] [rbp+67h]
  unsigned __int64 v38; // [rsp+F0h] [rbp+77h]
  __int64 v39; // [rsp+F8h] [rbp+7Fh]

  ByteCount = a1->ByteCount;
  v31.QuadPart = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v26.QuadPart = 0LL;
  v6 = 0LL;
  v27 = 0LL;
  v7 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v36 = ByteCount;
  v8 = *(_QWORD *)(*(_QWORD *)a3 + 56LL);
  v39 = *((_QWORD *)a3 + 1);
  v9 = *(_QWORD *)v39;
  if ( *(char *)(*(_QWORD *)(*(_QWORD *)(v8 + 40328) + 8LL * ((*(_DWORD *)(v39 + 60) >> 2) & 0x3F)) + 572LL) >= 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 31813;
LABEL_3:
    LODWORD(v7) = -1073741823;
LABEL_4:
    v10 = v36;
    goto LABEL_42;
  }
  if ( VIDMM_GLOBAL::IsTdrPending((VIDMM_GLOBAL *)v8) )
  {
    goto LABEL_4;
  }
  v14 = *(_DWORD *)(v11 + 32);
  if ( v14 )
  {
    if ( v14 == 1 )
    {
      *(_DWORD *)(v11 + 32) = v13;
LABEL_12:
      v10 = v36;
      WdLogSingleEntry3(3LL, v9, *((_QWORD *)a3 + 5) + *((_QWORD *)a3 + 7), v36);
      WdLogGlobalForLineNumber = 31874;
      LODWORD(v7) = -1073741823;
      goto LABEL_42;
    }
    if ( v14 == 2 || v14 == 3 && (__rdtsc() >> 4) % 0x64 < 0xA )
    {
      goto LABEL_12;
    }
  }
  if ( *(_BYTE *)(v8 + 40098) != (_BYTE)v13 )
  {
    if ( g_Feature_IntelligentCarveout != (_BYTE)v13 && *(_DWORD *)(*((_QWORD *)a3 + 2) + 100LL) == 3 )
    {
      goto LABEL_3;
    }
    v15 = *((_DWORD *)a3 + 9);
    if ( v15 )
    {
      if ( v15 == 2 )
      {
        v6 = a1;
      }
    }
    else
    {
      v6 = v12;
    }
    LogicalAddress = VidMmiGetLogicalAddress(*(void **)(v9 + 368), *((_QWORD *)a3 + 7) + *((_QWORD *)a3 + 5));
    LODWORD(v24) = 7;
    LOBYTE(v22) = (**(_DWORD **)(v9 + 392) & 0x10) != 0;
    v38 = LogicalAddress;
    v17 = SysMmMapPagesToIommu(
            *(_QWORD *)(*(_QWORD *)(v8 + 24) + 224LL),
            LogicalAddress,
            (__int64)&v6[1],
            (unsigned __int64)v6->ByteCount >> 12,
            v22,
            v24,
            v9);
    v13 = 0;
    LODWORD(v7) = v17;
    if ( v17 < 0 )
    {
      WdLogSingleEntry2(3LL, v9, v17);
      WdLogGlobalForLineNumber = 31925;
      goto LABEL_4;
    }
    v12 = a2;
    v7 = v38;
  }
  v18 = *((_QWORD *)a3 + 2);
  if ( *((_DWORD *)a3 + 9) != v13 )
  {
    if ( g_Feature_IntelligentCarveout == (_BYTE)v13 )
    {
      v33 = *((_QWORD *)a3 + 2);
    }
    else
    {
      v19 = *(_DWORD *)(v18 + 100) == 3;
      v33 = *((_QWORD *)a3 + 2);
      if ( v19 )
      {
        *((_QWORD *)&v35 + 1) = *((_QWORD *)a3 + 9);
LABEL_34:
        *(_QWORD *)&v30 = a1;
        v20 = a1 + 1;
        v27 = v7;
        goto LABEL_35;
      }
    }
    v31 = *(LARGE_INTEGER *)(a3 + 64);
    v34 = *((_QWORD *)a3 + 7);
    goto LABEL_34;
  }
  *((_QWORD *)&v35 + 1) = v12 + 1;
  *(_QWORD *)&v35 = v12;
  v32 = v7;
  if ( g_Feature_IntelligentCarveout == (_BYTE)v13 )
  {
    v28 = v18;
    goto LABEL_28;
  }
  v19 = *(_DWORD *)(v18 + 100) == 3;
  v28 = v18;
  if ( !v19 )
  {
LABEL_28:
    v26 = *(LARGE_INTEGER *)(a3 + 64);
    v29 = *((_QWORD *)a3 + 7);
    goto LABEL_36;
  }
  v20 = (struct _MDL *)*((_QWORD *)a3 + 9);
LABEL_35:
  *((_QWORD *)&v30 + 1) = v20;
LABEL_36:
  v10 = v36;
  VIDMM_GLOBAL::MemoryTransfer(
    (VIDMM_GLOBAL *)v8,
    (unsigned __int64 *)v9,
    v36,
    *((_QWORD *)a3 + 7),
    &v31,
    &v26,
    *((_DWORD *)a3 + 6),
    *((_DWORD *)a3 + 7));
  VIDMM_GLOBAL::WaitForAllPagingEngines((VIDMM_GLOBAL *)v8, (struct VIDMM_GLOBAL_ALLOC *)v9);
  VIDMM_GLOBAL::FlushScratchGpuVaRanges((VIDMM_GLOBAL *)v8, (*(_DWORD *)(v39 + 60) >> 2) & 0x3F);
  if ( VIDMM_GLOBAL::IsTdrPending((VIDMM_GLOBAL *)v8)
    && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v8 + 16) + 744LL) + 3284LL) & 4) != 0 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 4LL, 0LL, 10LL, 0LL);
    WdLogGlobalForLineNumber = 217;
  }
  if ( *(_BYTE *)(v8 + 40098) )
  {
    LODWORD(v25) = 7;
    LOBYTE(v23) = (**(_DWORD **)(v9 + 392) & 0x10) != 0;
    SysMmUnmapPagesFromIommu(
      *(_QWORD *)(*(_QWORD *)(v8 + 24) + 224LL),
      v7,
      (__int64)&v6[1],
      (unsigned __int64)v6->ByteCount >> 12,
      v23,
      v25,
      v9);
  }
  LODWORD(v7) = 0;
LABEL_42:
  *((_QWORD *)a3 + 7) += v10;
  return (unsigned int)v7;
}
