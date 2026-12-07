/*
 * XREFs of ?AcquireCoreResourceExclusive@DXGADAPTER@@AEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 * Callers:
 *     ?AcquireCoreSync@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_LEVEL@@@Z
 *     ?AcquireExclusive@COREACCESS@@QEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?AcquireLocksForPowerStateD3transition@DXGADAPTER@@QEAAXXZ
 *     ?AcquireLocksForStop@DXGADAPTER@@QEAAXPEA_K@Z
 *     ?IommuBeginExclusiveAccess@ADAPTER_RENDER@@CAXPEAUSYSMM_ADAPTER@@PEAX@Z
 * Callees:
 *     ?AcquireCoreResourceExclusiveWithTracking@DXGADAPTER@@AEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@_N@Z
 *     ?AcquireDeviceLockForAllDevices@DXGPROCESS@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?Flush@ADAPTER_DISPLAY@@QEAAXXZ
 *     ?FlushAllDevice@DXGPROCESS@@QEAAXPEBVDXGADAPTER@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetFirstProfilerInterface@DXGGLOBAL@@SA?AW4_DXGKETW_PROFILER_TYPE@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReleaseDeviceLockForAllDevices@DXGPROCESS@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?StartCoreDripsBlockerTracking@DXGGLOBAL@@QEAAX_KPEBDPEAU_EPROCESS@@@Z
 *     ?SuspendScheduler@ADAPTER_RENDER@@QEAAJEE@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     DpiEnableD3Requests
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pt_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::AcquireCoreResourceExclusive(__int64 a1, int a2, char a3)
{
  int v5; // r15d
  __int64 v6; // r8
  __int64 v7; // r8
  int FirstProfilerInterface; // eax
  __int64 v9; // r8
  bool v10; // zf
  DXGGLOBAL *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct _EPROCESS *v14; // rax
  DXGGLOBAL *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  struct _EPROCESS *v18; // rax
  __int64 v19; // r8
  char v20; // r13
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v25; // r15
  int v26; // r13d
  __int64 v27; // rax
  DXGGLOBAL *Global; // rbx
  __int64 v29; // rdx
  __int64 v30; // rcx
  struct _EPROCESS *CurrentProcess; // rax
  char v32; // dl
  __int64 v33; // r8
  __int64 v34; // r8
  __int64 v35; // rax
  __int64 v36; // [rsp+20h] [rbp-58h]
  char v38; // [rsp+98h] [rbp+20h]

  v5 = a2;
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 168)) )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, a1, 0LL, 0LL);
    WdLogGlobalForLineNumber = 4143;
  }
  if ( v5 == 3 )
  {
    KeEnterCriticalRegion();
    Current = DXGPROCESS::GetCurrent(v23, v22);
    v25 = Current;
    v26 = a3 & 2;
    if ( v26 )
    {
      if ( !Current )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 4205;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess", 4205LL, 0LL, 0LL, 0LL, 0LL);
      }
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v25 + 27, 0);
      *((_QWORD *)v25 + 28) = KeGetCurrentThread();
      DXGPROCESS::AcquireDeviceLockForAllDevices((struct _KTHREAD **)v25, (struct DXGADAPTER *)a1);
      v27 = *(_QWORD *)(a1 + 3240);
      if ( v27 && *(_QWORD *)(v27 + 744) )
      {
        DXGPROCESS::FlushAllDevice((struct _KTHREAD **)v25, (const struct DXGADAPTER *)a1);
      }
    }
    Global = DXGGLOBAL::GetGlobal();
    CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(v30, v29);
    DXGGLOBAL::StartCoreDripsBlockerTracking(Global, *(_QWORD *)(a1 + 232), 0LL, CurrentProcess);
    v32 = DXGADAPTER::TryWakeUpFromD3State((DXGADAPTER *)a1);
    v38 = v32;
    if ( bTracingEnabled
      && (qword_1401684C0 & 0x1000000) != 0
      && (qword_1401684C0 & 0x2000) == 0
      && (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000000LL) != 0 )
    {
      LODWORD(v36) = 1;
      McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPreAcquireAdapterLock, v33, a1, v36);
      v32 = v38;
    }
    DXGADAPTER::AcquireCoreResourceExclusiveWithTracking(a1, 3, v32 != 0);
    if ( bTracingEnabled
      && (qword_1401684C0 & 0x1000000) != 0
      && (qword_1401684C0 & 0x2000) == 0
      && (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000000LL) != 0 )
    {
      LODWORD(v36) = 1;
      McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPostAcquireAdapterLock, v34, a1, v36);
    }
    if ( *(_DWORD *)(a1 + 200) == 1 )
    {
      DpiEnableD3Requests(*(_QWORD *)(a1 + 216));
    }
    v35 = *(_QWORD *)(a1 + 3240);
    if ( v35 && *(_QWORD *)(v35 + 744) )
    {
      if ( *(_BYTE *)(v35 + 752) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 4248;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"this->GetRenderCore()->m_bSchedulerSuspendedByAcquireCoreResource == FALSE",
          4248LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( (int)ADAPTER_RENDER::SuspendScheduler(*(DXGADAPTER ***)(a1 + 3240), 0, 0LL) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 4250;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"NT_SUCCESS(SchedulerStatus)",
          4250LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      *(_BYTE *)(*(_QWORD *)(a1 + 3240) + 752LL) = 1;
    }
    if ( !*(_QWORD *)(a1 + 3240) )
    {
      ADAPTER_DISPLAY::Flush(*(ADAPTER_DISPLAY **)(a1 + 3232));
    }
    if ( v26 )
    {
      DXGPROCESS::ReleaseDeviceLockForAllDevices((struct _KTHREAD **)v25, (struct DXGADAPTER *)a1);
      *((_QWORD *)v25 + 28) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v25 + 27, 0);
      KeLeaveCriticalRegion();
    }
    v5 = a2;
    goto LABEL_13;
  }
  KeEnterCriticalRegion();
  if ( (a3 & 1) == 0 )
  {
    v15 = DXGGLOBAL::GetGlobal();
    v18 = (struct _EPROCESS *)PsGetCurrentProcess(v17, v16);
    DXGGLOBAL::StartCoreDripsBlockerTracking(v15, *(_QWORD *)(a1 + 232), 0LL, v18);
    v20 = DXGADAPTER::TryWakeUpFromD3State((DXGADAPTER *)a1);
    if ( bTracingEnabled
      && (qword_1401684C0 & 0x1000000) != 0
      && (qword_1401684C0 & 0x2000) == 0
      && (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000000LL) != 0 )
    {
      LODWORD(v36) = 1;
      McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPreAcquireAdapterLock, v19, a1, v36);
    }
    DXGADAPTER::AcquireCoreResourceExclusiveWithTracking(a1, v5, v20 != 0);
    if ( bTracingEnabled
      && (qword_1401684C0 & 0x1000000) != 0
      && (qword_1401684C0 & 0x2000) == 0
      && (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000000LL) != 0 )
    {
      LODWORD(v36) = 1;
      McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPostAcquireAdapterLock, v21, a1, v36);
    }
    if ( *(_DWORD *)(a1 + 200) == 1 )
    {
      DpiEnableD3Requests(*(_QWORD *)(a1 + 216));
    }
    goto LABEL_11;
  }
  if ( bTracingEnabled
    && (qword_1401684C0 & 0x1000000) != 0
    && (qword_1401684C0 & 0x2000) == 0
    && (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000000LL) != 0 )
  {
    LODWORD(v36) = 1;
    McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPreAcquireAdapterLock, v6, a1, v36);
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 168), 0);
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 168)) )
  {
    *(_DWORD *)(a1 + 5028) = v5;
    FirstProfilerInterface = DXGGLOBAL::GetFirstProfilerInterface();
    v10 = bTracingEnabled == 0;
    *(_DWORD *)(a1 + 5032) = FirstProfilerInterface;
    if ( !v10
      && (qword_1401684C0 & 0x1000000) != 0
      && (qword_1401684C0 & 0x2000) == 0
      && (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000000LL) != 0 )
    {
      LODWORD(v36) = 1;
      McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPostAcquireAdapterLock, v9, a1, v36);
    }
    v11 = DXGGLOBAL::GetGlobal();
    v14 = (struct _EPROCESS *)PsGetCurrentProcess(v13, v12);
    DXGGLOBAL::StartCoreDripsBlockerTracking(v11, *(_QWORD *)(a1 + 232), 0LL, v14);
LABEL_11:
    if ( !*(_QWORD *)(a1 + 3240) )
    {
      ADAPTER_DISPLAY::Flush(*(ADAPTER_DISPLAY **)(a1 + 3232));
    }
LABEL_13:
    *(_DWORD *)(a1 + 176) = v5;
    return;
  }
  if ( bTracingEnabled
    && (qword_1401684C0 & 0x1000000) != 0
    && (qword_1401684C0 & 0x2000) == 0
    && (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000000LL) != 0 )
  {
    LODWORD(v36) = 0;
    McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPostAcquireAdapterLock, v7, a1, v36);
  }
  KeLeaveCriticalRegion();
}
