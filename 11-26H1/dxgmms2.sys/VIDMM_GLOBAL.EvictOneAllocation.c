/*
 * XREFs of ?EvictOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 * Callers:
 *     ?DestroyPageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVCVirtualAddressAllocator@@_K@Z
 *     ?EvictPageDirectory@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@_KEE@Z
 *     ?EvictPageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVCVirtualAddressAllocator@@_KE@Z
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?UnpinOneAllocation@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_ALLOC@@W4VIDMM_UNPIN_ACTION@@_N@Z
 *     MapInVideoMemory
 * Callees:
 *     ?RemoveCommitment@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 *     ?UnfaultCommitment@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     _guard_dispatch_icall
 *     McTemplateK0x_EtwWriteTransfer
 */

void __fastcall VIDMM_GLOBAL::EvictOneAllocation(VIDMM_GLOBAL *this, __int64 ***a2, __int64 a3)
{
  char v3; // bp
  VIDMM_GLOBAL *v5; // rsi
  __int64 *v6; // r14
  __int64 v7; // r12
  int v8; // eax
  __int64 *v9; // rdi
  __int64 v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  char v14; // [rsp+20h] [rbp-38h]

  v3 = a3;
  v5 = this;
  v6 = **a2;
  v7 = *v6;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = a2;
    WdLogGlobalForLineNumber = 18045;
  }
  v8 = *((_DWORD *)a2 + 7) & 3;
  if ( v8 == 2 )
  {
    v9 = **a2;
    v10 = *v9;
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = a2;
      WdLogGlobalForLineNumber = 14056;
    }
    VIDMM_DEVICE::RemoveCommitment((VIDMM_GLOBAL **)a2[1], (struct VIDMM_ALLOC *)a2, v3);
    if ( !*((_DWORD *)v9 + 19) )
    {
      this = (VIDMM_GLOBAL *)v9[49];
      if ( (*(_DWORD *)this & 0x40000000) == 0 && !*((_DWORD *)this + 4) && (*(_DWORD *)v9[49] & 0x20000) == 0 )
      {
        v12 = *(_QWORD *)(*((_QWORD *)v5 + 5041) + 8LL * ((*(_DWORD *)(*v9 + 60) >> 2) & 0x3F));
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 256LL))(v12, v10);
        if ( (byte_14008C2C1 & 1) != 0 )
        {
          McTemplateK0x_EtwWriteTransfer((__int64)this, &EventMarkAllocation, a3, a2);
        }
        v13 = *(_QWORD *)(v10 + 16);
        _InterlockedIncrement((volatile signed __int32 *)v5 + 1804);
        _InterlockedAdd64((volatile signed __int64 *)v5 + 903, v13);
      }
    }
  }
  else if ( v8 == 1 )
  {
    VIDMM_DEVICE::UnfaultCommitment(this, (struct VIDMM_ALLOC *)a2);
  }
  if ( !v3 || (this = (VIDMM_GLOBAL *)a2[1][1], (*((_DWORD *)this + 38) & 2) != 0) )
  {
    if ( *((_DWORD *)v6 + 18) == 1 )
    {
      LOBYTE(a3) = 1;
      v14 = 0;
      v11 = *(_QWORD *)(*((_QWORD *)v5 + 5041) + 8LL * ((*(_DWORD *)(*v6 + 60) >> 2) & 0x3F));
      (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD, char, _QWORD))(*(_QWORD *)v11 + 240LL))(
        v11,
        v7,
        a3,
        0LL,
        v14,
        0LL);
    }
  }
  if ( (byte_14008C2C1 & 1) != 0 )
  {
    McTemplateK0x_EtwWriteTransfer((__int64)this, &EventEvictAllocation, a3, v6);
  }
}
