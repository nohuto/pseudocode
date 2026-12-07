/*
 * XREFs of ?MoveOneResource@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEA_NPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?IsNonOverlappingResourceCB@VIDMM_SEGMENT@@SA_NPEBUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?IsTdrPending@VIDMM_GLOBAL@@QEBAEXZ
 *     ?MemoryTransfer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAUVIDMM_TRANSFER_PARAMETER@@2U_DXGK_TRANSFERFLAGS@@UVIDMM_TRANSFER_FLAGS@@@Z
 *     ?NotifyResidency2@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUVIDMM_PHYSICAL_ALLOC@@_N2III_KPEB_K@Z
 *     ?NotifyResidency@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@EG_K@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?SuspendSchedulerDeviceForMove@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?UpdateVirtualAddressForNewResourceLocation@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?VidMmGetFullPfnArray@@YAPEB_KPEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_NotifyResidency2__private_ReportDeviceUsage
 *     VidSchiUpdateFlipQueueEntriesForMove
 *     VidSchMarkDeviceAsError
 */

__int64 __fastcall VIDMM_SEGMENT::MoveOneResource(
        VIDMM_SEGMENT *this,
        struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2,
        bool *a3,
        void *a4)
{
  __int64 v6; // rdi
  DXGFASTMUTEX *v7; // r12
  VIDMM_GLOBAL *v8; // rcx
  __int64 v9; // rax
  unsigned __int64 v10; // r8
  VIDMM_GLOBAL *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  _QWORD *v14; // r14
  _QWORD *v15; // r12
  _QWORD **v16; // r12
  _QWORD *v17; // r15
  __int64 v18; // rcx
  __int64 result; // rax
  int v20; // r8d
  char IsNonOverlappingResourceCB; // r14
  __int64 v22; // r10
  unsigned __int64 *FullPfnArray; // rdx
  struct VIDMM_PHYSICAL_ADAPTER *v24; // r15
  int v25; // eax
  LARGE_INTEGER v26[4]; // [rsp+58h] [rbp-29h] BYREF
  __int128 v27; // [rsp+78h] [rbp-9h]
  LARGE_INTEGER v28[2]; // [rsp+88h] [rbp+7h] BYREF
  __int64 v29; // [rsp+98h] [rbp+17h]
  __int64 v30; // [rsp+A0h] [rbp+1Fh]
  __int128 v31; // [rsp+A8h] [rbp+27h]

  if ( !a2 || !*((_QWORD *)a2 + 15) || *((_QWORD *)a2 + 17) != *((_QWORD *)a2 + 9) )
  {
    return 0LL;
  }
  v6 = *(_QWORD *)a2;
  if ( !g_Feature_IntelligentCarveout )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v6 + 320), 0);
    *(_QWORD *)(v6 + 328) = KeGetCurrentThread();
  }
  v7 = (DXGFASTMUTEX *)(v6 + 136);
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v6 + 136));
  VIDMM_GLOBAL::SuspendSchedulerDeviceForMove(v8, (struct VIDMM_GLOBAL_ALLOC *)v6);
  v9 = *((_QWORD *)a2 + 9);
  v10 = *((_QWORD *)a2 + 2);
  v28[1].QuadPart = 0LL;
  v31 = 0LL;
  v26[1].QuadPart = 0LL;
  v30 = 0LL;
  v28[0] = *(LARGE_INTEGER *)((char *)a2 + 80);
  v11 = (VIDMM_GLOBAL *)*((_QWORD *)this + 1);
  v26[0] = *(LARGE_INTEGER *)((char *)a2 + 128);
  v29 = (v9 + 8) & -(__int64)(v9 != 0);
  v26[2].QuadPart = v29;
  v26[3].QuadPart = 0LL;
  v27 = 0LL;
  VIDMM_GLOBAL::MemoryTransfer(
    v11,
    (unsigned __int64 *)v6,
    v10,
    0LL,
    v28,
    v26,
    0,
    g_Feature_IntelligentCarveout ? 5 : 0);
  if ( (*(_DWORD *)(v6 + 24) & 0x20000) != 0 )
  {
    WdLogSingleEntry1(1LL, v6);
    WdLogGlobalForLineNumber = 6298;
    DxgkLogInternalTriageEvent(
      v12,
      0x40000LL,
      v13,
      (__int64)L"Global allocation 0x%I64p lost content during move paging.",
      v6,
      0LL,
      0LL,
      0LL);
    v14 = *(_QWORD **)(v6 + 112);
    if ( v14 != (_QWORD *)(v6 + 112) )
    {
      do
      {
        v15 = v14;
        v14 = (_QWORD *)*v14;
        v16 = (_QWORD **)(v15 - 2);
        v17 = *v16;
        while ( v17 != v16 )
        {
          v18 = *(v17 - 4);
          v17 = (_QWORD *)*v17;
          VidSchMarkDeviceAsError(*(struct _VIDSCH_DEVICE **)(v18 + 32), 24, 0LL);
        }
      }
      while ( v14 != (_QWORD *)(v6 + 112) );
      v7 = (DXGFASTMUTEX *)(v6 + 136);
    }
  }
  *((_QWORD *)a2 + 10) = *((_QWORD *)a2 + 16);
  *(_WORD *)(*(_QWORD *)(v6 + 392) + 10LL) = *(_WORD *)(*((_QWORD *)a2 + 9) + 72LL);
  *(_QWORD *)(*(_QWORD *)(v6 + 392) + 40LL) = *((_QWORD *)a2 + 10) + *(_QWORD *)(*((_QWORD *)a2 + 9) + 24LL);
  *((_QWORD *)a2 + 17) = 0LL;
  *((_QWORD *)a2 + 15) = 0LL;
  if ( !VIDMM_GLOBAL::IsTdrPending(*((VIDMM_GLOBAL **)this + 1)) )
  {
    IsNonOverlappingResourceCB = VIDMM_SEGMENT::IsNonOverlappingResourceCB(a2);
    if ( IsNonOverlappingResourceCB )
    {
      VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(
        *((VIDMM_GLOBAL **)this + 1),
        (*(_DWORD *)(*(_QWORD *)v6 + 60LL) >> 2) & 0x3F);
    }
    if ( (**(_DWORD **)(v6 + 392) & 0x10000) != 0 )
    {
      Feature_NotifyResidency2__private_ReportDeviceUsage();
      v22 = *((_QWORD *)this + 1);
      if ( *(_QWORD *)(*(_QWORD *)(v22 + 24) + 1776LL) )
      {
        FullPfnArray = 0LL;
        v24 = *(struct VIDMM_PHYSICAL_ADAPTER **)(*(_QWORD *)(v22 + 40328) + 8LL * ((*((_DWORD *)a2 + 15) >> 2) & 0x3F));
        v25 = *((_DWORD *)v24 + 25);
        if ( _bittest(&v25, *(unsigned __int8 *)(*((_QWORD *)a2 + 9) + 70LL)) )
        {
          FullPfnArray = (unsigned __int64 *)VidMmGetFullPfnArray((const struct VIDMM_GLOBAL_ALLOC *)v6);
        }
        VIDMM_GLOBAL::NotifyResidency2(
          *((VIDMM_GLOBAL **)this + 1),
          v24,
          (void ***)a2,
          1u,
          1,
          0,
          (*((_QWORD *)a2 + 2) >> 12) + ((*((_QWORD *)a2 + 2) & 0xFFFLL) != 0),
          *((unsigned __int16 *)this + 35),
          (*((__int64 *)a2 + 10) >> 12) + ((*((_QWORD *)a2 + 10) & 0xFFFLL) != 0),
          FullPfnArray);
      }
      else
      {
        VIDMM_GLOBAL::NotifyResidency(
          *((ADAPTER_RENDER ***)this + 1),
          (struct VIDMM_GLOBAL_ALLOC *)v6,
          1u,
          *((_WORD *)this + 36),
          *((_QWORD *)a2 + 10));
      }
    }
    if ( IsNonOverlappingResourceCB )
    {
      VidSchiUpdateFlipQueueEntriesForMove(
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 16LL) + 744LL),
        *(_QWORD *)(v6 + 392),
        v20,
        *(_QWORD *)(*((_QWORD *)a2 + 9) + 24LL),
        *((_QWORD *)a2 + 10));
    }
    VIDMM_SEGMENT::UpdateVirtualAddressForNewResourceLocation((VIDMM_GLOBAL **)this, a2);
    if ( !g_Feature_IntelligentCarveout )
    {
      *(_QWORD *)(v6 + 328) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v6 + 320), 0);
      KeLeaveCriticalRegion();
    }
    DXGFASTMUTEX::Release(v7);
    return 0LL;
  }
  if ( !g_Feature_IntelligentCarveout )
  {
    *(_QWORD *)(v6 + 328) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v6 + 320), 0);
    KeLeaveCriticalRegion();
  }
  DXGFASTMUTEX::Release(v7);
  WdLogSingleEntry0(3LL);
  result = 3221226166LL;
  WdLogGlobalForLineNumber = 6345;
  return result;
}
