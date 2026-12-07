/*
 * XREFs of ?UpdateGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDSCH_DEVICE_COMMAND_UPDATEGPUVA@@PEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??_GVIDMM_DEVICE_COMMAND_UPDATEGPUVA@@QEAAPEAXI@Z
 *     ?AddVaRangeToVadRangeList@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@IPEAUVIDMM_MAPPED_VA_RANGE@@@Z
 *     ?BuildVaRangeList@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@0IPEAU_LIST_ENTRY@@_K22@Z
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_NUVIDMM_PAGING_PARAMETERS@@W4VIDMM_PAGESIZEUSAGE@@1@Z
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?IterateAllPhysicalMemoryRangesEx@VIDMM_PHYSICAL_ADAPTER@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC@@P6AJPEAU1@0PEBUVIDMM_ITERATE_PHYSICAL_MEMORY_RANGE_DESC@@PEAX@Z3I@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?RecordVaPagingHistoryUpdateGpuVa@VIDMM_GLOBAL@@QEAAXEPEAVVIDMM_PROCESS@@PEAU_VIDSCH_CONTEXT@@IPEAU_VIDSCH_SYNC_OBJECT@@_K@Z
 *     ?RecordVaPagingHistoryUpdateGpuVaOp@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAU_VIDSCH_CONTEXT@@PEAUVIDMM_ALLOC@@PEAU_D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION@@@Z
 *     ?ReleaseVaRangeReferenceSafe@VIDMM_MAPPED_VA_RANGE@@QEAAJPEAVCVirtualAddressAllocator@@@Z
 *     ?RemoveFromPenaltyBoxByListEntry@VIDMM_GLOBAL@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?UncommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@PEAPEAUVIDMM_ALLOC@@EE@Z
 *     _guard_dispatch_icall
 *     AccumulateTlbFlushRange
 *     DxgkLogInternalTriageEvent
 *     FlushTlbFromContext
 *     McTemplateK0q_EtwWriteTransfer
 *     VidSchGetPagingContext
 *     VidSchSignalSyncObjectsFromGpu
 *     VidSchSubmitSignalToHwQueue
 */

