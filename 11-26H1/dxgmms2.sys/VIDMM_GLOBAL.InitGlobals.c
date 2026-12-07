/*
 * XREFs of ?InitGlobals@VIDMM_GLOBAL@@SAJXZ
 * Callers:
 *     ?VidMmInitGlobals@@YAJXZ
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetMaximumGlobalAdapterCount@DXGGLOBAL@@QEBAKXZ
 *     ?InitGlobalStorage@VIDMM_PROCESS_FENCE_STORAGE@@SAJXZ
 *     ?ReadConfiguration@VIDMM_GLOBAL@@SAXXZ
 *     ?VidMmCalculateHeapPerNumaNodeArraySize@@YAKXZ
 *     ?VidMmInitDmaPoolGlobals@@YAJXZ
 *     ?VidMmInitializeResourcePoolGlobalData@@YAJXZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     Feature_3358814523__private_IsEnabledDeviceUsageNoInline
 *     Feature_IntelligentCarveout__private_IsEnabledDeviceUsageNoInline
 *     McGenEventRegister_EtwRegister
 *     TlgRegisterAggregateProviderEx
 */

__int64 VIDMM_GLOBAL::InitGlobals(void)
{
  void *v0; // rcx
  DXGGLOBAL *Global; // rax
  SIZE_T v2; // rax
  unsigned __int64 MaximumGlobalAdapterCount; // kr00_8
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rax
  const wchar_t *v7; // r9
  int inited; // eax
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // r8
  const wchar_t *v12; // r9
  int v14; // eax
  struct VIDMM_EXISTINGSYSMEM_HEAP *v15; // rax
  struct VIDMM_EXISTINGSYSMEM_HEAP *v16; // rcx
  __int64 (__fastcall *v17)(struct VIDMM_EXISTINGSYSMEM_HEAP *, _QWORD, _QWORD); // rax
  int v18; // eax
  _QWORD *v19; // rax
  SIZE_T v20; // rax
  NTSTATUS v21; // eax
  __int64 v22; // rcx
  __int64 v23; // r8
  const wchar_t *v24; // r9
  NTSTATUS v25; // eax
  NTSTATUS v26; // eax
  NTSTATUS v27; // eax
  int v28; // eax
  int LiveDumpWithWdLogs; // eax
  __int64 v30; // rbx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // r8
  SIZE_T Size; // [rsp+30h] [rbp-11h]
  _PCW_REGISTRATION_INFORMATION Info; // [rsp+58h] [rbp+17h] BYREF

  g_Feature_IntelligentCarveout = (unsigned int)Feature_IntelligentCarveout__private_IsEnabledDeviceUsageNoInline() != 0;
  KeQueryPerformanceCounter(&VIDMM_GLOBAL::_QpcFrequency);
  g_VidMmProcessListHeadLock = 0LL;
  qword_14008C730 = (__int64)&g_VidMmProcessListHead;
  g_VidMmProcessListHead.Flink = &g_VidMmProcessListHead;
  bTracingEnabled = 0;
  McGenEventRegister_EtwRegister();
  TlgRegisterAggregateProviderEx();
  VIDMM_GLOBAL::ReadConfiguration(v0);
  VIDMM_GLOBAL::_RotationHistory = operator new[](0x18000uLL, 0x6D4D6956u, POOL_FLAG_NON_PAGED);
  if ( VIDMM_GLOBAL::_RotationHistory )
  {
    *(&VIDMM_GLOBAL::_RotationHistory + 1) = (void *)2048;
  }
  Global = DXGGLOBAL::GetGlobal();
  MaximumGlobalAdapterCount = (unsigned int)DXGGLOBAL::GetMaximumGlobalAdapterCount(Global);
  v2 = 4 * MaximumGlobalAdapterCount;
  if ( !is_mul_ok(MaximumGlobalAdapterCount, 4uLL) )
  {
    v2 = -1LL;
  }
  VIDMM_PROCESS::_pDxProcessPerAdapterCount = operator new[](v2, 0x33316956u, POOL_FLAG_PAGED);
  if ( !VIDMM_PROCESS::_pDxProcessPerAdapterCount )
  {
    _InterlockedIncrement(&dword_14008C7AC);
    WdLogSingleEntry0(6LL);
    v6 = 1126LL;
    v7 = L"Failed to allocate memory for VIDMM_PROCESS::_pDxProcessPerAdapterCount.\n";
LABEL_39:
    WdLogGlobalForLineNumber = v6;
    DxgkLogInternalTriageEvent(v4, 262145LL, v5, (__int64)v7, v6, 0LL, 0LL, 0LL);
    return 3221225495LL;
  }
  inited = VidMmInitDmaPoolGlobals();
  v9 = inited;
  if ( inited < 0 )
  {
    WdLogSingleEntry1(1LL, inited);
    v12 = L"Failed to VIDMM_DMA_POOL::InitGlobals in InitGlobals, returning 0x%I64x";
    WdLogGlobalForLineNumber = 1138;
LABEL_9:
    DxgkLogInternalTriageEvent(v10, 0x40000LL, v11, (__int64)v12, v9, 0LL, 0LL, 0LL);
    return (unsigned int)v9;
  }
  v14 = VIDMM_PROCESS_FENCE_STORAGE::InitGlobalStorage();
  v9 = v14;
  if ( v14 < 0 )
  {
    WdLogSingleEntry1(1LL, v14);
    v12 = L"Failed to VIDMM_PROCESS_FENCE_STORAGE::InitGlobalStorage in InitGlobals, returning 0x%I64x";
    WdLogGlobalForLineNumber = 1146;
    goto LABEL_9;
  }
  v15 = (struct VIDMM_EXISTINGSYSMEM_HEAP *)operator new(0x10uLL, 0x65316956u, POOL_FLAG_PAGED);
  v16 = v15;
  if ( !v15 )
  {
    g_pExistingSysMemHeap = 0LL;
    _InterlockedIncrement(&dword_14008C94C);
    WdLogSingleEntry0(6LL);
    v6 = 1157LL;
    v7 = L"Failed to allocate memory for VIDMM_EXISTINGSYSMEM_HEAP.\n";
    goto LABEL_39;
  }
  *((_BYTE *)v15 + 8) = 0;
  *(_QWORD *)v15 = &VIDMM_EXISTINGSYSMEM_HEAP::`vftable';
  v17 = (__int64 (__fastcall *)(struct VIDMM_EXISTINGSYSMEM_HEAP *, _QWORD, _QWORD))*(&VIDMM_EXISTINGSYSMEM_HEAP::`vftable'
                                                                                    + 1);
  g_pExistingSysMemHeap = v16;
  v18 = v17(v16, 0LL, 0LL);
  v9 = v18;
  if ( v18 < 0 )
  {
    WdLogSingleEntry1(1LL, v18);
    v12 = L"Failed to Initialize existing sysmem heap, returning 0x%I64x";
    WdLogGlobalForLineNumber = 1164;
    goto LABEL_9;
  }
  qword_14008CB98 = (__int64)&VIDMM_RECYCLE_HEAP_MGR::_GlobalHeapManagerListHead;
  VIDMM_RECYCLE_HEAP_MGR::_GlobalHeapManagerListHead.Flink = &VIDMM_RECYCLE_HEAP_MGR::_GlobalHeapManagerListHead;
  v19 = operator new(0x20uLL, 0x30316956u, POOL_FLAG_PAGED);
  if ( v19 )
  {
    *v19 = 0LL;
    v19[1] = 0LL;
    *((_DWORD *)v19 + 4) = 0;
    *((_DWORD *)v19 + 5) = 76;
    *((_DWORD *)v19 + 6) = -1;
    VIDMM_RECYCLE_HEAP_MGR::_GlobalHeapManagerListLock = (struct DXGPUSHLOCK *)v19;
    g_ppSystemHeapPerNumaNodeArraySize = VidMmCalculateHeapPerNumaNodeArraySize();
    v20 = 8LL * g_ppSystemHeapPerNumaNodeArraySize;
    if ( !is_mul_ok(g_ppSystemHeapPerNumaNodeArraySize, 8uLL) )
    {
      v20 = -1LL;
    }
    g_ppSystemHeapPerNumaNode = operator new[](v20, 0x63316956u, POOL_FLAG_PAGED);
    if ( !g_ppSystemHeapPerNumaNode )
    {
      _InterlockedIncrement(&dword_14008C93C);
      WdLogSingleEntry0(6LL);
      v6 = 1183LL;
      v7 = L"Failed to allocate memory for global array VIDMM_SYSTEM_HEAP per NUMA node.\n";
      goto LABEL_39;
    }
    VIDMM_PARTITION::_PartitionTree = 0LL;
    qword_14008C710 = (__int64)&VIDMM_GLOBAL::_AdapterListHead;
    VIDMM_GLOBAL::_AdapterListHead = &VIDMM_GLOBAL::_AdapterListHead;
    *(_QWORD *)&Info.Version = 512LL;
    Info.Name = (PCUNICODE_STRING)L"$&";
    Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`InitRegistrationInformationGpuPerformanceCounterSetProcessMemory'::`2'::Descriptors;
    *(_QWORD *)&Info.CounterCount = 5LL;
    memset(&Info.Callback, 0, 24);
    v21 = PcwRegister(&GpuPerformanceCounterSetProcessMemory, &Info);
    v9 = v21;
    if ( v21 >= 0 )
    {
      byte_14008CA6A = 1;
      Info.Name = (PCUNICODE_STRING)L"$&";
      *(_QWORD *)&Info.Version = 512LL;
      Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`InitRegistrationInformationGpuPerformanceCounterSetAdapterMemory'::`2'::Descriptors;
      *(_QWORD *)&Info.CounterCount = 3LL;
      memset(&Info.Callback, 0, 24);
      v25 = PcwRegister(&GpuPerformanceCounterSetAdapterMemory, &Info);
      v9 = v25;
      if ( v25 >= 0 )
      {
        byte_14008CA69 = 1;
        Info.Name = (PCUNICODE_STRING)L"02";
        *(_QWORD *)&Info.Version = 512LL;
        Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`InitRegistrationInformationGpuPerformanceCounterSetLocalAdapterMemory'::`2'::Descriptors;
        *(_QWORD *)&Info.CounterCount = 1LL;
        memset(&Info.Callback, 0, 24);
        v26 = PcwRegister(&GpuPerformanceCounterSetLocalAdapterMemory, &Info);
        v9 = v26;
        if ( v26 >= 0 )
        {
          byte_14008CA68 = 1;
          Info.Name = (PCUNICODE_STRING)L"8:";
          *(_QWORD *)&Info.Version = 512LL;
          Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`InitRegistrationInformationGpuPerformanceCounterSetNonLocalAdapterMemory'::`2'::Descriptors;
          *(_QWORD *)&Info.CounterCount = 1LL;
          memset(&Info.Callback, 0, 24);
          v27 = PcwRegister(&GpuPerformanceCounterSetNonLocalAdapterMemory, &Info);
          v9 = v27;
          if ( v27 >= 0 )
          {
            byte_14008C320 = 1;
            g_Feature_FenceStorageUsingVidMmAlloc = 0;
            g_Feature_Largify64KBPrototype = 0;
            if ( (unsigned int)Feature_3358814523__private_IsEnabledDeviceUsageNoInline() )
            {
              ExInitializeLookasideListEx(&g_VaRangeLookasideList, 0LL, 0LL, PagedPool, 0, 0x90uLL, '55iV', 0);
            }
            if ( !g_Feature_IntelligentCarveout )
            {
              return (unsigned int)v9;
            }
            v28 = VidMmInitializeResourcePoolGlobalData();
            LODWORD(v9) = v28;
            if ( v28 >= 0 )
            {
              return (unsigned int)v9;
            }
            WdLogSingleEntry1(3LL, v28);
            WdLogGlobalForLineNumber = 1256;
            goto LABEL_35;
          }
          WdLogSingleEntry1(1LL, v27);
          v24 = L"Failed to create RegisterGpuPerformanceCounterSetNonLocalAdapterMemory, returning 0x%I64x";
          WdLogGlobalForLineNumber = 1233;
        }
        else
        {
          WdLogSingleEntry1(1LL, v26);
          v24 = L"Failed to create RegisterGpuPerformanceCounterSetLocalAdapterMemory, returning 0x%I64x";
          WdLogGlobalForLineNumber = 1222;
        }
      }
      else
      {
        WdLogSingleEntry1(1LL, v25);
        v24 = L"Failed to create RegisterGpuPerformanceCounterSetAdapterMemory, returning 0x%I64x";
        WdLogGlobalForLineNumber = 1211;
      }
    }
    else
    {
      WdLogSingleEntry1(1LL, v21);
      v24 = L"Failed to create RegisterGpuPerformanceCounterSetProcessMemory, returning 0x%I64x";
      WdLogGlobalForLineNumber = 1200;
    }
    DxgkLogInternalTriageEvent(v22, 0x40000LL, v23, (__int64)v24, v9, 0LL, 0LL, 0LL);
LABEL_35:
    LOBYTE(Size) = 0;
    LiveDumpWithWdLogs = DxgCreateLiveDumpWithWdLogs(403LL, 2065LL, (int)v9, 0LL, 0LL, Size);
    if ( LiveDumpWithWdLogs < 0 )
    {
      v30 = LiveDumpWithWdLogs;
      WdLogSingleEntry1(1LL, LiveDumpWithWdLogs);
      WdLogGlobalForLineNumber = 1273;
      DxgkLogInternalTriageEvent(
        v31,
        0x40000LL,
        v32,
        (__int64)L"Failed to DxgCreateLiveDumpWithWdLogs, error: 0x%I64x",
        v30,
        0LL,
        0LL,
        0LL);
    }
    return (unsigned int)v9;
  }
  VIDMM_RECYCLE_HEAP_MGR::_GlobalHeapManagerListLock = 0LL;
  WdLogSingleEntry1(1LL, -1073741801LL);
  WdLogGlobalForLineNumber = 1172;
  DxgkLogInternalTriageEvent(
    v33,
    0x40000LL,
    v34,
    (__int64)L"Failed to VidMmInitializeGlobalHeapManagerTracking in InitGlobals, returning 0x%I64x",
    -1073741801LL,
    0LL,
    0LL,
    0LL);
  return 3221225495LL;
}
