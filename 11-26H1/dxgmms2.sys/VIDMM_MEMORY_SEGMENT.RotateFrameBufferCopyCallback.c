/*
 * XREFs of ?RotateFrameBufferCopyCallback@VIDMM_MEMORY_SEGMENT@@KAJPEAU_MDL@@0PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FlushScratchGpuVaRanges@VIDMM_GLOBAL@@QEAAXI@Z
 *     ?MemoryTransfer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAUVIDMM_TRANSFER_PARAMETER@@2U_DXGK_TRANSFERFLAGS@@UVIDMM_TRANSFER_FLAGS@@@Z
 *     ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 */

__int64 __fastcall VIDMM_MEMORY_SEGMENT::RotateFrameBufferCopyCallback(struct _MDL *a1, struct _MDL *a2, __int64 **a3)
{
  __int64 v4; // rdi
  __int64 v5; // r14
  __int64 result; // rax
  struct _MDL *v7; // rbx
  unsigned __int64 LogicalAddress; // r13
  ULONG *p_ByteCount; // rsi
  __int64 *v10; // r15
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rbx
  unsigned __int64 v14; // r9
  __int64 *v15; // rdx
  __int64 v16; // [rsp+20h] [rbp-59h]
  __int64 v17; // [rsp+20h] [rbp-59h]
  __int64 v18; // [rsp+28h] [rbp-51h]
  __int64 v19; // [rsp+28h] [rbp-51h]
  UINT v20; // [rsp+30h] [rbp-49h]
  LARGE_INTEGER v21[6]; // [rsp+40h] [rbp-39h] BYREF
  LARGE_INTEGER v22[4]; // [rsp+70h] [rbp-9h] BYREF
  __int128 v23; // [rsp+90h] [rbp+17h]
  struct _MDL *v24; // [rsp+E8h] [rbp+6Fh]
  __int64 v25; // [rsp+F0h] [rbp+77h]

  v24 = a2;
  v4 = (__int64)*a3;
  v5 = a3[1][1];
  v25 = **a3;
  if ( *(char *)(*(_QWORD *)(*(_QWORD *)(v5 + 40328) + 8LL * ((*(_DWORD *)(v25 + 60) >> 2) & 0x3F)) + 572LL) >= 0 )
  {
    return 3221225473LL;
  }
  v7 = a2 + 1;
  LogicalAddress = 0LL;
  p_ByteCount = &a2->ByteCount;
  v10 = (__int64 *)(a3 + 4);
  if ( *(_BYTE *)(v5 + 40098) )
  {
    LogicalAddress = VidMmiGetLogicalAddress(*(void **)(v4 + 368), *v10);
    LODWORD(v18) = 7;
    LOBYTE(v16) = 0;
    v11 = SysMmMapPagesToIommu(
            *(_QWORD *)(*(_QWORD *)(v5 + 24) + 224LL),
            LogicalAddress,
            (__int64)v7,
            (unsigned __int64)*p_ByteCount >> 12,
            v16,
            v18,
            v4);
    v12 = v11;
    if ( v11 < 0 )
    {
      WdLogSingleEntry2(3LL, v4, v11);
      result = v12;
      WdLogGlobalForLineNumber = 3747;
      return result;
    }
    a2 = v24;
  }
  v13 = *p_ByteCount;
  v14 = *v10;
  v21[5].QuadPart = (LONGLONG)&a2[1];
  v22[0].QuadPart = (LONGLONG)a3[2];
  v21[4].QuadPart = (LONGLONG)a2;
  v15 = a3[1];
  v21[0].QuadPart = 0LL;
  v21[2].QuadPart = 0LL;
  v21[3].QuadPart = 0LL;
  v22[1].QuadPart = 0LL;
  v21[1].QuadPart = LogicalAddress;
  v22[3].QuadPart = v14;
  v22[2].QuadPart = (unsigned __int64)(v15 + 1) & -(__int64)(v15 != 0LL);
  v20 = *((_DWORD *)a3 + 6);
  v23 = 0LL;
  VIDMM_GLOBAL::MemoryTransfer((VIDMM_GLOBAL *)v5, (unsigned __int64 *)v4, (unsigned int)v13, v14, v21, v22, v20, 0);
  *v10 += v13;
  VIDMM_GLOBAL::WaitForAllPagingEngines((VIDMM_GLOBAL *)v5, (struct VIDMM_GLOBAL_ALLOC *)v4);
  VIDMM_GLOBAL::FlushScratchGpuVaRanges((VIDMM_GLOBAL *)v5, (*(_DWORD *)(v25 + 60) >> 2) & 0x3F);
  if ( *(_BYTE *)(v5 + 40098) )
  {
    LODWORD(v19) = 7;
    LOBYTE(v17) = 0;
    SysMmUnmapPagesFromIommu(
      *(_QWORD *)(*(_QWORD *)(v5 + 24) + 224LL),
      LogicalAddress,
      (__int64)&v24[1],
      (unsigned __int64)*p_ByteCount >> 12,
      v17,
      v19,
      v4);
  }
  return 0LL;
}
