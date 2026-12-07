/*
 * XREFs of ?VidMmInitializePhysicalAdapter@@YAJPEAUVIDMM_PHYSICAL_ADAPTER@@@Z
 * Callers:
 *     ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@KI@Z
 * Callees:
 *     ?DdiPartitionSegmentGetCaps@ADAPTER_RENDER@@QEAAXPEAU_DXGKARG_FEATURE_PARTITION_SEGMENT_GET_CAPS@@@Z
 *     ?DdiSysMemPagingGetCaps@ADAPTER_RENDER@@QEAAXPEAU_DXGKARG_FEATURE_SYSMEM_PAGING_GET_CAPS@@@Z
 *     ?InitializeSegmentGroupState@VIDMM_GLOBAL@@QEAAXIPEAUVIDMM_SEGMENT_GROUP_STATE@@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     InitializeGpuVaState
 *     RtlStringCbPrintfW
 *     ValidatePartitionSegmentCaps
 *     ValidateSysMemPagingCaps
 */

__int64 __fastcall VidMmInitializePhysicalAdapter(struct VIDMM_PHYSICAL_ADAPTER *a1)
{
  __int64 v2; // rsi
  __int16 v3; // ax
  ADAPTER_RENDER *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 result; // rax
  __int64 v8; // r9
  NTSTATUS v9; // eax
  __int64 v10; // r15
  __int64 v11; // rcx
  __int64 v12; // r8
  const wchar_t *v13; // r9
  __int64 v14; // rdx
  NTSTATUS v15; // eax
  char v16; // cl
  char v17; // dl
  int v18; // eax
  NTSTATUS v19; // eax
  int v20; // eax
  unsigned __int64 v21; // rdx
  ADAPTER_RENDER *v22; // rcx
  __int16 v23; // ax
  int Data; // [rsp+20h] [rbp-79h]
  int v25; // [rsp+28h] [rbp-71h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-49h] BYREF
  _PCW_DATA v27; // [rsp+60h] [rbp-39h] BYREF
  int v28; // [rsp+70h] [rbp-29h]
  wchar_t pszDest[40]; // [rsp+80h] [rbp-19h] BYREF

  v2 = *((_QWORD *)a1 + 7);
  if ( g_Feature_IntelligentCarveout && (*(_BYTE *)(v2 + 41082) & 2) != 0 )
  {
    v28 = 0;
    v3 = *((_WORD *)a1 + 36);
    v4 = *(ADAPTER_RENDER **)(v2 + 16);
    v27 = 0LL;
    LOWORD(v27.Data) = v3;
    ADAPTER_RENDER::DdiPartitionSegmentGetCaps(v4, (struct _DXGKARG_FEATURE_PARTITION_SEGMENT_GET_CAPS *)&v27);
    *((_DWORD *)a1 + 470) = HIDWORD(v27.Data);
  }
  v5 = (*(__int64 (__fastcall **)(struct VIDMM_PHYSICAL_ADAPTER *))(*(_QWORD *)a1 + 8LL))(a1);
  v6 = v5;
  if ( v5 < 0 )
  {
    WdLogSingleEntry2(3LL, *((unsigned __int16 *)a1 + 36), v5);
    result = v6;
    WdLogGlobalForLineNumber = 1009;
    return result;
  }
  v25 = *((unsigned __int16 *)a1 + 36);
  Data = *(_QWORD *)(*(_QWORD *)(v2 + 24) + 412LL);
  v8 = HIDWORD(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 412LL));
  DestinationString = 0LL;
  v9 = RtlStringCbPrintfW(pszDest, 0x208uLL, L"luid_0x%08X_0x%08X_phys_%u", v8, Data, v25);
  v10 = v9;
  if ( v9 < 0 )
  {
    WdLogSingleEntry1(1LL, v9);
    v13 = L"Failed to construct perf counter name string, Status=0x%.8x";
    WdLogGlobalForLineNumber = 1038;
    v14 = 0x40000LL;
LABEL_8:
    DxgkLogInternalTriageEvent(v11, v14, v12, (__int64)v13, v10, 0LL, 0LL, 0LL);
    return (unsigned int)v10;
  }
  RtlInitUnicodeString(&DestinationString, pszDest);
  v27.Data = a1;
  v27.Size = 1888;
  v15 = PcwCreateInstance(
          (PPCW_INSTANCE *)a1 + 220,
          GpuPerformanceCounterSetAdapterMemory,
          &DestinationString,
          1u,
          &v27);
  v10 = v15;
  if ( v15 < 0 )
  {
    _InterlockedIncrement(&dword_14008C92C);
    WdLogSingleEntry1(6LL, v15);
    v13 = L"Failed to create CreateGpuPerformanceCounterSetAdapterMemory, Status=0x%.8x";
    WdLogGlobalForLineNumber = 1049;
LABEL_11:
    v14 = 262145LL;
    goto LABEL_8;
  }
  v16 = *((_BYTE *)a1 + 574);
  if ( (v16 & 6) == 6 )
  {
    v16 |= 0x80u;
    *((_BYTE *)a1 + 574) = v16;
  }
  v17 = *((_BYTE *)a1 + 648) | 2;
  *((_BYTE *)a1 + 648) = v17;
  if ( (v16 & 1) != 0 )
  {
    *((_DWORD *)a1 + 158) = dword_14008C5A4;
    VIDMM_GLOBAL::InitializeSegmentGroupState(
      (VIDMM_GLOBAL *)v2,
      *((unsigned __int16 *)a1 + 36),
      (struct VIDMM_PHYSICAL_ADAPTER *)((char *)a1 + 680),
      0LL);
    v18 = dword_14008C5A8;
    *((_BYTE *)a1 + 672) |= 3u;
    *((_DWORD *)a1 + 164) = v18;
    RtlInitUnicodeString(&DestinationString, pszDest);
    v27.Data = (char *)a1 + 680;
    v27.Size = 344;
    v19 = PcwCreateInstance(
            (PPCW_INSTANCE *)a1 + 127,
            GpuPerformanceCounterSetLocalAdapterMemory,
            &DestinationString,
            1u,
            &v27);
    v10 = v19;
    if ( v19 < 0 )
    {
      _InterlockedIncrement(&dword_14008C92C);
      WdLogSingleEntry1(6LL, v19);
      v13 = L"Failed to create CreateGpuPerformanceCounterSetLocalAdapterMemory, Status=0x%.8x";
      WdLogGlobalForLineNumber = 1090;
      goto LABEL_11;
    }
  }
  else
  {
    v20 = dword_14008C5A8;
    *((_BYTE *)a1 + 672) &= ~2u;
    *((_BYTE *)a1 + 648) = v17 | 1;
    *((_DWORD *)a1 + 158) = v20;
  }
  v21 = *(_QWORD *)(v2 + 7096);
  if ( (*(_DWORD *)(*(_QWORD *)(v2 + 24) + 444LL) & 8) != 0 )
  {
    *(_BYTE *)(v2 + 7105) = v21 != 0;
    *((_BYTE *)a1 + 572) |= 2u;
  }
  else
  {
    *(_BYTE *)(v2 + 7105) = v21 >= qword_14008C350;
  }
  if ( (*(_BYTE *)(v2 + 41080) & 0x10) == 0 || (result = InitializeGpuVaState(a1), (int)result >= 0) )
  {
    if ( !g_Feature_IntelligentCarveout )
    {
      return 0LL;
    }
    if ( (*(_BYTE *)(v2 + 41082) & 2) != 0 && !ValidatePartitionSegmentCaps((__int64)a1, (unsigned int *)a1 + 470) )
    {
      return 3221225485LL;
    }
    if ( (*(_BYTE *)(v2 + 41082) & 8) != 0 )
    {
      v22 = *(ADAPTER_RENDER **)(v2 + 16);
      v28 = 0;
      v23 = *((_WORD *)a1 + 36);
      v27 = 0LL;
      LOWORD(v27.Data) = v23;
      ADAPTER_RENDER::DdiSysMemPagingGetCaps(v22, (struct _DXGKARG_FEATURE_SYSMEM_PAGING_GET_CAPS *)&v27);
      *((_DWORD *)a1 + 471) = HIDWORD(v27.Data);
      return ValidateSysMemPagingCaps((__int64)a1, (unsigned int *)a1 + 471) == 0 ? 0xC000000D : 0;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
