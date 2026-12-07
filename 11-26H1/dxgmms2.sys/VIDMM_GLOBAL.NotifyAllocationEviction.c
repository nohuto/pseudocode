/*
 * XREFs of ?NotifyAllocationEviction@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 * Callers:
 *     ?EvictAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?MarkGlobalAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmOpCloseAllocationCommand@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@AEAE@Z
 * Callees:
 *     ?RemoveCommitment@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 *     _guard_dispatch_icall
 *     McTemplateK0x_EtwWriteTransfer
 */

void __fastcall VIDMM_GLOBAL::NotifyAllocationEviction(VIDMM_GLOBAL *this, VIDMM_GLOBAL ***a2, char a3)
{
  VIDMM_GLOBAL *v6; // rsi
  __int64 v7; // rbp
  _DWORD *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned __int64 v12; // rax

  v6 = **a2;
  v7 = *(_QWORD *)v6;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = a2;
    WdLogGlobalForLineNumber = 14056;
  }
  VIDMM_DEVICE::RemoveCommitment(a2[1], (struct VIDMM_ALLOC *)a2, a3);
  if ( !*((_DWORD *)v6 + 19) )
  {
    v8 = (_DWORD *)*((_QWORD *)v6 + 49);
    if ( (*v8 & 0x40000000) == 0 && !v8[4] && (**((_DWORD **)v6 + 49) & 0x20000) == 0 )
    {
      v9 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * ((*(_DWORD *)(*(_QWORD *)v6 + 60LL) >> 2) & 0x3F));
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 256LL))(v9, v7);
      if ( (byte_14008C2C1 & 1) != 0 )
      {
        McTemplateK0x_EtwWriteTransfer(v10, &EventMarkAllocation, v11, a2);
      }
      v12 = *(_QWORD *)(v7 + 16);
      _InterlockedIncrement((volatile signed __int32 *)this + 1804);
      _InterlockedAdd64((volatile signed __int64 *)this + 903, v12);
    }
  }
}
