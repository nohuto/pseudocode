/*
 * XREFs of ?EnsureAdapter_Legacy@VIDMM_PARTITION@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 * Callers:
 *     ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@KI@Z
 *     ?InitializePartitionForAllAdapters@VIDMM_GLOBAL@@SAJPEAUVIDMM_PARTITION@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AdapterId@VIDMM_GLOBAL@@QEBAKXZ
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@UVIDMM_SEGMENT_GROUP_STATE@@$00$0GCDBGJFG@@@QEAAPEAUVIDMM_SEGMENT_GROUP_STATE@@I@Z
 *     ?CalculatePartitionAdapterBudgets@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PARTITION@@PEAUVIDMM_PARTITION_ADAPTER_INFO@@@Z
 *     DxgkLogInternalTriageEvent
 *     RtlStringCbPrintfW
 */

__int64 __fastcall VIDMM_PARTITION::EnsureAdapter_Legacy(VIDMM_PARTITION *this, unsigned int **a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax
  const wchar_t *v10; // r9
  NTSTATUS v12; // edi
  wchar_t *v13; // r15
  unsigned int v14; // ebp
  unsigned int *v15; // r9
  PPCW_INSTANCE *v16; // r14
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  const wchar_t *v20; // r9
  __int64 v21; // rdx
  PPCW_DATA Data; // [rsp+20h] [rbp-78h]
  __int64 v23; // [rsp+28h] [rbp-70h]
  __int64 v24; // [rsp+30h] [rbp-68h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-48h] BYREF
  _PCW_DATA v26; // [rsp+60h] [rbp-38h] BYREF
  _PCW_DATA v27; // [rsp+70h] [rbp-28h] BYREF

  v4 = 0;
  v6 = *((_QWORD *)this + 5) + 384LL * (unsigned int)VIDMM_GLOBAL::AdapterId((VIDMM_GLOBAL *)a2);
  if ( *(_QWORD *)(v6 + 8) )
  {
    return 0LL;
  }
  if ( !NonPagedPoolZeroedArray<VIDMM_SEGMENT_GROUP_STATE,1,1647405398>::AllocateElements(
          (PVOID *)(v6 + 24),
          *(_DWORD *)(v5 + 6952)) )
  {
    _InterlockedIncrement(&dword_14008C8C4);
    WdLogSingleEntry0(6LL);
    v9 = 470LL;
    v10 = L"Couldn't allocate memory for vidmmpartition.";
LABEL_4:
    WdLogGlobalForLineNumber = v9;
    DxgkLogInternalTriageEvent(v7, 262145LL, v8, (__int64)v10, v9, 0LL, 0LL, 0LL);
    return 3221225495LL;
  }
  *(_QWORD *)(v6 + 8) = a2;
  *(_QWORD *)v6 = this;
  VIDMM_GLOBAL::CalculatePartitionAdapterBudgets((VIDMM_GLOBAL *)a2, this, (struct VIDMM_PARTITION_ADAPTER_INFO *)v6);
  v12 = 0;
  v13 = (wchar_t *)operator new[](0x208uLL, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
  if ( !v13 )
  {
    _InterlockedIncrement(&dword_14008C92C);
    WdLogSingleEntry0(6LL);
    v9 = 483LL;
    v10 = L"Failed to create naming string for CreateGpuPerformanceCounterSetLocalAdapterMemory";
    goto LABEL_4;
  }
  v14 = 0;
  if ( *((_DWORD *)a2 + 1738) )
  {
    while ( 1 )
    {
      v15 = a2[3];
      LODWORD(v24) = *((_DWORD *)this + 8);
      LODWORD(v23) = v14;
      v16 = (PPCW_INSTANCE *)(*(_QWORD *)(384LL * v15[60] + *((_QWORD *)this + 5) + 24) + 344LL * v14);
      DestinationString = 0LL;
      LODWORD(Data) = v15[103];
      v12 = RtlStringCbPrintfW(v13, 0x208uLL, L"luid_0x%08X_0x%08X_phys_%u_part_%u", v15[104], Data, v23, v24);
      if ( v12 < 0 )
      {
        break;
      }
      RtlInitUnicodeString(&DestinationString, v13);
      if ( *(_DWORD *)v16 )
      {
        if ( *(_DWORD *)v16 == 1 )
        {
          v27.Data = v16;
          v27.Size = 344;
          v12 = PcwCreateInstance(v16 + 42, GpuPerformanceCounterSetNonLocalAdapterMemory, &DestinationString, 1u, &v27);
          if ( v12 < 0 )
          {
            _InterlockedIncrement(&dword_14008C92C);
            WdLogSingleEntry0(6LL);
            v19 = 522LL;
            v20 = L"Failed to create CreateGpuPerformanceCounterSetNonLocalAdapterMemory";
            goto LABEL_12;
          }
        }
      }
      else
      {
        v26.Data = v16;
        v26.Size = 344;
        v12 = PcwCreateInstance(v16 + 42, GpuPerformanceCounterSetLocalAdapterMemory, &DestinationString, 1u, &v26);
        if ( v12 < 0 )
        {
          _InterlockedIncrement(&dword_14008C92C);
          WdLogSingleEntry0(6LL);
          v19 = 513LL;
          v20 = L"Failed to create CreateGpuPerformanceCounterSetLocalAdapterMemory";
LABEL_12:
          v21 = 262145LL;
          goto LABEL_19;
        }
      }
      if ( ++v14 >= *((_DWORD *)a2 + 1738) )
      {
        goto LABEL_20;
      }
    }
    WdLogSingleEntry0(1LL);
    v19 = 503LL;
    v20 = L"Failed to create naming string for Adapter Memory partitions";
    v21 = 0x40000LL;
LABEL_19:
    WdLogGlobalForLineNumber = v19;
    DxgkLogInternalTriageEvent(v17, v21, v18, (__int64)v20, v19, 0LL, 0LL, 0LL);
  }
LABEL_20:
  operator delete(v13);
  if ( v12 < 0 )
  {
    return (unsigned int)v12;
  }
  return v4;
}
