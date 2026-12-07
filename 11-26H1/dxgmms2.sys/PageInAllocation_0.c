/*
 * XREFs of PageInAllocation_0
 * Callers:
 *     ?PageInAllocation@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@W4VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAUVIDMM_ALLOC@@I_K@Z
 * Callees:
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?IsTdrPending@VIDMM_GLOBAL@@QEBAEXZ
 *     ?ProcessPendingMoves@VIDMM_SEGMENT@@QEAAXXZ
 *     ?ReleaseRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     ?TrimResidentBytes@VIDMM_SEGMENT@@QEAAXPEBUVIDMM_PARTITION_ADAPTER_INFO@@PEBUVIDMM_RESOURCE_POOL_ADAPTER_INFO@@@Z
 *     ?VerifyGlobalResidentLimit@VIDMM_GLOBAL@@QEAA_NPEBUVIDMM_PARTITION_ADAPTER_INFO@@PEBUVIDMM_RESOURCE_POOL_ADAPTER_INFO@@@Z
 *     _guard_dispatch_icall
 *     AcquireGpuResources
 *     CancelAllReclaimedAllocationsInList
 *     CheckForLargePageUpgrade
 *     Feature_CommitPagetableInstrumentation__private_IsEnabledPreCheck
 *     ReferenceAllocationForPreparation
 *     TrimMarkedForEvictionAllocations
 */

__int64 __fastcall PageInAllocation_0(
        __int64 a1,
        __int64 a2,
        int a3,
        char a4,
        bool *a5,
        __int64 a6,
        int a7,
        __int64 a8)
{
  char v9; // r12
  __int64 v12; // rbx
  VIDMM_GLOBAL *v13; // r15
  __int64 v14; // rbp
  __int64 v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  unsigned __int16 *v21; // rbp
  VIDMM_GLOBAL *v22; // rcx
  unsigned __int16 v23; // r12
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rcx
  struct VIDMM_CPU_HOST_APERTURE_RANGE *v27; // rdx
  __int64 v28; // r10
  __int64 v29; // r9
  void (__fastcall *v30)(__int64, __int64, _QWORD, __int64, _QWORD, _QWORD); // r11
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 *v38; // rbx
  __int64 **v39; // rdx
  int v40; // eax
  char v41; // [rsp+80h] [rbp+8h] BYREF
  char v42; // [rsp+98h] [rbp+20h]

  v42 = a4;
  v41 = 0;
  v9 = a4;
  *(_QWORD *)a6 = 0LL;
  v12 = *(_QWORD *)a2;
  v13 = *(VIDMM_GLOBAL **)(a1 + 56);
  LODWORD(v14) = ReferenceAllocationForPreparation(v13, a1, *(_QWORD *)a2, &v41);
  if ( (int)v14 >= 0 )
  {
LABEL_61:
    *a5 = (int)v14 < 0;
    return (unsigned int)v14;
  }
  v15 = v12 + 320;
  while ( 1 )
  {
    if ( g_Feature_IntelligentCarveout )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx((PULONG_PTR)v15, 0);
      _InterlockedAdd((volatile signed __int32 *)(v15 + 16), 1u);
    }
    else
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v15, 0);
      *(_QWORD *)(v15 + 8) = KeGetCurrentThread();
    }
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(v17);
      WdLogGlobalForLineNumber = 3491;
    }
    LOBYTE(v16) = a3 == 0;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 208LL))(a1, v16, 0LL);
    if ( *(_QWORD *)a6 )
    {
      LOBYTE(v18) = a3 == 0;
      v19 = *(_QWORD *)(*((_QWORD *)v13 + 5041) + 8LL * ((*(_DWORD *)(****(_QWORD ****)a6 + 60LL) >> 2) & 0x3F));
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v19 + 208LL))(v19, v18, 0LL);
    }
    LODWORD(v14) = AcquireGpuResources(a1, a2, a3, v9, a7, a8);
    if ( (int)v14 >= 0 )
    {
      break;
    }
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(v20);
      WdLogGlobalForLineNumber = 3622;
    }
