/*
 * XREFs of ?NotifyAllocationEvicted@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?UnreferencePinnedAllocation@VIDMM_DEVICE@@QEAA_NPEAUVIDMM_ALLOC@@_N@Z
 * Callees:
 *     VidMmiShouldChargeAllocationAgainstBudget
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_DEVICE::NotifyAllocationEvicted(VIDMM_DEVICE *this, __int64 **a2)
{
  bool ShouldChargeAllocationAgainstBudget; // al
  __int64 v4; // r11
  __int64 v5; // r9
  _DWORD *v6; // r8
  __int64 v7; // rdi
  __int64 v8; // r10
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  unsigned __int64 v13; // rcx
  VIDMM_DEVICE *v14; // rax
  VIDMM_DEVICE *v15; // rdx
  VIDMM_DEVICE **v16; // rcx
  VIDMM_DEVICE **v17; // rdx

  ShouldChargeAllocationAgainstBudget = VidMmiShouldChargeAllocationAgainstBudget(a2);
  v5 = 0LL;
  if ( ShouldChargeAllocationAgainstBudget )
  {
    v6 = **(_DWORD ***)v4;
    v7 = *(_QWORD *)v6;
    v8 = *(_QWORD *)(*((_QWORD *)this + 2) + 8LL) + 304LL * ((*(_DWORD *)(*(_QWORD *)v6 + 60LL) >> 2) & 0x3F);
    if ( (*(_BYTE *)(v4 + 36) & 1) == 0 || (v6[6] & 0x1E000) != 0x4000 )
    {
      v5 = (v6[6] >> 13) & 0xF;
    }
    v9 = *(_QWORD *)(v7 + 16);
    v10 = *(_QWORD *)(v8 + 8 * v5 + 80);
    if ( v9 > v10 )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 68LL, v8 + 8, v10, v9);
      WdLogGlobalForLineNumber = 217;
    }
    *(_QWORD *)(v8 + 8 * v5 + 80) = v10 - v9;
    v11 = *(_QWORD *)(v7 + 16);
    v12 = (v6[6] >> 9) & 0xF;
    v13 = *(_QWORD *)(v8 + 8 * v12 + 144);
    if ( v11 > v13 )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      v12 = WdLogSingleEntry5(0LL, 270LL, 68LL, v8 + 8, v13, v11);
      WdLogGlobalForLineNumber = 217;
    }
    *(_QWORD *)(v8 + 8 * v12 + 144) = v13 - v11;
  }
  v14 = (VIDMM_DEVICE *)(v4 + 632);
  v15 = *(VIDMM_DEVICE **)(v4 + 632);
  if ( *((_QWORD *)v15 + 1) != v4 + 632
    || (v16 = *(VIDMM_DEVICE ***)(v4 + 640), *v16 != v14)
    || (*v16 = v15,
        *((_QWORD *)v15 + 1) = v16,
        v17 = (VIDMM_DEVICE **)*((_QWORD *)this + 22),
        *v17 != (VIDMM_DEVICE *)((char *)this + 168)) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v14 = (char *)this + 168;
  *(_QWORD *)(v4 + 640) = v17;
  *v17 = v14;
  *((_QWORD *)this + 22) = v14;
}
