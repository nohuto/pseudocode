/*
 * XREFs of ?Decommit@VIDMM_RECYCLE_RANGE@@QEAAXXZ
 * Callers:
 *     ?Commit@VIDMM_RECYCLE_MULTIRANGE@@QEAAJEPEAEK@Z
 *     ?Decommit@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 * Callees:
 *     ?AddToDecommitDebounce@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?AddToUnlockDebounce@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?Transition@VIDMM_RECYCLE_RANGE@@QEAAXW4VIDMM_RECYCLE_RANGE_STATE@@@Z
 *     McTemplateK0pqq_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_RECYCLE_RANGE::Decommit(VIDMM_RECYCLE_RANGE *this)
{
  int v1; // esi
  __int64 v2; // rdx
  int v4; // ecx
  _QWORD *v5; // rax
  __int64 v6; // rdx
  VIDMM_RECYCLE_HEAP_MGR *v7; // r8
  _QWORD *v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rbp
  __int64 *v13; // rdx
  VIDMM_RECYCLE_HEAP_MGR **v14; // rcx
  int v15; // edx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rsi
  __int64 *v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // [rsp+20h] [rbp-18h]
  __int64 v29; // [rsp+28h] [rbp-10h]

  v2 = *((int *)this + 16);
  v4 = *((_DWORD *)this + 16) - 1;
  if ( v4 )
  {
    if ( v4 == 2 )
    {
      v5 = (_QWORD *)((char *)this + 104);
      v6 = *((_QWORD *)this + 13);
      v7 = *(VIDMM_RECYCLE_HEAP_MGR **)(*(_QWORD *)(*((_QWORD *)this + 9) + 32LL) + 8LL);
      if ( *(VIDMM_RECYCLE_RANGE **)(v6 + 8) != (VIDMM_RECYCLE_RANGE *)((char *)this + 104)
        || (v8 = (_QWORD *)*((_QWORD *)this + 14), (_QWORD *)*v8 != v5) )
      {
        __fastfail(3u);
      }
      *v8 = v6;
      *(_QWORD *)(v6 + 8) = v8;
      *v5 = 0LL;
      v9 = *((_DWORD *)this + 16);
      *((_QWORD *)this + 14) = 0LL;
      *((_QWORD *)this + 12) = 0LL;
      if ( v9 != 5 )
      {
        if ( (unsigned int)(v9 - 3) > 1 )
        {
          goto LABEL_7;
        }
        v16 = *((_QWORD *)this + 4) - *((_QWORD *)this + 5);
        if ( (__int64)(v16
                     + _InterlockedExchangeAdd64(
                         (volatile signed __int64 *)&VIDMM_RECYCLE_HEAP_MGR::_GlobalOutstandingDebouncedUnlock,
                         v16)) >= 0
          || !g_IsInternalRelease )
        {
          goto LABEL_7;
        }
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
        WdLogGlobalForLineNumber = 217;
      }
      v17 = *((_QWORD *)this + 4) - *((_QWORD *)this + 5);
      if ( (__int64)(v17 + _InterlockedExchangeAdd64(&VIDMM_RECYCLE_HEAP_MGR::_GlobalOutstandingDebouncedDecommit, v17)) < 0
        && g_IsInternalRelease )
      {
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
        WdLogGlobalForLineNumber = 217;
        goto LABEL_18;
      }
LABEL_7:
      VIDMM_RECYCLE_HEAP_MGR::AddToUnlockDebounce(v7, this);
      v1 = 4;
      WdLogSingleEntry3(4LL, (__int64)this, *((int *)this + 16), 4LL);
      WdLogGlobalForLineNumber = 2256;
      if ( (byte_14008C2C2 & 0x40) == 0 )
      {
LABEL_8:
        v12 = *((_QWORD *)this + 9);
        v13 = *(__int64 **)(v12 + 152);
        if ( v13 )
        {
          v18 = *v13;
          v19 = 144 * v13[1];
          *(_DWORD *)(v19 + v18) = 2;
          *(_QWORD *)(v19 + v18 + 8) = this;
          RtlCaptureStackBackTrace(1u, 0x10u, (PVOID *)(v19 + v18 + 16), 0LL);
          ++*(_QWORD *)(*(_QWORD *)(v12 + 152) + 8LL);
          v20 = *(_QWORD *)(v12 + 152);
          if ( *(_QWORD *)(v20 + 8) == *(_QWORD *)(v20 + 48) )
          {
            *(_QWORD *)(v20 + 8) = 0LL;
            *(_BYTE *)(*(_QWORD *)(v12 + 152) + 16LL) = 1;
          }
        }
        *((_DWORD *)this + 16) = v1;
        return;
      }
LABEL_18:
      LODWORD(v29) = v1;
      LODWORD(v28) = *((_DWORD *)this + 16);
      McTemplateK0pqq_EtwWriteTransfer(v10, &EventRecycleRangeTransition, v11, this, v28, v29);
      goto LABEL_8;
    }
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 52LL, 1LL, v2, 0LL);
    WdLogGlobalForLineNumber = 217;
  }
  else
  {
    v14 = *(VIDMM_RECYCLE_HEAP_MGR ***)(*((_QWORD *)this + 9) + 32LL);
    v15 = *(_DWORD *)v14;
    if ( *(_DWORD *)v14 == 3 || (unsigned int)(v15 - 4) <= 2 || (unsigned int)(v15 - 9) <= 1 )
    {
      VIDMM_RECYCLE_RANGE::Transition((__int64)this, 0);
      return;
    }
  }
  VIDMM_RECYCLE_HEAP_MGR::AddToDecommitDebounce(v14[1], this);
  WdLogSingleEntry3(4LL, (__int64)this, *((int *)this + 16), 5LL);
  WdLogGlobalForLineNumber = 2256;
  if ( (byte_14008C2C2 & 0x40) != 0 )
  {
    LODWORD(v29) = 5;
    LODWORD(v28) = *((_DWORD *)this + 16);
    McTemplateK0pqq_EtwWriteTransfer(v21, &EventRecycleRangeTransition, v22, this, v28, v29);
  }
  v23 = *((_QWORD *)this + 9);
  v24 = *(__int64 **)(v23 + 152);
  if ( v24 )
  {
    v25 = *v24;
    v26 = 144 * v24[1];
    *(_DWORD *)(v26 + v25) = 2;
    *(_QWORD *)(v26 + v25 + 8) = this;
    RtlCaptureStackBackTrace(1u, 0x10u, (PVOID *)(v26 + v25 + 16), 0LL);
    ++*(_QWORD *)(*(_QWORD *)(v23 + 152) + 8LL);
    v27 = *(_QWORD *)(v23 + 152);
    if ( *(_QWORD *)(v27 + 8) == *(_QWORD *)(v27 + 48) )
    {
      *(_QWORD *)(v27 + 8) = 0LL;
      *(_BYTE *)(*(_QWORD *)(v23 + 152) + 16LL) = 1;
    }
  }
  *((_DWORD *)this + 16) = 5;
}
