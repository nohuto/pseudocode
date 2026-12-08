/*
 * XREFs of ?PageInOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAU2@I_K@Z
 * Callers:
 *     ?CommitPageTable@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?InitContextAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@EPEA_NPEAPEAU2@@Z
 *     ?PageInFaultedAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_NPEA_NPEAPEAU2@@Z
 *     ?PageInPageTableOrDirectory@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PAGE_TABLE_BASE@@PEAUVIDMM_ALLOC@@_NPEA_NPEAPEAU3@@Z
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 * Callees:
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?AddCommitment@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 *     ?UnfaultCommitment@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?VidMmiEnsureVirtualAddressRangeValid@@YAJPEAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CommitVirtualAddressRangesInList
 *     DxgkLogInternalTriageEvent
 *     Feature_3358814523__private_IsEnabledDeviceUsageNoInline
 *     FlushTlbFromContext
 *     McTemplateK0x_EtwWriteTransfer
 *     MergeAllocationPendingVaRangeList
 */

__int64 __fastcall VIDMM_GLOBAL::PageInOneAllocation(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char a4,
        _BYTE *a5,
        __int64 *a6,
        int a7,
        __int64 a8)
{
  _BYTE *v10; // r12
  __int64 *v12; // r9
  _QWORD *v14; // r15
  __int64 *v15; // rdi
  __int64 v16; // r10
  __int64 v17; // rax
  __int64 v18; // rsi
  __int64 **v19; // rax
  unsigned __int64 v20; // r14
  __int64 v21; // rcx
  __int64 v22; // r8
  struct _KTHREAD *Blink; // rcx
  _QWORD *i; // r14
  _DWORD *v25; // r9
  int v26; // ecx
  char v27; // al
  unsigned int v28; // r8d
  __int64 (__fastcall *v29)(_QWORD *, __int64, __int64 (__fastcall *)(struct VIDMM_PHYSICAL_ADAPTER *, struct VIDMM_PHYSICAL_ALLOC *, const struct VIDMM_ITERATE_PHYSICAL_MEMORY_RANGE_DESC *, void *), _LIST_ENTRY **, int, unsigned int, unsigned int); // rax
  CVirtualAddressAllocator *v30; // r14
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 *v34; // [rsp+28h] [rbp-B9h]
  unsigned int v35; // [rsp+30h] [rbp-B1h]
  struct _KTHREAD **v36; // [rsp+50h] [rbp-91h]
  __int64 v37; // [rsp+58h] [rbp-89h]
  _LIST_ENTRY *VirtualAddressAllocator; // [rsp+70h] [rbp-71h] BYREF
  __int128 v39; // [rsp+78h] [rbp-69h]
  char v40; // [rsp+88h] [rbp-59h]
  int v41; // [rsp+90h] [rbp-51h] BYREF
  __m128i si128; // [rsp+98h] [rbp-49h]
  _KAPC_STATE ApcState; // [rsp+A8h] [rbp-39h] BYREF

  v10 = a5;
  v12 = a6;
  v14 = *(_QWORD **)(*(_QWORD *)(a1 + 40328) + 8LL * ((*(_DWORD *)(a2 + 32) >> 2) & 0x3F));
  v15 = **(__int64 ***)a2;
  v16 = *v15;
  v37 = *v15;
  if ( g_IsInternalReleaseOrDbg )
  {
    v17 = WdLogNewEntry5_WdTrace(a1);
    v16 = v37;
    v12 = a6;
    *(_QWORD *)(v17 + 24) = a2;
    WdLogGlobalForLineNumber = 18449;
  }
  if ( (*(_DWORD *)(a2 + 28) & 3) == 1 )
  {
    VIDMM_DEVICE::UnfaultCommitment((VIDMM_DEVICE *)a1, (struct VIDMM_ALLOC *)a2);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 152LL) & 8) != 0 && (v15[3] & 0x11) == 1 )
  {
    a3 = 2;
  }
  v34 = v12;
  LOBYTE(v12) = a4;
  LODWORD(v18) = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, __int64 *, _BYTE *, __int64 *, int, __int64))(*v14 + 192LL))(
                   v14,
                   v16,
                   a3,
                   v12,
                   a5,
                   v34,
                   a7,
                   a8);
  if ( (int)v18 < 0 )
  {
    if ( *a5 )
    {
      *a6 = a2;
    }
    goto LABEL_40;
  }
  if ( !*(_BYTE *)(a2 + 26) && (*((_DWORD *)v15 + 7) & 4) == 0 )
  {
    if ( *(_QWORD *)(a2 + 680)
      && (*(_BYTE *)(a1 + 41080) & 0x40) != 0
      && ((v15[3] & 0x10000000) == 0 || (*(_DWORD *)v15[49] & 0x20000008) != 0) )
    {
      v19 = *(__int64 ***)a2;
      memset(&ApcState, 0, sizeof(ApcState));
      KeStackAttachProcess((PRKPROCESS)v19[1][2], &ApcState);
      v20 = *(_QWORD *)(a2 + 680);
      v18 = (int)VidMmiEnsureVirtualAddressRangeValid(v20, *(_QWORD *)(v37 + 16));
      KeUnstackDetachProcess(&ApcState);
      if ( (int)v18 < 0 )
      {
        WdLogSingleEntry2(1LL, v20, v18);
        WdLogGlobalForLineNumber = 18498;
        DxgkLogInternalTriageEvent(
          v21,
          0x40000LL,
          v22,
          (__int64)L"Failed to touch allocation memory for address 0x%I64x failed with status 0x%I64x",
          v20,
          v18,
          0LL,
          0LL);
        *a5 = 0;
LABEL_40:
        if ( *((_DWORD *)v15 + 18) == 2 && !*((_DWORD *)v15 + 19) )
        {
          (*(void (__fastcall **)(_QWORD *, _QWORD))(*v14 + 256LL))(v14, *v15);
        }
        return (unsigned int)v18;
      }
    }
    *(_BYTE *)(a2 + 26) = 1;
  }
  if ( (*(_BYTE *)(a1 + 41080) & 0x10) != 0
    && (!*(_BYTE *)(a1 + 41085) || (v15[3] & 4) == 0)
    && (*((_DWORD *)v15 + 7) & 4) == 0 )
  {
    VirtualAddressAllocator = (_LIST_ENTRY *)VIDMM_PROCESS::GetVirtualAddressAllocator(
                                               *(VIDMM_PROCESS **)(*(_QWORD *)a2 + 8LL),
                                               *(_DWORD *)(*(_QWORD *)(a1 + 24) + 240LL),
                                               (*(_DWORD *)(v37 + 60) >> 2) & 0x3F);
    v39 = 0LL;
    v40 = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v41 = 0;
    Blink = (struct _KTHREAD *)VirtualAddressAllocator[4].Blink;
    v36 = (struct _KTHREAD **)VirtualAddressAllocator;
    ApcState.ApcListHead[0].Blink = VirtualAddressAllocator + 4;
    LODWORD(ApcState.ApcListHead[1].Flink) = 0;
    if ( Blink != KeGetCurrentThread() )
    {
      DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)&ApcState);
    }
    if ( (unsigned int)Feature_3358814523__private_IsEnabledDeviceUsageNoInline() )
    {
      LODWORD(v18) = CommitVirtualAddressRangesInList((_QWORD **)(a2 + 648), v14, (__int64)&VirtualAddressAllocator);
      if ( (int)v18 >= 0 )
      {
        LODWORD(v18) = CommitVirtualAddressRangesInList((_QWORD **)(a2 + 664), v14, (__int64)&VirtualAddressAllocator);
        if ( (int)v18 >= 0 )
        {
          v30 = (CVirtualAddressAllocator *)v36;
          LODWORD(v18) = MergeAllocationPendingVaRangeList(v36, a2);
LABEL_38:
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)&ApcState);
          FlushTlbFromContext(v30, (__int64)&v41);
          if ( (int)v18 < 0 )
          {
            *a6 = *((_QWORD *)&v39 + 1);
            *v10 = v40;
            goto LABEL_40;
          }
          goto LABEL_47;
        }
      }
    }
    else
    {
      for ( i = *(_QWORD **)(a2 + 648); i != (_QWORD *)(a2 + 648); i = (_QWORD *)*i )
      {
        v25 = i - 4;
        v26 = *((_DWORD *)i + 10);
        if ( (v26 & 0x400) != 0 || (*(_BYTE *)(a1 + 41080) & 2) == 0 )
        {
          if ( (v26 & 0x800) != 0 )
          {
            continue;
          }
          v27 = *(_BYTE *)(a1 + 41080);
          if ( (v27 & 4) == 0 && (v27 & 8) == 0 )
          {
            continue;
          }
        }
        v28 = v25[20];
        v35 = (v28 + v25[28] - v25[26]) >> 12;
        v29 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64 (__fastcall *)(struct VIDMM_PHYSICAL_ADAPTER *, struct VIDMM_PHYSICAL_ALLOC *, const struct VIDMM_ITERATE_PHYSICAL_MEMORY_RANGE_DESC *, void *), _LIST_ENTRY **, int, unsigned int, unsigned int))(*v14 + 104LL);
        *(_QWORD *)&v39 = i - 4;
        LODWORD(v18) = v29(v14, v37, CommitAllocationVirtualAddressCb, &VirtualAddressAllocator, 2, v28 >> 12, v35);
        if ( (int)v18 < 0 )
        {
          break;
        }
      }
      v10 = a5;
    }
    v30 = (CVirtualAddressAllocator *)v36;
    goto LABEL_38;
  }
LABEL_47:
  if ( (*(_DWORD *)(a2 + 28) & 3) != 2 )
  {
    VIDMM_DEVICE::AddCommitment(*(VIDMM_DEVICE **)(a2 + 8), (struct VIDMM_ALLOC *)a2);
    if ( (byte_14008C2C1 & 1) != 0 )
    {
      McTemplateK0x_EtwWriteTransfer(v32, &EventPageInAllocation2, v33, a2);
    }
  }
  if ( (*(_DWORD *)(v37 + 64) & 0x10) != 0 )
  {
    *((_BYTE *)v15 + 47) = 1;
  }
  return 0LL;
}
