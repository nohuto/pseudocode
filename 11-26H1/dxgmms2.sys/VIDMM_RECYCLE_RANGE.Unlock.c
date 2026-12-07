/*
 * XREFs of ?Unlock@VIDMM_RECYCLE_RANGE@@QEAAXXZ
 * Callers:
 *     ?Lock@VIDMM_RECYCLE_MULTIRANGE@@QEAAJPEBUVIDMM_GLOBAL_ALLOC@@_K1W4_LOCK_OPERATION@@PEAVVIDMM_GLOBAL@@@Z
 *     ?Unlock@VIDMM_RECYCLE_MULTIRANGE@@QEAAX_K0@Z
 * Callees:
 *     ?AddToUnlockDebounce@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     McTemplateK0pqq_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_RECYCLE_RANGE::Unlock(VIDMM_RECYCLE_RANGE *this)
{
  __int64 v2; // rcx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rsi
  __int64 *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx

  v2 = *((int *)this + 16);
  if ( (_DWORD)v2 != 2 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 52LL, 3LL, v2, 0LL);
    WdLogGlobalForLineNumber = 217;
    JUMPOUT(0x1400F0D17LL);
  }
  if ( (*((_DWORD *)this + 23))-- == 1 )
  {
    VIDMM_RECYCLE_HEAP_MGR::AddToUnlockDebounce(
      *(VIDMM_RECYCLE_HEAP_MGR **)(*(_QWORD *)(*((_QWORD *)this + 9) + 32LL) + 8LL),
      this);
    WdLogSingleEntry3(4LL, (__int64)this, *((int *)this + 16), 3LL);
    WdLogGlobalForLineNumber = 2256;
    if ( (byte_14008C2C2 & 0x40) != 0 )
    {
      McTemplateK0pqq_EtwWriteTransfer(v4, &EventRecycleRangeTransition, v5, this, *((_DWORD *)this + 16), 3);
    }
    v6 = *((_QWORD *)this + 9);
    v7 = *(__int64 **)(v6 + 152);
    if ( v7 )
    {
      v8 = *v7;
      v9 = 144 * v7[1];
      *(_DWORD *)(v9 + v8) = 2;
      *(_QWORD *)(v9 + v8 + 8) = this;
      RtlCaptureStackBackTrace(1u, 0x10u, (PVOID *)(v9 + v8 + 16), 0LL);
      ++*(_QWORD *)(*(_QWORD *)(v6 + 152) + 8LL);
      v10 = *(_QWORD *)(v6 + 152);
      if ( *(_QWORD *)(v10 + 8) == *(_QWORD *)(v10 + 48) )
      {
        *(_QWORD *)(v10 + 8) = 0LL;
        *(_BYTE *)(*(_QWORD *)(v6 + 152) + 16LL) = 1;
      }
    }
    *((_DWORD *)this + 16) = 3;
  }
}
