/*
 * XREFs of ?RotateCopyCallback@VIDMM_MEMORY_SEGMENT@@KAJPEAU_MDL@@0PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FlushScratchGpuVaRanges@VIDMM_GLOBAL@@QEAAXI@Z
 *     ?IsTdrPending@VIDMM_GLOBAL@@QEBAEXZ
 *     ?MemoryTransfer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAUVIDMM_TRANSFER_PARAMETER@@2U_DXGK_TRANSFERFLAGS@@UVIDMM_TRANSFER_FLAGS@@@Z
 *     ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_MEMORY_SEGMENT::RotateCopyCallback(struct _MDL *a1, struct _MDL *a2, __int64 **a3)
{
  __int64 v4; // rsi
  __int64 v6; // rbx
  __int64 result; // rax
  unsigned __int64 ByteCount; // r15
  LARGE_INTEGER v9; // r8
  unsigned __int64 QuadPart; // r12
  int v11; // eax
  unsigned int v12; // r15d
  __int64 *v13; // rdx
  unsigned __int64 v14; // r9
  __int64 v15; // [rsp+20h] [rbp-59h]
  __int64 v16; // [rsp+20h] [rbp-59h]
  __int64 v17; // [rsp+28h] [rbp-51h]
  __int64 v18; // [rsp+28h] [rbp-51h]
  UINT v19; // [rsp+30h] [rbp-49h]
  LARGE_INTEGER v20[6]; // [rsp+40h] [rbp-39h] BYREF
  LARGE_INTEGER v21[4]; // [rsp+70h] [rbp-9h] BYREF
  __int128 v22; // [rsp+90h] [rbp+17h]
  unsigned __int64 v23; // [rsp+F0h] [rbp+77h]
  __int64 v24; // [rsp+F8h] [rbp+7Fh]

  v4 = (__int64)*a3;
  v6 = a3[1][1];
  v24 = **a3;
  if ( *(char *)(*(_QWORD *)(*(_QWORD *)(v6 + 40328) + 8LL * ((*(_DWORD *)(v24 + 60) >> 2) & 0x3F)) + 572LL) >= 0 )
  {
    return 3221225473LL;
  }
  ByteCount = a1->ByteCount;
  v23 = ByteCount;
  if ( VIDMM_GLOBAL::IsTdrPending((VIDMM_GLOBAL *)v6) )
  {
    a3[4] = (__int64 *)((char *)a3[4] + ByteCount);
  }
  else
  {
    QuadPart = v9.QuadPart;
    if ( *(_BYTE *)(v6 + 40098) != LOBYTE(v9.LowPart) )
    {
      QuadPart = VidMmiGetLogicalAddress(*(void **)(v4 + 368), (__int64)a3[4]);
      LODWORD(v17) = 7;
      LOBYTE(v15) = 0;
      v11 = SysMmMapPagesToIommu(
              *(_QWORD *)(*(_QWORD *)(v6 + 24) + 224LL),
              QuadPart,
              (__int64)&a1[1],
              (unsigned __int64)a1->ByteCount >> 12,
              v15,
              v17,
              v4);
      v9.QuadPart = 0LL;
      v12 = v11;
      if ( v11 < 0 )
      {
        WdLogSingleEntry2(3LL, v4, v11);
        result = v12;
        WdLogGlobalForLineNumber = 3609;
        return result;
      }
      ByteCount = v23;
    }
    v13 = a3[1];
    v14 = (unsigned __int64)a3[4];
    v21[0].QuadPart = (LONGLONG)a3[2];
    v21[1] = v9;
    v20[0] = v9;
    v20[2] = v9;
    v20[3] = v9;
    v21[2].QuadPart = (unsigned __int64)(v13 + 1) & -(__int64)(v13 != 0LL);
    v19 = *((_DWORD *)a3 + 6);
    v22 = 0LL;
    v21[3].QuadPart = v14;
    v20[4].QuadPart = (LONGLONG)a1;
    v20[5].QuadPart = (LONGLONG)&a1[1];
    v20[1].QuadPart = QuadPart;
    VIDMM_GLOBAL::MemoryTransfer((VIDMM_GLOBAL *)v6, (unsigned __int64 *)v4, ByteCount, v14, v21, v20, v19, v9.QuadPart);
    a3[4] = (__int64 *)((char *)a3[4] + ByteCount);
    VIDMM_GLOBAL::WaitForAllPagingEngines((VIDMM_GLOBAL *)v6, (struct VIDMM_GLOBAL_ALLOC *)v4);
    VIDMM_GLOBAL::FlushScratchGpuVaRanges((VIDMM_GLOBAL *)v6, (*(_DWORD *)(v24 + 60) >> 2) & 0x3F);
    if ( VIDMM_GLOBAL::IsTdrPending((VIDMM_GLOBAL *)v6)
      && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 744LL) + 3284LL) & 4) != 0 )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 4LL, 0LL, 10LL, 0LL);
      WdLogGlobalForLineNumber = 217;
    }
    if ( *(_BYTE *)(v6 + 40098) )
    {
      LODWORD(v18) = 7;
      LOBYTE(v16) = 0;
      SysMmUnmapPagesFromIommu(
        *(_QWORD *)(*(_QWORD *)(v6 + 24) + 224LL),
        QuadPart,
        (__int64)&a1[1],
        (unsigned __int64)a1->ByteCount >> 12,
        v16,
        v18,
        v4);
    }
  }
  return 0LL;
}
