/*
 * XREFs of ?OpenAdapter@VIDMM_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 * Callers:
 *     ?CreateSchLog@VIDMM_SCH_LOG@@SAJPEAVVIDMM_GLOBAL@@I_KPEAPEAV1@PEAPEAXPEA_KPEAVVIDMM_PROCESS@@W4VIDMM_SCH_LOG_TYPE@@@Z
 *     ?Init@VIDMM_DEVICE@@QEAAJ_NPEAVVIDMM_PROCESS@@@Z
 *     ?InitPagingProcess@VIDMM_PAGING_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 *     ?MapGpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 *     ?VidMmReserveGpuVirtualAddressRangeCb@VIDMM_GLOBAL@@QEAAJPEAU_DXGKARGCB_RESERVEGPUVIRTUALADDRESSRANGE@@@Z
 *     VidMmOpenAdapter
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0VIDMM_PROCESS_HEAP@@QEAA@XZ
 *     ??0VIDMM_RECYCLE_HEAP_MGR@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?InitializeProcessAdapterInfo@VIDMM_PROCESS@@IEAAPEAUVIDMM_PROCESS_ADAPTER_INFO@@PEAVVIDMM_GLOBAL@@@Z
 *     ?ReportProcessAdapterBudget@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PROCESS_ADAPTER_INFO@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_PROCESS::OpenAdapter(struct _KTHREAD **this, struct VIDMM_GLOBAL *a2)
{
  __int64 v4; // r15
  __int64 v5; // rax
  VIDMM_PROCESS_HEAP *v6; // rax
  VIDMM_RECYCLE_HEAP_MGR *v7; // rax
  VIDMM_RECYCLE_HEAP_MGR *v8; // r14
  char *v9; // rax
  _KPROCESS *v10; // rcx
  int v11; // ebp
  VIDMM_RECYCLE_HEAP_MGR *v12; // rax
  __int64 (__fastcall *v13)(VIDMM_RECYCLE_HEAP_MGR *, struct _KTHREAD **, _QWORD); // r9
  struct _KTHREAD **v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  const wchar_t *v18; // r9
  __int64 v19; // rcx
  struct VIDMM_PROCESS_ADAPTER_INFO *v20; // rax
  struct _KTHREAD **v21; // r14
  unsigned __int16 i; // bx
  __int64 v23; // rcx
  _BYTE v25[24]; // [rsp+50h] [rbp-88h] BYREF
  _KAPC_STATE ApcState; // [rsp+68h] [rbp-70h] BYREF

  v4 = *(unsigned int *)(*((_QWORD *)a2 + 3) + 240LL);
  if ( g_IsInternalReleaseOrDbg )
  {
    v5 = WdLogNewEntry5_WdTrace();
    *(_QWORD *)(v5 + 24) = a2;
    *(_QWORD *)(v5 + 32) = this;
    WdLogGlobalForLineNumber = 473;
  }
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v25, this + 38);
  if ( *((_QWORD *)this[5] + *((unsigned int *)a2 + 11328)) )
  {
    goto LABEL_15;
  }
  if ( dword_14008C548 || (*((_DWORD *)this[9] + 102) & 0x180) != 0 )
  {
    v9 = (char *)operator new(0x6A0uLL, 0x30316956u, POOL_FLAG_NON_PAGED);
    if ( !v9 )
    {
LABEL_20:
      _InterlockedAdd(&dword_14008C830, 1u);
      WdLogSingleEntry0(6LL);
      v17 = 500LL;
      v18 = L"Couldn't allocate memory for process heap manager.";
LABEL_31:
      WdLogGlobalForLineNumber = v17;
      DxgkLogInternalTriageEvent(v15, 262145LL, v16, (__int64)v18, v17, 0LL, 0LL, 0LL);
LABEL_32:
      v11 = -1073741801;
      goto LABEL_35;
    }
    v7 = VIDMM_RECYCLE_HEAP_MGR::VIDMM_RECYCLE_HEAP_MGR(v9);
  }
  else
  {
    v6 = (VIDMM_PROCESS_HEAP *)operator new(0x140uLL, 0x30316956u, POOL_FLAG_NON_PAGED);
    if ( !v6 )
    {
      v8 = 0LL;
      goto LABEL_12;
    }
    v7 = VIDMM_PROCESS_HEAP::VIDMM_PROCESS_HEAP(v6);
  }
  v8 = v7;
LABEL_12:
  if ( !v8 )
  {
    goto LABEL_20;
  }
  v10 = this[2];
  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(v10, &ApcState);
  v11 = (*(__int64 (__fastcall **)(VIDMM_RECYCLE_HEAP_MGR *, struct _KTHREAD **, _QWORD))(*(_QWORD *)v8 + 8LL))(
          v8,
          this,
          *((unsigned int *)a2 + 11328));
  KeUnstackDetachProcess(&ApcState);
  if ( v11 < 0 )
  {
    goto LABEL_19;
  }
  *((_QWORD *)this[5] + *((unsigned int *)a2 + 11328)) = v8;
LABEL_15:
  if ( *((_QWORD *)this[7] + *((unsigned int *)a2 + 11328)) )
  {
LABEL_24:
    v19 = *((_QWORD *)this[4] + v4);
    if ( v19 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v19 + 136), 1u);
LABEL_34:
      v11 = 0;
      goto LABEL_35;
    }
    v20 = VIDMM_PROCESS::InitializeProcessAdapterInfo(this, a2);
    v21 = (struct _KTHREAD **)v20;
    if ( v20 )
    {
      *((_QWORD *)this[4] + v4) = v20;
      _InterlockedAdd((volatile signed __int32 *)VIDMM_PROCESS::_pDxProcessPerAdapterCount + v4, 1u);
      for ( i = 0; (unsigned int)i < *((_DWORD *)a2 + 1738); ++i )
      {
        v23 = *(_QWORD *)(*((_QWORD *)a2 + 5041) + 8LL * i);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 168LL))(
          v23,
          *((unsigned int *)VIDMM_PROCESS::_pDxProcessPerAdapterCount + v4));
      }
      VIDMM_GLOBAL::ReportProcessAdapterBudget(a2, v21);
      goto LABEL_34;
    }
    goto LABEL_32;
  }
  v12 = (VIDMM_RECYCLE_HEAP_MGR *)operator new(0x18uLL, 0x63316956u, POOL_FLAG_NON_PAGED);
  v8 = v12;
  if ( !v12 )
  {
    _InterlockedAdd(&dword_14008C938, 1u);
    WdLogSingleEntry0(6LL);
    v17 = 542LL;
    v18 = L"Failed to allocate VIDMM_SYSTEM_HEAP.";
    goto LABEL_31;
  }
  *((_BYTE *)v12 + 16) = 0;
  v13 = (__int64 (__fastcall *)(VIDMM_RECYCLE_HEAP_MGR *, struct _KTHREAD **, _QWORD))*(&VIDMM_SYSTEM_HEAP::`vftable' + 1);
  *(_QWORD *)v12 = &VIDMM_SYSTEM_HEAP::`vftable';
  if ( (*((_DWORD *)this[9] + 102) & 0x80) != 0 )
  {
    v14 = this;
  }
  else
  {
    v14 = 0LL;
  }
  v11 = v13(v12, v14, *((unsigned int *)a2 + 11328));
  if ( v11 >= 0 )
  {
    *((_QWORD *)this[7] + *((unsigned int *)a2 + 11328)) = v8;
    goto LABEL_24;
  }
LABEL_19:
  (**(void (__fastcall ***)(VIDMM_RECYCLE_HEAP_MGR *, __int64))v8)(v8, 1LL);
LABEL_35:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v25);
  return (unsigned int)v11;
}
