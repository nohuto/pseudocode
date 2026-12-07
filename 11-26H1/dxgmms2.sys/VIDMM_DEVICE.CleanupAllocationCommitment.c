/*
 * XREFs of ?CleanupAllocationCommitment@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?VidMmOpCloseAllocationCommand@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@AEAE@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?CommitMemoryUsageChange@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 *     ?HasAnyResidencyReferences@VIDMM_ALLOC@@QEBA_NXZ
 *     DxgkLogInternalTriageEvent
 *     VidMmiShouldChargeAllocationAgainstBudget
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_DEVICE::CleanupAllocationCommitment(VIDMM_DEVICE *this, struct VIDMM_ALLOC *a2)
{
  DXGPUSHLOCK *v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // r8
  _QWORD *v7; // r8
  _DWORD *v8; // r8
  __int64 v9; // r10
  __int64 v10; // r9
  __int64 v11; // rax
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  __int64 v15; // rax
  unsigned __int64 v16; // rcx
  VIDMM_DEVICE *v17; // rax
  struct VIDMM_ALLOC **v18; // rcx
  VIDMM_DEVICE **v19; // rdx
  VIDMM_DEVICE **v20; // rdx
  unsigned int i; // r9d
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx

  if ( a2 == *((struct VIDMM_ALLOC **)this + 31) )
  {
    *((_QWORD *)this + 31) = 0LL;
  }
  v4 = (DXGPUSHLOCK *)(*((_QWORD *)this + 2) + 144LL);
  if ( *((_QWORD *)this + 2) != -144LL && *(struct _KTHREAD **)(*((_QWORD *)this + 2) + 152LL) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1510;
    DxgkLogInternalTriageEvent(
      v5,
      262146LL,
      v6,
      (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1510LL,
      0LL,
      0LL,
      0LL);
  }
  DXGPUSHLOCK::AcquireExclusive(v4);
  if ( VIDMM_ALLOC::HasAnyResidencyReferences(a2) )
  {
    v7 = (_QWORD *)*((_QWORD *)this + 2);
    if ( (byte_14008C2C1 & 0x20) != 0 )
    {
      for ( i = 0; i < *(_DWORD *)(*v7 + 6952LL); *(_QWORD *)(v24 + v22 + 184) = *(_QWORD *)(304 * v23 + v22 + 160) )
      {
        v22 = v7[1];
        v23 = (unsigned __int16)i++;
        v24 = 304 * v23;
        *(_QWORD *)(v24 + v22 + 168) = *(_QWORD *)(304 * v23 + v22 + 144);
        *(_QWORD *)(v24 + v22 + 176) = *(_QWORD *)(304 * v23 + v22 + 152);
      }
    }
    if ( VidMmiShouldChargeAllocationAgainstBudget((__int64 **)a2) )
    {
      v8 = **(_DWORD ***)a2;
      v9 = *(_QWORD *)v8;
      v10 = 304LL * ((*(_DWORD *)(*(_QWORD *)v8 + 60LL) >> 2) & 0x3F) + *(_QWORD *)(*((_QWORD *)this + 2) + 8LL) + 8LL;
      if ( (*((_BYTE *)a2 + 36) & 1) != 0 && (v8[6] & 0x1E000) == 0x4000 )
      {
        v11 = 0LL;
      }
      else
      {
        v11 = (v8[6] >> 13) & 0xF;
      }
      v12 = *(_QWORD *)(v9 + 16);
      v13 = *(_QWORD *)(v10 + 8 * v11 + 72);
      if ( v12 > v13 )
      {
        g_DxgMmsBugcheckExportIndex = 1;
        v11 = WdLogSingleEntry5(0LL, 270LL, 68LL, v10, v13, v12);
        WdLogGlobalForLineNumber = 217;
      }
      *(_QWORD *)(v10 + 8 * v11 + 72) = v13 - v12;
      v14 = *(_QWORD *)(v9 + 16);
      v15 = (v8[6] >> 9) & 0xF;
      v16 = *(_QWORD *)(v10 + 8 * v15 + 136);
      if ( v14 > v16 )
      {
        g_DxgMmsBugcheckExportIndex = 1;
        v15 = WdLogSingleEntry5(0LL, 270LL, 68LL, v10, v16, v14);
        WdLogGlobalForLineNumber = 217;
      }
      *(_QWORD *)(v10 + 8 * v15 + 136) = v16 - v14;
    }
    v17 = (struct VIDMM_ALLOC *)((char *)a2 + 632);
    v18 = (struct VIDMM_ALLOC **)*((_QWORD *)a2 + 79);
    if ( v18[1] != (struct VIDMM_ALLOC *)((char *)a2 + 632)
      || (v19 = (VIDMM_DEVICE **)*((_QWORD *)a2 + 80), *v19 != v17)
      || (*v19 = (VIDMM_DEVICE *)v18,
          v18[1] = (struct VIDMM_ALLOC *)v19,
          v20 = (VIDMM_DEVICE **)*((_QWORD *)this + 22),
          *v20 != (VIDMM_DEVICE *)((char *)this + 168)) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v17 = (char *)this + 168;
    *((_QWORD *)a2 + 80) = v20;
    *v20 = v17;
    *((_QWORD *)this + 22) = v17;
    VIDMM_PROCESS_ADAPTER_INFO::CommitMemoryUsageChange(
      *((VIDMM_PROCESS_ADAPTER_INFO **)this + 2),
      (__int64)v20,
      (__int64)v8);
  }
  *((_DWORD *)a2 + 172) = 0;
  *((_QWORD *)v4 + 1) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)v4, 0);
  KeLeaveCriticalRegion();
}
