/*
 * XREFs of VidSchiOpenProcessAdapterInfo
 * Callers:
 *     VidSchiCreateDeviceInternal
 * Callees:
 *     ??0VIDSCH_PROCESS_ADAPTER_INFO@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_GVIDSCH_PROCESS_ADAPTER_INFO@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@PEAU_VIDSCH_NODE_STATISTICS@@$07$0DCGBGJFG@@@QEAAPEAPEAU_VIDSCH_NODE_STATISTICS@@I@Z
 *     ?VidSchiSetupKnownProcessBoost@@YAJPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PROCESS@@PEAUVIDSCH_PROCESS_ADAPTER_INFO@@@Z
 *     DxgkLogInternalTriageEvent
 *     RtlStringCbPrintfW
 */

__int64 __fastcall VidSchiOpenProcessAdapterInfo(struct _VIDSCH_PROCESS *a1, struct _VIDSCH_GLOBAL *a2)
{
  __int64 v2; // rdi
  unsigned __int64 *v3; // r13
  _DWORD *v6; // rcx
  VIDSCH_PROCESS_ADAPTER_INFO *Pool2; // rax
  _QWORD *v9; // rcx
  NTSTATUS v10; // r14d
  wchar_t *v11; // r12
  __int64 i; // rbp
  PVOID v13; // rax
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  __int64 v16; // rax
  _QWORD *v17; // rcx
  __int64 v18; // r9
  unsigned int v19; // r10d
  __int64 v20; // r14
  __int64 v21; // rax
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rcx
  wchar_t *v26; // r8
  __int64 v27; // rax
  __int64 v28; // rcx
  const void **v29; // rax
  const void **v30; // rdx
  const void *v31; // rax
  PPCW_INSTANCE *v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rax
  const wchar_t *v36; // r9
  __int64 j; // rbp
  __int64 k; // rbp
  VIDSCH_PROCESS_ADAPTER_INFO *v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // r8
  void *v42; // rcx
  __int64 m; // rbp
  __int64 v44; // rcx
  unsigned int v45; // edx
  PVOID *v46; // rcx
  PVOID *v47; // rax
  __int64 v48; // rax
  _QWORD *v49; // rcx
  PPCW_DATA Data; // [rsp+20h] [rbp-88h]
  __int64 v51; // [rsp+28h] [rbp-80h]
  __int64 v52; // [rsp+30h] [rbp-78h]
  __int64 v53; // [rsp+38h] [rbp-70h]
  _PCW_DATA v54; // [rsp+50h] [rbp-58h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-48h] BYREF

  v2 = *((unsigned int *)a2 + 1);
  v3 = (unsigned __int64 *)((char *)a1 + 2664);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)a1 + 333, 0);
  v6 = *(_DWORD **)(*((_QWORD *)a1 + 4) + 8 * v2);
  if ( v6 )
  {
    ++*v6;
LABEL_3:
    ExReleasePushLockExclusiveEx(v3, 0);
    return 0LL;
  }
  Pool2 = (VIDSCH_PROCESS_ADAPTER_INFO *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xE8uLL, '2aiV');
  if ( !Pool2 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 29118;
    ExReleasePushLockExclusiveEx(v3, 0);
    return 3221225495LL;
  }
  *(_QWORD *)(*((_QWORD *)a1 + 4) + 8 * v2) = VIDSCH_PROCESS_ADAPTER_INFO::VIDSCH_PROCESS_ADAPTER_INFO(Pool2);
  **(_DWORD **)(*((_QWORD *)a1 + 4) + 8 * v2) = 1;
  v9 = (_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 4) + 8 * v2) + 216LL);
  v9[1] = v9;
  *v9 = v9;
  v10 = VidSchiSetupKnownProcessBoost(a2, a1, *(struct VIDSCH_PROCESS_ADAPTER_INFO **)(*((_QWORD *)a1 + 4) + 8 * v2));
  if ( v10 >= 0 )
  {
    if ( NonPagedPoolZeroedArray<_VIDSCH_NODE_STATISTICS *,8,845244758>::AllocateElements(
           (PVOID *)(*(_QWORD *)(*((_QWORD *)a1 + 4) + 8 * v2) + 8LL),
           *((_DWORD *)a2 + 23)) )
    {
      v11 = (wchar_t *)operator new[](0x208uLL, 0x4B677844u, POOL_FLAG_PAGED);
      if ( v11 )
      {
        for ( i = 0LL; ; i = (unsigned int)(i + 1) )
        {
          if ( (unsigned int)i >= *((_DWORD *)a2 + 22) )
          {
            goto LABEL_31;
          }
          v13 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xE0uLL, '2aiV');
          v14 = *(_QWORD *)(*((_QWORD *)a1 + 4) + 8 * v2);
          v15 = *(_QWORD **)(v14 + 8);
          if ( (unsigned int)i < *(_DWORD *)(v14 + 80) )
          {
            v15 += i;
          }
          *v15 = v13;
          v16 = *(_QWORD *)(*((_QWORD *)a1 + 4) + 8 * v2);
          v17 = (_QWORD *)(*(_QWORD *)(v16 + 8) + 8 * i);
          if ( (unsigned int)i >= *(_DWORD *)(v16 + 80) )
          {
            v17 = *(_QWORD **)(v16 + 8);
          }
          if ( !*v17 )
          {
            break;
          }
          v18 = *((_QWORD *)a2 + 87);
          v19 = *((_DWORD *)a2 + 192);
          v20 = *((_QWORD *)a2 + 2);
          v21 = v18 + 8 * i;
          if ( (unsigned int)i >= v19 )
          {
            v21 = *((_QWORD *)a2 + 87);
          }
          v22 = *(_QWORD *)(352LL * *(unsigned __int16 *)(*(_QWORD *)v21 + 6LL) + *(_QWORD *)(v20 + 3104) + 32);
          v23 = *((_QWORD *)a2 + 87);
          if ( (unsigned int)i < v19 )
          {
            v23 = v18 + 8 * i;
          }
          v24 = 74LL * *(unsigned __int16 *)(*(_QWORD *)v23 + 8LL);
          DestinationString = 0LL;
          v25 = *(int *)(v24 + v22);
          if ( (_DWORD)v25 )
          {
            v26 = off_14005E160[v25];
          }
          else
          {
            v26 = (wchar_t *)(v24 + v22 + 4);
          }
          v27 = v18;
          if ( (unsigned int)i < v19 )
          {
            v27 = v18 + 8 * i;
            v18 = v27;
          }
          LODWORD(v53) = *(unsigned __int16 *)(*(_QWORD *)v27 + 8LL);
          LODWORD(v52) = *(unsigned __int16 *)(*(_QWORD *)v18 + 6LL);
          LODWORD(v51) = *(_DWORD *)(v20 + 412);
          LODWORD(Data) = *(_DWORD *)(v20 + 416);
          v10 = RtlStringCbPrintfW(
                  v11,
                  0x208uLL,
                  L"pid_%Iu_luid_0x%08X_0x%08X_phys_%u_eng_%u_engtype_%s",
                  *((_QWORD *)a1 + 330),
                  Data,
                  v51,
                  v52,
                  v53,
                  v26);
          if ( v10 < 0 )
          {
            WdLogSingleEntry0(1LL);
            v35 = 29183LL;
            v36 = L"Failed to create name string for GpuPerformanceCounterSetEngine";
            goto LABEL_30;
          }
          RtlInitUnicodeString(&DestinationString, v11);
          v28 = *(_QWORD *)(*((_QWORD *)a1 + 4) + 8 * v2);
          v29 = *(const void ***)(v28 + 8);
          v30 = &v29[i];
          if ( (unsigned int)i >= *(_DWORD *)(v28 + 80) )
          {
            v30 = *(const void ***)(v28 + 8);
            v31 = *v29;
          }
          else
          {
            v31 = *v30;
          }
          v32 = (PPCW_INSTANCE *)*v30;
          v54.Data = v31;
          v54.Size = 224;
          v10 = PcwCreateInstance(v32 + 27, GpuPerformanceCounterSetEngine, &DestinationString, 1u, &v54);
          if ( v10 < 0 )
          {
            WdLogSingleEntry0(1LL);
            v35 = 29191LL;
            v36 = L"Failed to create GpuPerformanceCounterSetEngine";
LABEL_30:
            WdLogGlobalForLineNumber = v35;
            DxgkLogInternalTriageEvent(v33, 0x40000LL, v34, (__int64)v36, v35, 0LL, 0LL, 0LL);
            goto LABEL_31;
          }
        }
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 29161;
        v10 = STATUS_NO_MEMORY;
LABEL_31:
        operator delete(v11);
        if ( v10 >= 0 )
        {
          for ( j = 0LL; (unsigned int)j < *((_DWORD *)a2 + 12); j = (unsigned int)(j + 1) )
          {
            *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 4) + 8 * v2) + 8 * j + 88) = ExAllocatePool2(
                                                                                    POOL_FLAG_NON_PAGED,
                                                                                    0xCuLL,
                                                                                    '2aiV');
            if ( !*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 4) + 8 * v2) + 8 * j + 88) )
            {
              WdLogSingleEntry0(3LL);
              WdLogGlobalForLineNumber = 29215;
              v10 = STATUS_NO_MEMORY;
              goto LABEL_49;
            }
          }
          goto LABEL_3;
        }
