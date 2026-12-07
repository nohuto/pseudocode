/*
 * XREFs of ?TransferAllocationOwnership@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@1@Z
 * Callers:
 *     ?VidMmOpCloseAllocationCommand@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@AEAE@Z
 * Callees:
 *     ?OpenOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@PEAX_NPEAVDXGALLOCATION@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?VidMmRecordAlloc@@YAXPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUVIDMM_PHYSICAL_ALLOC@@PEAVVIDMM_PROCESS@@W4VIDMM_ALLOC_RECORD_TYPE@@@Z
 *     McTemplateK0pqq_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
bool __fastcall VIDMM_GLOBAL::TransferAllocationOwnership(
        VIDMM_GLOBAL *this,
        __int64 **a2,
        struct VIDMM_LOCAL_ALLOC *a3,
        struct VIDMM_LOCAL_ALLOC *a4)
{
  struct VIDMM_LOCAL_ALLOC *v4; // rsi
  __int64 v7; // rdi
  __int64 *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  bool result; // al
  __int64 v12; // r8
  __int64 v13; // rbp
  __int64 *v14; // rbx
  struct VIDMM_PROCESS **v15; // rdx
  __int64 v16; // rcx
  bool v17[8]; // [rsp+20h] [rbp-38h]
  struct DXGALLOCATION *v18; // [rsp+28h] [rbp-30h]
  struct VIDMM_ALLOC *v19; // [rsp+68h] [rbp+10h] BYREF

  v4 = a4;
  v7 = **a2;
  if ( !a4 )
  {
    if ( *(_DWORD *)(v7 + 76) && g_IsInternalRelease )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
      WdLogGlobalForLineNumber = 217;
      goto LABEL_20;
    }
    v8 = a2[2];
    if ( v8 )
    {
      v9 = v8[5];
      if ( v9 )
      {
        v10 = *(_QWORD *)(v9 + 56);
        if ( v10 )
        {
          if ( !*(_DWORD *)(v10 + 64) )
          {
            *(_DWORD *)(v7 + 32) |= 1u;
            goto LABEL_8;
          }
          if ( (**(_DWORD **)(v7 + 392) & 0x10) == 0 )
          {
            v15 = (struct VIDMM_PROCESS **)*((_QWORD *)this + 5065);
            v19 = 0LL;
            if ( (int)VIDMM_GLOBAL::OpenOneAllocation(this, v15, (struct VIDMM_GLOBAL_ALLOC *)v7, 0LL, 0, 0LL, &v19) >= 0 )
            {
              v4 = *(struct VIDMM_LOCAL_ALLOC **)v19;
LABEL_17:
              *(_DWORD *)(v7 + 32) = *(_DWORD *)(v7 + 32) & 0xFFFFFFFB | (v4 != 0LL ? 4 : 0);
              goto LABEL_8;
            }
LABEL_20:
            WdLogSingleEntry1(3LL, v7);
            WdLogGlobalForLineNumber = 30339;
            goto LABEL_17;
          }
        }
      }
    }
  }
LABEL_8:
  if ( (byte_14008C2C1 & 0x10) != 0 )
  {
    if ( v4 )
    {
      v16 = *(unsigned int *)(*((_QWORD *)v4 + 1) + 24LL);
    }
    else
    {
      v16 = 0LL;
    }
    LODWORD(v18) = v16;
    *(_DWORD *)v17 = *(_DWORD *)(*((_QWORD *)a3 + 1) + 24LL);
    McTemplateK0pqq_EtwWriteTransfer(v16, &EventTransferAllocationOwnership, (__int64)a3, v7, *(_QWORD *)v17, v18);
  }
  if ( v4 )
  {
    v12 = *((_QWORD *)a3 + 1);
    if ( v12 )
    {
      v13 = *(_QWORD *)v7;
      if ( (*(_DWORD *)(*(_QWORD *)v7 + 64LL) & 1) != 0 )
      {
        v14 = *(__int64 **)(*((_QWORD *)this + 5041) + 8LL * ((*(_DWORD *)(v13 + 60) >> 2) & 0x3F));
        VidMmRecordAlloc(v14, *(_QWORD *)v7, v12, 1);
        VidMmRecordAlloc(v14, v13, *((_QWORD *)v4 + 1), 0);
      }
    }
  }
  result = v4 != 0LL;
  *(_QWORD *)(v7 + 48) = v4;
  return result;
}
