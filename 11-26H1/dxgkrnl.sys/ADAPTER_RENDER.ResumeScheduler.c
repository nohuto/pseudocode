/*
 * XREFs of ?ResumeScheduler@ADAPTER_RENDER@@QEAAXEE@Z
 * Callers:
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 *     ?UpdateGammaRamp@ADAPTER_DISPLAY@@QEAAJI@Z
 * Callees:
 *     ?ResumeVidMmWorkerThread@ADAPTER_RENDER@@AEAAXEE@Z
 *     _guard_dispatch_icall
 *     McTemplateK0pt_EtwWriteTransfer
 */

void __fastcall ADAPTER_RENDER::ResumeScheduler(ADAPTER_RENDER *this, char a2, char a3)
{
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 (__fastcall *v9)(__int64, __int64); // rax
  int v10; // eax
  int v11; // [rsp+20h] [rbp-18h]

  if ( *((_DWORD *)this + 189) )
  {
    if ( *(_QWORD *)(*((_QWORD *)this + 2) + 3232LL) )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*((_QWORD *)this + 92) + 8LL) + 1056LL))(*((_QWORD *)this + 93));
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        v11 = *((_DWORD *)this + 189);
        McTemplateK0pt_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          &ResumeSchedulerForVidPnSource,
          v6,
          *((_QWORD *)this + 2),
          v11);
      }
    }
    *((_DWORD *)this + 189) = 0;
  }
  v7 = *((_QWORD *)this + 93);
  if ( v7 )
  {
    v8 = *(_QWORD *)(*((_QWORD *)this + 92) + 8LL);
    v9 = *(__int64 (__fastcall **)(__int64, __int64))(v8 + 792);
    LOBYTE(v8) = a3;
    v10 = v9(v7, v8);
    if ( v10 < 0 )
    {
      WdLogSingleEntry5(0LL, 275LL, 19LL, *((_QWORD *)this + 2), v10, 0LL);
      WdLogGlobalForLineNumber = 3217;
    }
    ADAPTER_RENDER::ResumeVidMmWorkerThread(this, a2, a3);
  }
}