LABEL_49:
        v3 = (unsigned __int64 *)((char *)a1 + 2664);
        goto LABEL_39;
      }
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 29148;
      DxgkLogInternalTriageEvent(
        v40,
        0x40000LL,
        v41,
        (__int64)L"Failed to create name string for GpuPerformanceCounterSetEngine",
        29148LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 29137;
    }
    v10 = STATUS_NO_MEMORY;
  }
LABEL_39:
  for ( k = 0LL; (unsigned int)k < *((_DWORD *)a2 + 12); k = (unsigned int)(k + 1) )
  {
    v42 = *(void **)(*(_QWORD *)(*((_QWORD *)a1 + 4) + 8 * v2) + 8 * k + 88);
    if ( v42 )
    {
      ExFreePoolWithTag(v42, 0);
      *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 4) + 8 * v2) + 8 * k + 88) = 0LL;
    }
  }
  if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 4) + 8 * v2) + 8LL) )
  {
    for ( m = 0LL; (unsigned int)m < *((_DWORD *)a2 + 22); m = (unsigned int)(m + 1) )
    {
      v44 = *(_QWORD *)(*((_QWORD *)a1 + 4) + 8 * v2);
      v45 = *(_DWORD *)(v44 + 80);
      v46 = *(PVOID **)(v44 + 8);
      v47 = &v46[m];
      if ( (unsigned int)m >= v45 )
      {
        v47 = v46;
      }
      if ( *v47 )
      {
        if ( (unsigned int)m < v45 )
        {
          v46 += m;
        }
        ExFreePoolWithTag(*v46, 0);
        v48 = *(_QWORD *)(*((_QWORD *)a1 + 4) + 8 * v2);
        v49 = (_QWORD *)(*(_QWORD *)(v48 + 8) + 8 * m);
        if ( (unsigned int)m >= *(_DWORD *)(v48 + 80) )
        {
          v49 = *(_QWORD **)(v48 + 8);
        }
        *v49 = 0LL;
      }
    }
  }
  v39 = *(VIDSCH_PROCESS_ADAPTER_INFO **)(*((_QWORD *)a1 + 4) + 8 * v2);
  if ( v39 )
  {
    VIDSCH_PROCESS_ADAPTER_INFO::`scalar deleting destructor'(v39);
    ExFreePoolWithTag(*(PVOID *)(*((_QWORD *)a1 + 4) + 8 * v2), 0);
    *(_QWORD *)(*((_QWORD *)a1 + 4) + 8 * v2) = 0LL;
  }
  ExReleasePushLockExclusiveEx(v3, 0);
  return (unsigned int)v10;
}