__int64 __fastcall VIDMM_GLOBAL::UpdateGpuVirtualAddressSystemCommand(
        VIDMM_GLOBAL *this,
        struct VIDSCH_DEVICE_COMMAND_UPDATEGPUVA *a2,
        struct VIDMM_ALLOC **a3)
{
  unsigned int v3; // r13d
  struct VIDMM_ALLOC **v4; // rsi
  VIDMM_GLOBAL *v6; // r14
  __int64 *v7; // rax
  int v8; // edi
  __int64 v9; // r15
  struct _KTHREAD **v10; // rdx
  LARGE_INTEGER *v11; // r12
  VIDMM_GLOBAL *v12; // rcx
  VIDMM_GLOBAL *v13; // rcx
  __int64 v14; // rdx
  unsigned __int64 v15; // r10
  unsigned __int64 v16; // rsi
  int v17; // eax
  struct _VIDSCH_CONTEXT *v18; // r8
  __int64 v19; // rax
  unsigned int v20; // r12d
  char *v21; // r14
  _QWORD *v22; // r13
  _QWORD *v23; // rsi
  __int64 *v24; // rax
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // r8
  unsigned int v29; // ebx
  __int64 v30; // rcx
  __int64 v31; // r8
  struct VIDMM_ALLOC *v33; // rax
  char *v34; // r14
  _QWORD *v35; // r12
  _QWORD *v36; // rsi
  struct VIDMM_MAPPED_VA_RANGE *v37; // rdx
  int v38; // eax
  __int64 v39; // r10
  __int64 *v40; // rax
  __int64 v41; // rcx
  int v42; // eax
  char *v43; // r14
  unsigned __int64 *v44; // r12
  unsigned __int64 *v45; // rsi
  unsigned __int64 v46; // r8
  __int64 v47; // rdx
  VIDMM_PHYSICAL_ADAPTER *v48; // rcx
  int v49; // eax
  bool v50; // zf
  struct VIDMM_MAPPED_VA_RANGE *v51; // rdx
  int v52; // eax
  unsigned __int64 *v53; // rax
  unsigned __int64 v54; // rcx
  int v55; // eax
  unsigned __int64 *v56; // rcx
  unsigned __int64 v57; // rax
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // rax
  const wchar_t *v61; // r9
  struct _D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION *v62; // [rsp+20h] [rbp-E0h]
  char v63; // [rsp+60h] [rbp-A0h]
  int v64[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v65; // [rsp+70h] [rbp-90h]
  int v66; // [rsp+78h] [rbp-88h] BYREF
  __int64 v67; // [rsp+80h] [rbp-80h]
  char v68; // [rsp+88h] [rbp-78h]
  __int64 v69; // [rsp+90h] [rbp-70h] BYREF
  struct VIDMM_ALLOC *v70[2]; // [rsp+98h] [rbp-68h] BYREF
  char v71; // [rsp+A8h] [rbp-58h]
  int v72; // [rsp+B0h] [rbp-50h] BYREF
  __m128i si128; // [rsp+B8h] [rbp-48h]
  struct VIDMM_ALLOC *v74; // [rsp+C8h] [rbp-38h]
  __int64 v75; // [rsp+D0h] [rbp-30h]
  __int64 v76; // [rsp+D8h] [rbp-28h]
  _BYTE v77[96]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int64 v79; // [rsp+158h] [rbp+58h] BYREF
  struct VIDMM_ALLOC **v80; // [rsp+160h] [rbp+60h]
  struct _VIDSCH_SYNC_OBJECT *v81; // [rsp+168h] [rbp+68h] BYREF

  v80 = a3;
  v3 = 0;
  v66 = -1;
  v4 = a3;
  v67 = 0LL;
  v6 = this;
  if ( (qword_14008C010 & 2) != 0 )
  {
    v68 = 1;
    v66 = 8011;
    if ( (byte_14008C2C2 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 8011);
    }
  }
  else
  {
    v68 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v66, 8011LL);
  v7 = (__int64 *)*((_QWORD *)a2 + 11);
  v63 = 0;
  v8 = 0;
  v9 = *v7;
  v10 = (struct _KTHREAD **)(*v7 + 64);
  v11 = *(LARGE_INTEGER **)(v7[2] + 8);
  *(_OWORD *)v70 = 0LL;
  *(_QWORD *)v64 = v11;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v71 = 0;
  v72 = 0;
  v69 = v9;
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v77, v10);
  v12 = 0LL;
  if ( !*((_QWORD *)a2 + 14) )
  {
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 26211;
    v8 = -1073741823;
    v63 = 1;
  }
  VIDMM_GLOBAL::RemoveFromPenaltyBoxByListEntry(v12, (struct _LIST_ENTRY *)a2 + 8);
  if ( *((_BYTE *)a2 + 176) )
  {
    if ( !*((_QWORD *)a2 + 15) )
    {
      WdLogSingleEntry0(4LL);
      WdLogGlobalForLineNumber = 26221;
      v8 = -1073741823;
      v63 = 1;
    }
    VIDMM_GLOBAL::RemoveFromPenaltyBoxByListEntry(v13, (struct _LIST_ENTRY *)((char *)a2 + 152));
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v77);
  v14 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 11) + 16LL) + 32LL);
  if ( *(_BYTE *)(v14 + 212) || _InterlockedCompareExchange((volatile signed __int32 *)(v14 + 208), 0, 0) )
  {
    v8 = -1073741823;
    goto LABEL_24;
  }
  if ( v8 < 0 )
  {
    goto LABEL_24;
  }
  VIDMM_GLOBAL::RecordVaPagingHistoryUpdateGpuVa(
    v6,
    0,
    *(LARGE_INTEGER **)(v9 + 104),
    *(struct _VIDSCH_CONTEXT **)a2,
    *((_DWORD *)a2 + 5),
    *((struct _VIDSCH_SYNC_OBJECT **)a2 + 9),
    *((_QWORD *)a2 + 10));
  v3 = *((_DWORD *)a2 + 9);
  LODWORD(v15) = 0;
  while ( 1 )
  {
    LODWORD(v81) = v3;
    if ( v3 >= *((_DWORD *)a2 + 5) )
    {
      goto LABEL_23;
    }
    v16 = *((_QWORD *)a2 + 3) + ((unsigned __int64)v3 << 6);
    v17 = *(_DWORD *)v16;
    if ( !*(_DWORD *)v16 || v17 == 3 )
    {
      break;
    }
    if ( v17 != 1 )
    {
      if ( v17 != 2 )
      {
        goto LABEL_41;
      }
      VIDMM_GLOBAL::RecordVaPagingHistoryUpdateGpuVaOp(
        v6,
        v11,
        *(struct _VIDSCH_CONTEXT **)a2,
        0LL,
        (struct _D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION *)(*((_QWORD *)a2 + 3) + ((unsigned __int64)v3 << 6)));
      v43 = (char *)a2 + 48;
      if ( *(char **)v43 == v43 )
      {
        v8 = CVirtualAddressAllocator::BuildVaRangeList(
               (struct _KTHREAD **)v9,
               *((struct VIDMM_VAD **)a2 + 15),
               *((struct VIDMM_VAD **)a2 + 14),
               *((_DWORD *)a2 + 4),
               (struct _LIST_ENTRY *)a2 + 3,
               *(_QWORD *)(v16 + 8),
               *(_QWORD *)(v16 + 8) + *(_QWORD *)(v16 + 16),
               *(_QWORD *)(v16 + 24));
      }
      v15 = 0LL;
      if ( v8 >= 0 )
      {
        while ( 1 )
        {
          v44 = *(unsigned __int64 **)v43;
          if ( *(char **)v43 == v43 || v8 < 0 )
          {
            goto LABEL_87;
          }
          v45 = v44 - 1;
          v46 = v44[7];
          if ( v46 )
          {
            v47 = ***(_QWORD ***)v46;
            v48 = *(VIDMM_PHYSICAL_ADAPTER **)(*((_QWORD *)this + 5041) + 8LL * ((*(_DWORD *)(v47 + 60) >> 2) & 0x3F));
            if ( (*(_DWORD *)(v46 + 28) & 3) == 2 )
            {
              v70[0] = (struct VIDMM_ALLOC *)(v44 - 1);
              v49 = VIDMM_PHYSICAL_ADAPTER::IterateAllPhysicalMemoryRangesEx(
                      v48,
                      (struct VIDMM_PHYSICAL_ALLOC *)v47,
                      (int (*)(struct VIDMM_PHYSICAL_ADAPTER *, struct VIDMM_PHYSICAL_ALLOC *, const struct VIDMM_ITERATE_PHYSICAL_MEMORY_RANGE_DESC *, void *))CommitAllocationVirtualAddressCb,
                      &v69,
                      2u);
              v15 = 0LL;
              v8 = v49;
              if ( v49 < 0 )
              {
                WdLogSingleEntry2(3LL, v45[13], v45[14]);
                WdLogGlobalForLineNumber = 26446;
LABEL_86:
                v15 = 0LL;
                continue;
              }
            }
            goto LABEL_82;
          }
          v50 = (v45[12] & 8) == 0;
          v51 = (struct VIDMM_MAPPED_VA_RANGE *)(v44 - 1);
          LOBYTE(v81) = v15;
          if ( !v50 )
          {
            break;
          }
          v52 = CVirtualAddressAllocator::CommitVirtualAddressRange(
                  v9,
                  (__int64)v51,
                  0,
                  -2,
                  v15,
                  (struct _DXGK_ADL *)&xmmword_140062AB8,
                  2,
                  &v70[1],
                  &v81,
                  v15,
                  v15,
                  v15);
          v15 = 0LL;
          v8 = v52;
          if ( v52 < 0 )
          {
            WdLogSingleEntry2(3LL, v45[13], v45[14]);
            v15 = 0LL;
            WdLogGlobalForLineNumber = 26483;
          }
          if ( (_BYTE)v81 )
          {
            goto LABEL_80;
          }
LABEL_81:
          if ( v8 < 0 )
          {
            continue;
          }
LABEL_82:
          v53 = *(unsigned __int64 **)v43;
          if ( *(char **)(*(_QWORD *)v43 + 8LL) != v43 )
          {
            goto LABEL_43;
          }
          v54 = *v53;
          if ( *(unsigned __int64 **)(*v53 + 8) != v53 )
          {
            goto LABEL_43;
          }
          *(_QWORD *)v43 = v54;
          *(_QWORD *)(v54 + 8) = v43;
          *v44 = v15;
          v44[1] = v15;
          v55 = CVirtualAddressAllocator::AddVaRangeToVadRangeList(
                  (struct _KTHREAD **)v9,
                  *((struct VIDMM_VAD **)a2 + 14),
                  *((_DWORD *)a2 + 4),
                  (struct VIDMM_MAPPED_VA_RANGE *)(v44 - 1));
          v15 = 0LL;
          v8 = v55;
          if ( v55 < 0 )
          {
            WdLogSingleEntry2(3LL, v45[13], v45[14]);
            WdLogGlobalForLineNumber = 26502;
            VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReferenceSafe(
              (VIDMM_MAPPED_VA_RANGE *)(v44 - 1),
              (struct _KTHREAD **)v9);
            goto LABEL_86;
          }
        }
        v8 = CVirtualAddressAllocator::UncommitVirtualAddressRange((CVirtualAddressAllocator *)v9, v51, &v70[1], 0, v15);
        if ( v8 < 0 )
        {
          WdLogSingleEntry2(3LL, v45[13], v45[14]);
          WdLogGlobalForLineNumber = 26463;
        }
        LOBYTE(v81) = 1;
LABEL_80:
        AccumulateTlbFlushRange((__int64)&v72, (__int64)(v44 - 1));
        goto LABEL_81;
      }
LABEL_87:
      if ( v8 != -1073741267 )
      {
        while ( 1 )
        {
          v56 = *(unsigned __int64 **)v43;
          if ( *(char **)v43 == v43 )
          {
            break;
          }
          if ( (char *)v56[1] != v43 )
          {
            goto LABEL_43;
          }
          v57 = *v56;
          if ( *(unsigned __int64 **)(*v56 + 8) != v56 )
          {
            goto LABEL_43;
          }
          *(_QWORD *)v43 = v57;
          *(_QWORD *)(v57 + 8) = v43;
          *v56 = v15;
          v56[1] = v15;
          VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReferenceSafe((VIDMM_MAPPED_VA_RANGE *)(v56 - 1), (struct _KTHREAD **)v9);
          v15 = 0LL;
        }
      }
LABEL_41:
      if ( v8 < 0 )
      {
        goto LABEL_23;
      }
      goto LABEL_42;
    }
    VIDMM_GLOBAL::RecordVaPagingHistoryUpdateGpuVaOp(
      v6,
      v11,
      *(struct _VIDSCH_CONTEXT **)a2,
      0LL,
      (struct _D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION *)(*((_QWORD *)a2 + 3) + ((unsigned __int64)v3 << 6)));
    v34 = (char *)a2 + 96;
    v35 = (_QWORD *)*((_QWORD *)a2 + 12);
    LOBYTE(v79) = 0;
    v36 = v35 - 1;
    v37 = (struct VIDMM_MAPPED_VA_RANGE *)(v35 - 1);
    if ( (v35[11] & 8) != 0 )
    {
      v8 = CVirtualAddressAllocator::UncommitVirtualAddressRange((CVirtualAddressAllocator *)v9, v37, &v70[1], 0, 0);
      if ( v8 < 0 )
      {
        WdLogSingleEntry2(3LL, v36[13], v36[14]);
        WdLogGlobalForLineNumber = 26354;
      }
      LOBYTE(v79) = 1;
LABEL_57:
      AccumulateTlbFlushRange((__int64)&v72, (__int64)(v35 - 1));
      goto LABEL_58;
    }
    v38 = CVirtualAddressAllocator::CommitVirtualAddressRange(
            v9,
            (__int64)v37,
            0,
            -2,
            0LL,
            (struct _DXGK_ADL *)&xmmword_140062AB8,
            2,
            &v70[1],
            &v79,
            0,
            0,
            0LL);
    v39 = 0LL;
    v8 = v38;
    if ( v38 < 0 )
    {
      WdLogSingleEntry2(3LL, v36[13], v36[14]);
      v39 = 0LL;
      WdLogGlobalForLineNumber = 26372;
    }
    if ( (_BYTE)v79 )
    {
      goto LABEL_57;
    }
LABEL_58:
    if ( v8 < 0 )
    {
      goto LABEL_63;
    }
    v40 = *(__int64 **)v34;
    if ( *(char **)(*(_QWORD *)v34 + 8LL) != v34 || (v41 = *v40, *(__int64 **)(*v40 + 8) != v40) )
    {
LABEL_43:
      __fastfail(3u);
    }
    *(_QWORD *)v34 = v41;
    *(_QWORD *)(v41 + 8) = v34;
    *v35 = v39;
    v35[1] = v39;
    v42 = CVirtualAddressAllocator::AddVaRangeToVadRangeList(
            (struct _KTHREAD **)v9,
            *((struct VIDMM_VAD **)a2 + 14),
            *((_DWORD *)a2 + 4),
            (struct VIDMM_MAPPED_VA_RANGE *)(v35 - 1));
    LODWORD(v15) = 0;
    v8 = v42;
    if ( v42 < 0 )
    {
      WdLogSingleEntry1(3LL, v9);
      WdLogGlobalForLineNumber = 26393;
LABEL_63:
      VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReferenceSafe((VIDMM_MAPPED_VA_RANGE *)(v35 - 1), (struct _KTHREAD **)v9);
      goto LABEL_23;
    }
LABEL_42:
    v6 = this;
    ++v3;
    v11 = *(LARGE_INTEGER **)v64;
    *((_DWORD *)a2 + 10) = v15;
  }
  v18 = *(struct _VIDSCH_CONTEXT **)a2;
  v62 = (struct _D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION *)(*((_QWORD *)a2 + 3) + ((unsigned __int64)v3 << 6));
  v74 = *(struct VIDMM_ALLOC **)(*((_QWORD *)a2 + 8) + 8LL * *(unsigned int *)(v16 + 24));
  v75 = ***(_QWORD ***)v74;
  v76 = *(_QWORD *)(*((_QWORD *)v6 + 5041) + 8LL * ((*(_DWORD *)(v75 + 60) >> 2) & 0x3F));
  VIDMM_GLOBAL::RecordVaPagingHistoryUpdateGpuVaOp(v6, v11, v18, v74, v62);
  if ( (*((_BYTE *)v6 + 41081) & 2) != 0 )
  {
    v19 = 1LL;
  }
  else
  {
    v19 = *(_QWORD *)(v16 + 16) / *(_QWORD *)(v16 + 40);
  }
  v20 = *((_DWORD *)a2 + 10);
  LODWORD(v15) = 0;
  v65 = v19;
  while ( 1 )
  {
    if ( v20 >= (unsigned int)v19 )
    {
      v3 = (unsigned int)v81;
      goto LABEL_41;
    }
    v21 = (char *)a2 + 96;
    v22 = (_QWORD *)*((_QWORD *)a2 + 12);
    v23 = v22 - 1;
    if ( (*((_DWORD *)v74 + 7) & 3) != 2 )
    {
      break;
    }
    v70[0] = (struct VIDMM_ALLOC *)(v22 - 1);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 (__fastcall *)(struct VIDMM_PHYSICAL_ADAPTER *, struct VIDMM_PHYSICAL_ALLOC *, const struct VIDMM_ITERATE_PHYSICAL_MEMORY_RANGE_DESC *, void *), __int64 *, int, _DWORD, _DWORD))(*(_QWORD *)v76 + 104LL))(
           v76,
           v75,
           CommitAllocationVirtualAddressCb,
           &v69,
           2,
           0,
           *(_QWORD *)(v75 + 16) >> 12);
    if ( v8 < 0 )
    {
      WdLogSingleEntry2(3LL, v23[13], v23[14]);
      WdLogGlobalForLineNumber = 26310;
      goto LABEL_22;
    }
