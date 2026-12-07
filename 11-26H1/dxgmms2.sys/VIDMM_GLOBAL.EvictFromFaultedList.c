/*
 * XREFs of ?EvictFromFaultedList@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@@Z
 * Callers:
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0x_EtwWriteTransfer
 */

void __fastcall VIDMM_GLOBAL::EvictFromFaultedList(VIDMM_GLOBAL *this, struct VIDMM_DEVICE *a2, __int64 a3)
{
  char *v3; // rdi
  __int64 i; // rbx
  __int64 *v6; // rsi
  __int64 v7; // rbp
  __int64 v8; // rcx
  int v9; // [rsp+20h] [rbp-38h]

  v3 = (char *)a2 + 136;
  for ( i = *((_QWORD *)a2 + 18); (char *)i != v3; i = *(_QWORD *)(i + 8) )
  {
    v6 = **(__int64 ***)(i - 56);
    v7 = *v6;
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = i - 56;
      WdLogGlobalForLineNumber = 11068;
    }
    if ( *((_DWORD *)v6 + 18) == 1 )
    {
      LOBYTE(a3) = 1;
      LOBYTE(v9) = 0;
      v8 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * ((*(_DWORD *)(v7 + 60) >> 2) & 0x3F));
      (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD, int, _QWORD))(*(_QWORD *)v8 + 240LL))(
        v8,
        v7,
        a3,
        0LL,
        v9,
        0LL);
      if ( (byte_14008C2C1 & 1) != 0 )
      {
        McTemplateK0x_EtwWriteTransfer((__int64)this, &EventEvictAllocation, a3, v6);
      }
    }
  }
}
