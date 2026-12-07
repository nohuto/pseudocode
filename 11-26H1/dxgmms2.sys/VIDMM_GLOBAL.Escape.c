/*
 * XREFs of ?Escape@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAU_D3DKMT_VIDMM_ESCAPE@@_N@Z
 * Callers:
 *     VidMmEscape
 * Callees:
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?ApertureCorruptionCheck@VIDMM_GLOBAL@@QEBAJ_N@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetNumBytesToTrim@VIDMM_PROCESS@@QEAAXKPEA_K@Z
 *     ?GetVads@CVirtualAddressAllocator@@QEAAXPEAU_D3DKMT_VIDMM_ESCAPE@@@Z
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 *     ?PerformDefragmentationEscape@VIDMM_GLOBAL@@QEAAXW4_D3DKMT_DEFRAG_ESCAPE_OPERATION@@IPEA_K111@Z
 *     ?QueueSystemCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?SetMemoryBudgetOverride@VIDMM_PROCESS@@QEAAXK_K0@Z
 *     ?VidMmCopyContentEscape@@YAJW4_D3DKMT_ESCAPE_COPY_CONTENT_DIRECTION@@PEAXI_K2@Z
 *     ?VidMmFlushWorkerThread@@YAXPEAUVIDMM_WORKER_THREAD@@@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall VIDMM_GLOBAL::Escape(
        struct _KTHREAD **this,
        struct VIDMM_DEVICE *a2,
        struct _D3DKMT_VIDMM_ESCAPE *a3,
        char a4)
{
  unsigned int v7; // edi
  __int64 v8; // r8
  unsigned __int64 *v9; // r9
  D3DKMT_VIDMMESCAPETYPE Type; // edx
  __int32 v11; // edx
  __int32 v12; // edx
  __int32 v13; // edx
  int v14; // edx
  ULONG v15; // ecx
  D3DKMT_HANDLE v16; // edx
  UINT v17; // r8d
  PRKEVENT *v18; // rcx
  unsigned int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r8
  __int32 v23; // edx
  __int32 v24; // edx
  __int32 v25; // edx
  int v26; // edx
  UINT64 v27; // rdx
  struct DXGPROCESS *Current; // rax
  int v29; // ecx
  VIDMM_PROCESS *v30; // rcx
  VIDMM_PROCESS *v31; // rcx
  D3DKMT_VAD_ESCAPE_COMMAND Command; // eax
  __int64 Value; // rax
  __int64 v34; // r9
  __int64 v35; // r8
  unsigned __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // r9
  __int64 v45; // r10
  __int64 v46; // r11
  unsigned __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // rax
  VIDMM_PROCESS *v50; // rcx
  struct _KTHREAD **VirtualAddressAllocator; // rax
  _BYTE v52[32]; // [rsp+50h] [rbp-88h] BYREF
  _DWORD v53[24]; // [rsp+70h] [rbp-68h] BYREF

  v7 = -1073741811;
  memset(v53, 0, 0x58uLL);
  Type = a3->Type;
  if ( a3->Type > D3DKMT_VIDMMESCAPETYPE_WAKE )
  {
    v23 = Type - 15;
    if ( !v23 )
    {
      VIDMM_GLOBAL::PerformDefragmentationEscape((VIDMM_GLOBAL *)this, a3->Defrag.Operation, v8, v9);
      v7 = 0;
LABEL_33:
      if ( v7 != -1073741811 )
      {
        return v7;
      }
      goto LABEL_34;
    }
    v24 = v23 - 2;
    if ( v24 )
    {
      v25 = v24 - 1;
      if ( !v25 )
      {
        v27 = qword_14008C6D0 / 10000000;
        qword_14008C6D0 = 10000000 * a3->EvictByNtHandle.NtHandle;
        a3->EvictByNtHandle.NtHandle = v27;
        return 0;
      }
      v26 = v25 - 1;
      if ( v26 )
      {
        if ( v26 == 1 )
        {
          v7 = 0;
          *(_BYTE *)(*((_QWORD *)this[2] + 93) + 7083LL) = 1;
          return v7;
        }
        goto LABEL_34;
      }
      if ( !g_IsInternalReleaseOrDbg )
      {
        goto LABEL_34;
      }
      v20 = VidMmCopyContentEscape(
              a3->SuspendProcess.bAllowWakeOnSubmission,
              a3->SuspendProcess.hProcess,
              a3->GetVads.GetVadRange.PhysicalAdapterIndex,
              a3->GetVads.GetVadRange.StartAddress,
              a3->GetVads.GetVad.StartAddress);
    }
    else
    {
      Current = DXGPROCESS::GetCurrent();
      if ( !Current || (*((_DWORD *)Current + 102) & 0x1000) == 0 )
      {
        goto LABEL_34;
      }
      v53[10] = a3->SetFault.0;
      v53[0] = 132;
      v20 = VIDMM_GLOBAL::QueueSystemCommandAndWait((VIDMM_GLOBAL *)this, (struct _VIDMM_SYSTEM_COMMAND *)v53, 1);
    }
LABEL_16:
    v7 = v20;
    goto LABEL_33;
  }
  if ( Type == D3DKMT_VIDMMESCAPETYPE_WAKE )
  {
    v18 = (PRKEVENT *)*this;
    if ( a3->SetFault.Value )
    {
      VidMmFlushWorkerThread((struct VIDMM_WORKER_THREAD *)v18);
      return 0;
    }
LABEL_10:
    KeSetEvent(v18[3], 0, 0);
    return 0;
  }
  if ( Type == D3DKMT_VIDMMESCAPETYPE_SETFAULT )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 19660;
    DxgkLogInternalTriageEvent(
      v21,
      0x40000LL,
      v22,
      (__int64)L"Application should no longer use the SETFAULT command. Instead, use the new process/adapter verifier config",
      19660LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)-1073741823;
  }
  v11 = Type - 1;
  if ( !v11 )
  {
    return 0;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    return 0;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v20 = VIDMM_GLOBAL::ApertureCorruptionCheck((VIDMM_GLOBAL *)this, 0LL);
    goto LABEL_16;
  }
  v14 = v13 - 1;
  if ( v14 )
  {
    if ( v14 == 8 )
    {
      v15 = dword_14008C5A0;
      v16 = dword_14008C59C;
      v17 = dword_14008C594;
      dword_14008C5A0 = a3->Wake.bFlush;
      dword_14008C59C = a3->Evict.AllocationHandle;
      dword_14008C594 = a3->SuspendProcess.bAllowWakeOnSubmission;
      a3->SetFault.Value = v15;
      a3->Evict.AllocationHandle = v16;
      a3->GetVads.GetVadRange.VaRangeIndex = v17;
      v18 = (PRKEVENT *)*this;
      goto LABEL_10;
    }
LABEL_34:
    DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v52, this + 5154);
    if ( a3->Type != D3DKMT_VIDMMESCAPETYPE_GET_VAD_INFO )
    {
      if ( a3->Type == D3DKMT_VIDMMESCAPETYPE_SET_BUDGET )
      {
        v31 = (VIDMM_PROCESS *)*((_QWORD *)DXGPROCESS::GetCurrent() + 8);
        if ( v31 )
        {
          v31 = (VIDMM_PROCESS *)*((_QWORD *)v31 + 1);
        }
        VIDMM_PROCESS::SetMemoryBudgetOverride(
          v31,
          *((_DWORD *)this[3] + 60),
          a3->EvictByNtHandle.NtHandle,
          (__int64)a3->Evict.hProcess);
      }
      else
      {
        if ( a3->Type != D3DKMT_VIDMMESCAPETYPE_GET_BUDGET )
        {
          if ( a3->Type == (D3DKMT_VIDMMESCAPETYPE_EVICT|0x10) )
          {
            v29 = *((_DWORD *)this[3] + 111);
            if ( (v29 & 8) != 0 || (v29 & 0x10) != 0 )
            {
              v7 = -1073741811;
            }
          }
          else
          {
            WdLogSingleEntry0(3LL);
            WdLogGlobalForLineNumber = 19929;
          }
          goto LABEL_79;
        }
        v30 = (VIDMM_PROCESS *)*((_QWORD *)DXGPROCESS::GetCurrent() + 8);
        if ( v30 )
        {
          v30 = (VIDMM_PROCESS *)*((_QWORD *)v30 + 1);
        }
        VIDMM_PROCESS::GetNumBytesToTrim(v30, *((_DWORD *)this[3] + 60), &a3->EvictByNtHandle.NtHandle);
      }
      goto LABEL_78;
    }
    Command = a3->GetVads.Command;
    if ( Command == D3DKMT_VAD_ESCAPE_GET_SEGMENT_CAPS )
    {
      Value = a3->SetFault.Value;
      if ( (unsigned int)Value >= *((_DWORD *)this + 1738) )
      {
        a3->GetVads.Status = STATUS_INVALID_PARAMETER;
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 19814;
LABEL_79:
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v52);
        return v7;
      }
      v34 = 0LL;
      v35 = *((_QWORD *)this[5041] + Value);
      a3->Evict.AllocationHandle = *(_DWORD *)(v35 + 148);
      while ( 1 )
      {
        v36 = *(unsigned int *)(v35 + 148);
        if ( (unsigned int)v36 > 0x20 )
        {
          v36 = 32LL;
        }
        if ( (unsigned int)v34 >= v36 )
        {
          break;
        }
        v37 = 3 * v34;
        v38 = *(_QWORD *)(*(_QWORD *)(v35 + 1768) + 8 * v34);
        v39 = v38 + 108;
        if ( !v38 )
        {
          v39 = 100LL;
        }
        a3->GetVads.GetPte.PageTableIndex[6 * v34 + 5] = *(_DWORD *)v39;
        v40 = v38 + 40;
        if ( !v38 )
        {
          v40 = 32LL;
        }
        *(&a3->GetVads.GetVad.VadAddress + 3 * v34) = *(_QWORD *)v40;
        v41 = v38 + 132;
        if ( !v38 )
        {
          v41 = 124LL;
        }
        *(&a3->GetVads.GetVad.NumMappedRanges + 6 * v34) = *(_DWORD *)v41;
        v42 = v38 + 70;
        if ( !v38 )
        {
          v42 = 62LL;
        }
        *(&a3->GetVads.GetVad.VadType + 6 * v34) = *(unsigned __int16 *)v42;
        v43 = v38 + 104;
        if ( !v38 )
        {
          v43 = 96LL;
        }
        v34 = (unsigned int)(v34 + 1);
        *(&a3->GetVads.GetGpuMmuCaps.GpuMmuCaps.PageTableLevelDesk[0].IndexBitCount + 2 * v37) = *(_DWORD *)v43;
      }
    }
    else
    {
      if ( Command != D3DKMT_VAD_ESCAPE_GET_GPUMMU_CAPS )
      {
        v50 = (VIDMM_PROCESS *)*((_QWORD *)DXGPROCESS::GetCurrent() + 8);
        if ( v50 )
        {
          v50 = (VIDMM_PROCESS *)*((_QWORD *)v50 + 1);
        }
        VirtualAddressAllocator = (struct _KTHREAD **)VIDMM_PROCESS::GetVirtualAddressAllocator(
                                                        v50,
                                                        *((_DWORD *)this[3] + 60),
                                                        0xFFFFFFFF);
        if ( !VirtualAddressAllocator )
        {
          goto LABEL_79;
        }
        CVirtualAddressAllocator::GetVads(VirtualAddressAllocator, a3);
        goto LABEL_78;
      }
      if ( a3->SetFault.Value >= *((_DWORD *)this + 1738) )
      {
        a3->GetVads.Status = STATUS_INVALID_PARAMETER;
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 19840;
        goto LABEL_79;
      }
      v44 = *((_QWORD *)this[5041] + a3->SetFault.Value);
      v45 = *(_QWORD *)(v44 + 576);
      if ( !v45 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 19870;
        goto LABEL_79;
      }
      v46 = 0LL;
      a3->GetVads.GetGpuMmuCaps.GpuMmuCaps.ReadOnlyMemorySupported = *(_BYTE *)v45 & 1;
      a3->GetVads.GetGpuMmuCaps.GpuMmuCaps.NoExecuteMemorySupported = (*(_DWORD *)v45 & 2) != 0;
      a3->GetVads.GetGpuMmuCaps.GpuMmuCaps.ZeroInPteSupported = (*(_DWORD *)v45 & 4) != 0;
      a3->GetVads.GetGpuMmuCaps.GpuMmuCaps.CacheCoherentMemorySupported = (*(_DWORD *)v45 & 0x10) != 0;
      a3->GetVads.GetGpuMmuCaps.GpuMmuCaps.LargePageSupported = (*(_DWORD *)v45 & 0x40) != 0;
      a3->GetVads.GetGpuMmuCaps.GpuMmuCaps.DualPteSupported = (*(_DWORD *)v45 & 0x80) != 0;
      HIBYTE(a3->Defrag.TotalCommitted) ^= (HIBYTE(a3->Defrag.TotalCommitted) ^ (*(_BYTE *)(v44 + 574) >> 5)) & 1;
      a3->GetVads.GetGpuMmuCaps.GpuMmuCaps.AllowNonAlignedLargePageAddress = BYTE1(*(_DWORD *)v45) & 1;
      a3->GetVads.GetVad.NumMappedRanges = *(_DWORD *)(v45 + 8);
      a3->GetVads.GetVad.VadType = *(_DWORD *)(v45 + 16);
      if ( *(_DWORD *)(v45 + 16) )
      {
        do
        {
          v47 = 5 * v46;
          v48 = 6 * v46;
          a3->GetVads.GetGpuMmuCaps.GpuMmuCaps.PageTableLevelDesk[v47 / 5].IndexBitCount = *(_DWORD *)(v44 + 48 * v46 + 228);
          v49 = 3 * (v46 + 5);
          v46 = (unsigned int)(v46 + 1);
          *(&a3->GetVads.GetVad.EndAddress + v47) = *(_QWORD *)(v44 + 16 * v49);
          a3->GetVads.GetGpuMmuCaps.GpuMmuCaps.PageTableLevelDesk[v47 / 5].IndexShift = *(_QWORD *)(v44 + 8 * v48 + 248);
          *(&a3->GetVads.GetVadRange.pOwner + v47) = *(_QWORD *)(v44 + 8 * v48 + 256);
          *(&a3->GetVads.GetVadRange.OwnerOffset + v47) = *(_QWORD *)(v44 + 8 * v48 + 264);
        }
        while ( (unsigned int)v46 < *(_DWORD *)(v45 + 16) );
      }
    }
    a3->GetVads.Status = 0;
LABEL_78:
    v7 = 0;
    goto LABEL_79;
  }
  if ( a4 )
  {
    return 0LL;
  }
  return (unsigned int)-1073741790;
}
