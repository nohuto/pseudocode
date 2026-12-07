/*
 * XREFs of ?SuspendScheduler@ADAPTER_RENDER@@QEAAJEE@Z
 * Callers:
 *     ?AcquireCoreResourceExclusive@DXGADAPTER@@AEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?UpdateGammaRamp@ADAPTER_DISPLAY@@QEAAJI@Z
 * Callees:
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?SuspendVidMmWorkerThread@ADAPTER_RENDER@@AEAAXW4VIDMM_WORKER_THREAD_SUSPEND_REASON@@E@Z
 *     _guard_dispatch_icall
 *     McTemplateK0pqtqq_EtwWriteTransfer
 */

__int64 __fastcall ADAPTER_RENDER::SuspendScheduler(DXGADAPTER **this, char a2, __int64 a3)
{
  char v3; // si
  ADAPTER_RENDER *v5; // rbx
  int v6; // edi
  __int64 v7; // rdx
  __int64 (__fastcall *v8)(DXGADAPTER **, __int64, __int64); // rax
  __int64 v9; // r9
  __int64 v11; // r10

  v3 = a3;
  v5 = (ADAPTER_RENDER *)this;
  if ( *((_DWORD *)this + 189) && DXGADAPTER::IsDxgmms2(this[2]) )
  {
    WdLogSingleEntry5(0LL, 275LL, 39LL, (__int64)this, v11, 0LL);
    WdLogGlobalForLineNumber = 3116;
  }
  v6 = 0;
  if ( !*((_QWORD *)v5 + 96)
    || (ADAPTER_RENDER::SuspendVidMmWorkerThread(v5, (v3 != 0) + 1, a2),
        (this = (DXGADAPTER **)*((_QWORD *)v5 + 93)) == 0LL)
    || (LOBYTE(a3) = v3 != 0,
        v7 = *(_QWORD *)(*((_QWORD *)v5 + 92) + 8LL),
        v8 = *(__int64 (__fastcall **)(DXGADAPTER **, __int64, __int64))(v7 + 784),
        LOBYTE(v7) = a2,
        v6 = v8(this, v7, a3),
        v6 >= 0) )
  {
    v9 = *((_QWORD *)v5 + 2);
    *((_DWORD *)v5 + 189) = 0xFFFF;
    if ( *(_QWORD *)(v9 + 3232) )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0pqtqq_EtwWriteTransfer((__int64)this, &FlushPresentReferencesAndDisableOverlays, a3);
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)(*((_QWORD *)v5 + 92) + 8LL) + 1048LL))(
        *((_QWORD *)v5 + 93),
        0LL,
        *((unsigned int *)v5 + 189),
        0LL,
        *((_DWORD *)v5 + 189));
    }
  }
  return (unsigned int)v6;
}