LABEL_23:
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v20) + 24) = v12;
      WdLogGlobalForLineNumber = 3645;
    }
    v26 = *(_QWORD *)(a2 + 136);
    if ( v26 )
    {
      v27 = *(struct VIDMM_CPU_HOST_APERTURE_RANGE **)(a2 + 176);
      if ( v27 )
      {
        VIDMM_CPU_HOST_APERTURE::ReleaseRange(*(VIDMM_CPU_HOST_APERTURE **)(v26 + 520), v27, 0LL);
        *(_QWORD *)(a2 + 176) = 0LL;
      }
      v28 = *(_QWORD *)(a2 + 136);
      v29 = *(_QWORD *)(a2 + 16);
      v30 = *(void (__fastcall **)(__int64, __int64, _QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)v28 + 24LL);
      if ( g_Feature_IntelligentCarveout )
      {
        v30(v28, a2, *(_QWORD *)(a2 + 120), v29, 0LL, **(_QWORD **)(v12 + 352));
      }
      else
      {
        v30(v28, a2, *(_QWORD *)(a2 + 120), v29, **(_QWORD **)(v12 + 344), 0LL);
      }
      *(_QWORD *)(a2 + 136) = 0LL;
      *(_QWORD *)(a2 + 120) = 0LL;
    }
    if ( g_Feature_IntelligentCarveout )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v15 + 16));
      ExReleasePushLockSharedEx((PULONG_PTR)v15, 0);
    }
    else
    {
      *(_QWORD *)(v15 + 8) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v15, 0);
    }
    KeLeaveCriticalRegion();
    CancelAllReclaimedAllocationsInList(v31, (_QWORD **)(a1 + 1792));
    CancelAllReclaimedAllocationsInList(v32, (_QWORD **)(a1 + 1776));
    WdLogSingleEntry2(3LL, v12, a3);
    WdLogGlobalForLineNumber = 3704;
    if ( a3 || (*(_DWORD *)(v12 + 24) & 1) == 0 || v9 )
    {
      goto LABEL_43;
    }
    a3 = 2;
    TrimMarkedForEvictionAllocations(a1, *(_QWORD *)(a2 + 16) + (*(_QWORD *)(a2 + 16) >> 2), v34);
  }
  v21 = *(unsigned __int16 **)(a2 + 136);
  VIDMM_SEGMENT::TrimResidentBytes(
    (VIDMM_SEGMENT *)v21,
    *(const struct VIDMM_PARTITION_ADAPTER_INFO **)(v12 + 344),
    *(const struct VIDMM_RESOURCE_POOL_ADAPTER_INFO **)(v12 + 352));
  if ( !VIDMM_GLOBAL::VerifyGlobalResidentLimit(
          v22,
          *(const struct VIDMM_PARTITION_ADAPTER_INFO **)(v12 + 344),
          *(const struct VIDMM_RESOURCE_POOL_ADAPTER_INFO **)(v12 + 352)) )
  {
    v23 = 0;
    if ( *((_DWORD *)v13 + 1738) )
    {
      do
      {
        v24 = *(_QWORD *)(*((_QWORD *)v13 + 5041) + 8LL * v23);
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v24 + 88LL))(
          v24,
          *(_QWORD *)(v12 + 344),
          *(_QWORD *)(v12 + 352));
        ++v23;
      }
      while ( (unsigned int)v23 < *((_DWORD *)v13 + 1738) );
      v15 = v12 + 320;
    }
    v9 = v42;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 200LL))(a1);
  if ( (*(_DWORD *)(352LL * v21[34] + *(_QWORD *)(*((_QWORD *)v13 + 3) + 3104LL) + 16) & 4) != 0 )
  {
    VIDMM_SEGMENT::ProcessPendingMoves((VIDMM_SEGMENT *)v21);
  }
  v25 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 224LL))(a1, a2);
  v14 = v25;
  if ( v25 < 0 )
  {
    Feature_CommitPagetableInstrumentation__private_IsEnabledPreCheck();
    WdLogSingleEntry2(3LL, v12, v14);
    WdLogGlobalForLineNumber = 3594;
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(v20);
      WdLogGlobalForLineNumber = 3617;
    }
    goto LABEL_23;
  }
  VIDMM_GLOBAL::FlushPagingBufferInternal(v13, (*(_DWORD *)(a2 + 60) >> 2) & 0x3F, 0, 0LL, 0LL, 0, 0);
  LODWORD(v14) = 0;
  if ( g_Feature_IntelligentCarveout )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v15 + 16));
    ExReleasePushLockSharedEx((PULONG_PTR)v15, 0);
  }
  else
  {
    *(_QWORD *)(v15 + 8) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v15, 0);
  }
  KeLeaveCriticalRegion();
  v33 = *(_QWORD *)v13;
  *(_QWORD *)(*(_QWORD *)v13 + 280LL) += *(_QWORD *)(a2 + 16);
LABEL_43:
  if ( (*(_DWORD *)(v12 + 24) & 0x20000) != 0 )
  {
    *a5 = 0;
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v33) + 24) = v12;
      WdLogGlobalForLineNumber = 3732;
    }
    return 3223191830LL;
  }
  if ( !VIDMM_GLOBAL::IsTdrPending(v13) )
  {
    if ( g_Feature_Largify64KBPrototype && (int)v14 >= 0 )
    {
      *(_DWORD *)(v12 + 24) &= ~0x80000000;
      LOBYTE(a6) = 0;
      if ( CheckForLargePageUpgrade((struct VIDMM_PHYSICAL_ALLOC *)a2, &a6, v37) )
      {
        v38 = (__int64 *)(v12 + 376);
        v39 = (__int64 **)*((_QWORD *)v13 + 5588);
        if ( *v39 != (__int64 *)((char *)v13 + 44696) )
        {
          __fastfail(3u);
        }
        *v38 = (__int64)v13 + 44696;
        v38[1] = (__int64)v39;
        *v39 = v38;
        *((_QWORD *)v13 + 5588) = v38;
      }
      else
      {
        v40 = *(_DWORD *)(v12 + 24);
        if ( (v40 & 0x40000000) != 0 )
        {
          if ( !(_BYTE)a6 )
          {
            v40 |= 0x80000000;
          }
          *(_DWORD *)(v12 + 24) = v40 | 0x20000000;
        }
      }
    }
    goto LABEL_61;
  }
  *a5 = 0;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v36) + 24) = v12;
    WdLogGlobalForLineNumber = 3739;
  }
  return 3221226166LL;
}
