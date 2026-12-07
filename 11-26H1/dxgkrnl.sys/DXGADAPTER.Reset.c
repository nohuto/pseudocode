/*
 * XREFs of ?Reset@DXGADAPTER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callers:
 *     ?TdrResetFromTimeout@@YAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callees:
 *     ??1DXGCRITICALREGION@@QEAA@XZ
 *     ?AcquireCoreResourceExclusiveWithTracking@DXGADAPTER@@AEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@_N@Z
 *     ?DxgkpAcquireTestLockForStopReset@@YAXXZ
 *     ?Enter@DXGCRITICALREGION@@QEAAXXZ
 *     ?FlushDeferredDestructions@ADAPTER_RENDER@@AEAAXXZ
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?GetFirstProfilerInterface@DXGGLOBAL@@SA?AW4_DXGKETW_PROFILER_TYPE@@XZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?PrepareToReset@DXGADAPTER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?Reset@ADAPTER_DISPLAY@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?Reset@ADAPTER_RENDER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?SuspendVidMmWorkerThread@ADAPTER_RENDER@@AEAAXW4VIDMM_WORKER_THREAD_SUSPEND_REASON@@E@Z
 *     ?TdrCollectDbgInfoStage2@@YAXPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?VidSchSetRecoveryThread@VIDSCH_EXPORT@@QEAAXPEAU_VIDSCH_GLOBAL@@PEAU_KTHREAD@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0pt_EtwWriteTransfer
 */

__int64 __fastcall DXGADAPTER::Reset(DXGADAPTER *this, struct _KTHREAD **a2)
{
  struct _KTHREAD *CurrentThread; // rdi
  unsigned __int64 *v5; // rdi
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // r8
  BOOLEAN i; // al
  __int64 v10; // r8
  int FirstProfilerInterface; // eax
  __int64 v12; // rcx
  ADAPTER_RENDER *v13; // rcx
  struct _TDR_RECOVERY_CONTEXT *v14; // rdx
  DXGADAPTER **v15; // rcx
  __int64 v16; // r8
  __int64 v18; // [rsp+20h] [rbp-68h]
  char v19; // [rsp+90h] [rbp+8h] BYREF
  char v20; // [rsp+91h] [rbp+9h]
  struct _KTHREAD *v21; // [rsp+98h] [rbp+10h]
  LARGE_INTEGER Interval; // [rsp+A0h] [rbp+18h] BYREF

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8916;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pTdrContext", 8916LL, 0LL, 0LL, 0LL, 0LL);
  }
  CurrentThread = KeGetCurrentThread();
  v21 = CurrentThread;
  DxgkpAcquireTestLockForStopReset();
  if ( !DXGADAPTER::IsDxgmms2(this) )
  {
    KeSetEvent((PRKEVENT)((char *)this + 3208), 0, 0);
  }
  if ( !*((_QWORD *)this + 405) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8934;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"this->IsRenderAdapter()", 8934LL, 0LL, 0LL, 0LL, 0LL);
  }
  v20 = 0;
  DXGCRITICALREGION::Enter((DXGCRITICALREGION *)&v19);
  if ( !DXGADAPTER::IsDxgmms2(this) )
  {
    while ( 1 )
    {
      KeEnterCriticalRegion();
      if ( ExTryAcquirePushLockExclusiveEx((PULONG_PTR)this + 17, 0) )
      {
        break;
      }
      KeLeaveCriticalRegion();
      ADAPTER_RENDER::FlushScheduler(*((_QWORD *)this + 405), 4, 0xFFFFFFFFLL, 0);
      Interval.QuadPart = -100000LL;
      KeDelayExecutionThread(0, 0, &Interval);
    }
    *((_QWORD *)this + 18) = KeGetCurrentThread();
    if ( !KeResetEvent((PRKEVENT)this + 2) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 9061;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"OldCoreAccess != 0", 9061LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( bTracingEnabled
      && (qword_1401684C0 & 0x1000000) != 0
      && (qword_1401684C0 & 0x2000) == 0
      && (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000000LL) != 0 )
    {
      LODWORD(v18) = 1;
      McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPreAcquireAdapterLock, v8, this, v18);
    }
    for ( i = ExAcquireResourceExclusiveLite(*((PERESOURCE *)this + 21), 0);
          !i;
          i = ExAcquireResourceExclusiveLite(*((PERESOURCE *)this + 21), 0) )
    {
      *((_DWORD *)this + 1257) = 2;
      FirstProfilerInterface = DXGGLOBAL::GetFirstProfilerInterface();
      v12 = *((_QWORD *)this + 405);
      *((_DWORD *)this + 1258) = FirstProfilerInterface;
      ADAPTER_RENDER::FlushScheduler(v12, 4, 0xFFFFFFFFLL, 0);
      Interval.QuadPart = -100000LL;
      KeDelayExecutionThread(0, 0, &Interval);
    }
    if ( bTracingEnabled
      && (qword_1401684C0 & 0x1000000) != 0
      && (qword_1401684C0 & 0x2000) == 0
      && (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000000LL) != 0 )
    {
      LODWORD(v18) = 1;
      McTemplateK0pt_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        &EventPostAcquireAdapterLock,
        v10,
        this,
        v18);
    }
    *((_DWORD *)this + 44) = 2;
    goto LABEL_45;
  }
  *((_QWORD *)this + 406) = CurrentThread;
  if ( CurrentThread == a2[363] )
  {
    goto LABEL_24;
  }
  v5 = (unsigned __int64 *)((char *)this + 136);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 17, 0);
  *((_QWORD *)this + 18) = KeGetCurrentThread();
  if ( *((_DWORD *)this + 50) != 1 )
  {
    *((_QWORD *)this + 18) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 17, 0);
    KeLeaveCriticalRegion();
    goto LABEL_59;
  }
  if ( !KeResetEvent((PRKEVENT)this + 2) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8969;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"OldCoreAccess != 0", 8969LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( bTracingEnabled
    && (qword_1401684C0 & 0x1000000) != 0
    && (qword_1401684C0 & 0x2000) == 0
    && (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000000LL) != 0 )
  {
    LODWORD(v18) = 1;
    McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPreAcquireAdapterLock, v6, this, v18);
  }
  DXGADAPTER::AcquireCoreResourceExclusiveWithTracking((__int64)this, 2, 0);
  if ( bTracingEnabled
    && (qword_1401684C0 & 0x1000000) != 0
    && (qword_1401684C0 & 0x2000) == 0
    && (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000000LL) != 0 )
  {
    LODWORD(v18) = 1;
    McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPostAcquireAdapterLock, v7, this, v18);
  }
  *((_DWORD *)this + 44) = 2;
  if ( !a2[363] )
  {
LABEL_24:
    KeSetEvent((PRKEVENT)((char *)this + 3208), 0, 0);
    VIDSCH_EXPORT::VidSchSetRecoveryThread(
      *(VIDSCH_EXPORT **)(*((_QWORD *)this + 405) + 736LL),
      *(struct _VIDSCH_GLOBAL **)(*((_QWORD *)this + 405) + 744LL),
      *((struct _KTHREAD **)this + 406));
    DXGADAPTER::PrepareToReset(this, (struct _TDR_RECOVERY_CONTEXT *)a2);
    ADAPTER_RENDER::FlushScheduler(*((_QWORD *)this + 405), 4, 0xFFFFFFFFLL, 0);
    ADAPTER_RENDER::FlushDeferredDestructions(*((DXGDEVICE ***)this + 405));
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 405) + 760LL) + 8LL) + 1104LL))(*(_QWORD *)(*((_QWORD *)this + 405) + 768LL));
    if ( v21 != a2[363] )
    {
      ADAPTER_RENDER::SuspendVidMmWorkerThread(*((ADAPTER_RENDER **)this + 405), 0, 0);
    }
    ADAPTER_RENDER::FlushScheduler(*((_QWORD *)this + 405), 4, 0xFFFFFFFFLL, 0);