LABEL_18:
    v24 = *(__int64 **)v21;
    if ( *(char **)(*(_QWORD *)v21 + 8LL) != v21 )
    {
      goto LABEL_43;
    }
    v25 = *v24;
    if ( *(__int64 **)(*v24 + 8) != v24 )
    {
      goto LABEL_43;
    }
    *(_QWORD *)v21 = v25;
    *(_QWORD *)(v25 + 8) = v21;
    *v22 = 0LL;
    v22[1] = 0LL;
    v26 = CVirtualAddressAllocator::AddVaRangeToVadRangeList(
            (struct _KTHREAD **)v9,
            *((struct VIDMM_VAD **)a2 + 14),
            *((_DWORD *)a2 + 4),
            (struct VIDMM_MAPPED_VA_RANGE *)(v22 - 1));
    LODWORD(v15) = 0;
    v8 = v26;
    if ( v26 < 0 )
    {
      WdLogSingleEntry1(3LL, v9);
      WdLogGlobalForLineNumber = 26323;
      VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReferenceSafe((VIDMM_MAPPED_VA_RANGE *)(v22 - 1), (struct _KTHREAD **)v9);
      goto LABEL_22;
    }
    LODWORD(v19) = v65;
    ++v20;
  }
  v8 = CVirtualAddressAllocator::UncommitVirtualAddressRange(
         (CVirtualAddressAllocator *)v9,
         (struct VIDMM_MAPPED_VA_RANGE *)(v22 - 1),
         &v70[1],
         0,
         0);
  AccumulateTlbFlushRange((__int64)&v72, (__int64)(v22 - 1));
  if ( v8 >= 0 )
  {
    goto LABEL_18;
  }
  WdLogSingleEntry2(3LL, v23[13], v23[14]);
  WdLogGlobalForLineNumber = 26292;