LABEL_45:
    ADAPTER_RENDER::FlushScheduler(*((_QWORD *)this + 405), 4, 0xFFFFFFFFLL, 0);
    TdrCollectDbgInfoStage2((struct _TDR_RECOVERY_CONTEXT *)a2);
    v13 = (ADAPTER_RENDER *)*((_QWORD *)this + 405);
    *((_BYTE *)this + 3165) = 0;
    if ( (int)ADAPTER_RENDER::Reset(v13, (struct _TDR_RECOVERY_CONTEXT *)a2) < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 9105;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 9105LL, 0LL, 0LL, 0LL, 0LL);
    }
    v15 = (DXGADAPTER **)*((_QWORD *)this + 404);
    if ( v15 && (int)ADAPTER_DISPLAY::Reset(v15, v14) < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 9113;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 9113LL, 0LL, 0LL, 0LL, 0LL);
    }
    *((_QWORD *)this + 406) = 0LL;
    KeResetEvent((PRKEVENT)((char *)this + 3208));
    v5 = (unsigned __int64 *)((char *)this + 136);
  }
  if ( !DXGADAPTER::IsDxgmms2(this) || a2[363] != v21 )
  {
    v5[1] = 0LL;
    ExReleasePushLockExclusiveEx(v5, 0);
    KeLeaveCriticalRegion();
    if ( bTracingEnabled
      && (qword_1401684C0 & 0x1000000) != 0
      && (qword_1401684C0 & 0x2000) == 0
      && (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000000LL) != 0 )
    {
      McTemplateK0p_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventReleaseAdapterLock, v16, this);
    }
    ExReleaseResourceLite(*((PERESOURCE *)this + 21));
    KeSetEvent((PRKEVENT)this + 2, 0, 0);
  }
LABEL_59:
  DXGCRITICALREGION::~DXGCRITICALREGION((DXGCRITICALREGION *)&v19);
  ExReleasePushLockSharedEx(&PushLock, 0);
  return 0LL;
}