LABEL_22:
  v3 = (unsigned int)v81;
LABEL_23:
  FlushTlbFromContext((CVirtualAddressAllocator *)v9, (__int64)&v72);
  v6 = this;
  v4 = v80;
LABEL_24:
  if ( v8 == -1073741267 )
  {
    v33 = v70[1];
    *((_DWORD *)a2 + 9) = v3;
    *v4 = v33;
  }
  else
  {
    if ( !*((_QWORD *)a2 + 9) )
    {
      goto LABEL_28;
    }
    VIDMM_GLOBAL::FlushPagingBufferInternal(v6, *((_DWORD *)a2 + 4), 0, 0LL, 0LL, 0, 0);
    v27 = *((unsigned int *)a2 + 4);
    v28 = *(_QWORD *)(*((_QWORD *)v6 + 2) + 744LL);
    *(_QWORD *)v64 = *(_QWORD *)(*(_QWORD *)(v28 + 344) + 8 * v27);
    if ( *(_QWORD *)v64 )
    {
      v81 = (struct _VIDSCH_SYNC_OBJECT *)*((_QWORD *)a2 + 9);
      v79 = *((_QWORD *)a2 + 10);
      if ( (int)VidSchSubmitSignalToHwQueue(1u, (__int64)v64, 1u, (__int64)&v81, 0x80000000, (__int64 *)&v79) < 0 )
      {
        WdLogSingleEntry0(1LL);
        v60 = 26595LL;
        v61 = L"VidSchSubmitSignalToHwQueue failed";
        goto LABEL_99;
      }
    }
    else
    {
      *(_QWORD *)v64 = VidSchGetPagingContext(v28, v27);
      v81 = (struct _VIDSCH_SYNC_OBJECT *)*((_QWORD *)a2 + 9);
      v79 = *((_QWORD *)a2 + 10);
      if ( (int)VidSchSignalSyncObjectsFromGpu(0, 0LL, 1u, (__int64 *)v64, 1u, &v81, 0x80000000, &v79, 0) >= 0 )
      {
        goto LABEL_28;
      }
      WdLogSingleEntry0(1LL);
      v60 = 26632LL;
      v61 = L"VidSchSignalSyncObjectsFromGpu failed";
LABEL_99:
      WdLogGlobalForLineNumber = v60;
      DxgkLogInternalTriageEvent(v58, 0x40000LL, v59, (__int64)v61, v60, 0LL, 0LL, 0LL);
    }
LABEL_28:
    VIDMM_DEVICE_COMMAND_UPDATEGPUVA::`scalar deleting destructor'(a2);
  }
  v29 = 0;
  if ( !v63 )
  {
    v29 = v8;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v66);
  if ( v68 && (byte_14008C2C2 & 1) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v30, &EventProfilerExit, v31, v66);
  }
  return v29;
}
