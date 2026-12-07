/*
 * XREFs of ?ReclaimOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_ALLOC@@PEA_KPEAW4_D3DDDI_RECLAIM_RESULT@@@Z
 * Callers:
 *     ?ReclaimAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MULTI_ALLOC@@PEA_KPEAW4_D3DDDI_RECLAIM_RESULT@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0VIDMM_PROCESS_AUTOATTACH@@QEAA@PEAVVIDMM_PROCESS@@_N@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1VIDMM_PROCESS_AUTOATTACH@@QEAA@XZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?CommitGlobalBackingStore@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@PEAVVIDMM_PROCESS@@PEAXPEAE@Z
 *     ?CommitLocalBackingStore@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?ForceDecommitOffer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?ForceDiscardOffer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?HasAnyResidencyReferences@VIDMM_ALLOC@@QEBA_NXZ
 *     ?QueueDeferredCommand@VIDMM_GLOBAL@@QEAAJAEAUVIDMM_PAGING_QUEUE@@PEAU_VIDMM_DEFERRED_COMMAND@@_NPEA_K@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?RemoveAllocationFromDecommitList@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?RemoveAllocationFromOfferList@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?UncommitGlobalBackingStore@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?UncommitLocalBackingStore@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@_N@Z
 *     ?WaitForFences@VIDMM_GLOBAL@@QEAAXPEAPEAU_VIDSCH_SYNC_OBJECT@@PEB_KI1PEAU_KEVENT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqqt_EtwWriteTransfer
 *     McTemplateK0puu_EtwWriteTransfer
 *     memset
 *     VidSchMarkDeviceAsError
 */

__int64 __fastcall VIDMM_GLOBAL::ReclaimOneAllocation(
        struct _KTHREAD **this,
        struct VIDMM_PAGING_QUEUE *a2,
        __int64 **a3,
        unsigned __int64 *a4,
        enum _D3DDDI_RECLAIM_RESULT *a5)
{
  struct _VIDSCH_SYNC_OBJECT *v5; // r13
  __int64 *v8; // rax
  __int64 v9; // rdi
  int v10; // ecx
  int v11; // ecx
  unsigned __int8 v13; // al
  int v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r12
  int v18; // r9d
  __int64 v19; // r13
  _QWORD *v20; // rax
  _QWORD *j; // r14
  _QWORD *v22; // rax
  unsigned __int64 v23; // rcx
  __int64 v24; // rax
  PRKPROCESS *v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // r8
  _QWORD *v28; // r13
  _QWORD *v29; // r14
  _QWORD *v30; // rbx
  __int64 v31; // rcx
  __int64 v32; // r8
  _QWORD *i; // rax
  __int64 v34; // rcx
  __int64 v35; // rbx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // r12
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // r8
  _QWORD *v43; // rax
  unsigned __int64 v44; // rcx
  unsigned __int8 *v45; // [rsp+20h] [rbp-E0h]
  int Object; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v47; // [rsp+50h] [rbp-B0h] BYREF
  char v48; // [rsp+51h] [rbp-AFh]
  unsigned int v49; // [rsp+54h] [rbp-ACh]
  _QWORD *v50; // [rsp+58h] [rbp-A8h]
  struct _VIDSCH_SYNC_OBJECT *v51; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v52; // [rsp+68h] [rbp-98h]
  struct VIDMM_PAGING_QUEUE *v53; // [rsp+70h] [rbp-90h]
  unsigned __int64 v54; // [rsp+78h] [rbp-88h] BYREF
  int v55; // [rsp+80h] [rbp-80h]
  PVOID v56; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v57; // [rsp+90h] [rbp-70h]
  _KAPC_STATE ApcState[2]; // [rsp+A0h] [rbp-60h] BYREF

  v5 = (struct _VIDSCH_SYNC_OBJECT *)a5;
  v56 = a4;
  v53 = a2;
  v51 = (struct _VIDSCH_SYNC_OBJECT *)a5;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = a3;
    WdLogGlobalForLineNumber = 7306;
  }
  v8 = *a3;
  v54 = 0LL;
  v9 = *v8;
  v10 = *(_DWORD *)(*v8 + 32);
  v52 = *(_QWORD *)*v8;
  v11 = v10 & 0x40;
  if ( v11 && !a5 )
  {
    WdLogSingleEntry1(1LL, (__int64)a3);
    WdLogGlobalForLineNumber = 7320;
    DxgkLogInternalTriageEvent(
      v31,
      0x40000LL,
      v32,
      (__int64)L"Allocation 0x%p was marked as decommittable, but the caller did not provide a result output",
      (__int64)a3,
      0LL,
      0LL,
      0LL);
    VidSchMarkDeviceAsError((struct _VIDSCH_DEVICE *)a3[1][4], 20, 0LL);
    return 3221225485LL;
  }
  if ( (*((_BYTE *)this + 41081) & 0x20) != 0 )
  {
    return 0LL;
  }
  if ( !v11 || (v13 = 1, ((_DWORD)this[873] & 0x10000) == 0) )
  {
    v13 = 0;
  }
  v14 = (_DWORD)this[873] & 8;
  v47 = v13;
  if ( v13 )
  {
    VIDMM_GLOBAL::ForceDecommitOffer((VIDMM_GLOBAL *)this, a3);
  }
  else if ( v14 )
  {
    VIDMM_GLOBAL::ForceDiscardOffer((VIDMM_GLOBAL *)this, a3);
  }
  v48 = 0;
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)ApcState, this + 5031);
  if ( *(_QWORD *)(v9 + 272) )
  {
    VIDMM_GLOBAL::RemoveAllocationFromOfferList((VIDMM_GLOBAL *)this, (struct VIDMM_GLOBAL_ALLOC *)v9);
  }
  if ( *(_QWORD *)(v9 + 288) )
  {
    VIDMM_GLOBAL::RemoveAllocationFromDecommitList((VIDMM_GLOBAL *)this, (struct VIDMM_GLOBAL_ALLOC *)v9);
    v48 = 1;
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)ApcState);
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v9 + 136));
  v15 = *((unsigned __int16 *)a3[12] + 4);
  *((_WORD *)a3[12] + 4) = 0;
  v16 = (unsigned int)(__int16)v15;
  v49 = (__int16)v15;
  if ( !(_WORD)v15 )
  {
    WdLogSingleEntry1((unsigned int)(v16 + 2), (__int64)a3);
    WdLogGlobalForLineNumber = 7383;
    if ( a5 )
    {
      *a5 = D3DDDI_RECLAIM_RESULT_DISCARDED;
    }
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v9 + 136));
    return DxgkVidMmAllowFailOnOfferReclaimErrors() != 0 ? 0xC000000D : 0;
  }
  LODWORD(v17) = 0;
  v18 = *(_DWORD *)(v9 + 32) & 0x20;
  v55 = v18;
  if ( v48 )
  {
    v15 = *(_QWORD *)(*(_QWORD *)(v9 + 48) + 8LL);
    _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(v15 + 72) + 440LL), -*(_QWORD *)(v52 + 16));
  }
  if ( !v18 )
  {
    if ( !v47 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 8LL) + 152LL) & 4) == 0 )
    {
      v47 = 1;
      LODWORD(v17) = VIDMM_GLOBAL::CommitGlobalBackingStore(
                       (VIDMM_GLOBAL *)this,
                       (struct VIDMM_GLOBAL_ALLOC *)v9,
                       *(PRKPROCESS **)(*((_QWORD *)v53 + 12) + 8LL),
                       0LL,
                       &v47);
      if ( (int)v17 >= 0 )
      {
        v15 = v9 + 112;
        for ( i = *(_QWORD **)(v9 + 112); ; i = (_QWORD *)*v50 )
        {
          v50 = i;
          if ( i == (_QWORD *)v15 )
          {
            v16 = v49;
            v18 = v55;
            *(_BYTE *)(v9 + 46) = 0;
            goto LABEL_21;
          }
          v17 = (__int64)(i - 6);
          v34 = *(i - 5);
          memset(ApcState, 0, 48);
          v57 = i - 6;
          KeStackAttachProcess(*(PRKPROCESS *)(v34 + 16), ApcState);
          LODWORD(v17) = VIDMM_GLOBAL::CommitLocalBackingStore((VIDMM_GLOBAL *)this, (struct VIDMM_LOCAL_ALLOC *)v17);
          KeUnstackDetachProcess(ApcState);
          if ( (int)v17 < 0 )
          {
            break;
          }
          v15 = v9 + 112;
        }
        v35 = (__int64)v57;
        WdLogSingleEntry1(1LL, (__int64)v57);
        WdLogGlobalForLineNumber = 7460;
        DxgkLogInternalTriageEvent(
          v36,
          0x40000LL,
          v37,
          (__int64)L"Failed to recommit the backing store for local alloc %p during Reclaim",
          v35,
          0LL,
          0LL,
          0LL);
        v39 = v50[1];
        if ( v39 != v9 + 112 )
        {
          do
          {
            v40 = *(_QWORD *)(v39 - 40);
            memset(ApcState, 0, 48);
            KeStackAttachProcess(*(PRKPROCESS *)(v40 + 16), ApcState);
            VIDMM_GLOBAL::UncommitLocalBackingStore((VIDMM_GLOBAL *)this, (struct VIDMM_LOCAL_ALLOC *)(v39 - 48), 1);
            KeUnstackDetachProcess(ApcState);
            v39 = *(_QWORD *)(v39 + 8);
          }
          while ( v39 != v9 + 112 );
          v5 = v51;
        }
        VIDMM_GLOBAL::UncommitGlobalBackingStore((VIDMM_GLOBAL *)this, (struct VIDMM_GLOBAL_ALLOC *)v9, 0, v38);
      }
    }
    LODWORD(v17) = 0;
    *((_WORD *)a3[12] + 4) = 3;
    *(_DWORD *)v5 = 2;
    _InterlockedAdd(&dword_14008C8BC, 1u);
    WdLogSingleEntry1(6LL, v9);
    WdLogGlobalForLineNumber = 7510;
    DxgkLogInternalTriageEvent(
      v41,
      262145LL,
      v42,
      (__int64)L"Failed to recommit global alloc 0x%p backing store",
      v9,
      0LL,
      0LL,
      0LL);
    goto LABEL_37;
  }
LABEL_21:
  *(_DWORD *)(v9 + 32) &= ~0x40u;
  if ( a5 )
  {
    if ( (_DWORD)v16 == 1 )
    {
      *a5 = D3DDDI_RECLAIM_RESULT_OK;
    }
    else
    {
      if ( (_DWORD)v16 == 3 )
      {
        *a5 = D3DDDI_RECLAIM_RESULT_DISCARDED;
      }
      if ( v18
        && (*(_DWORD *)(v52 + 64) & 1) == 0
        && *(_BYTE *)(v9 + 46)
        && !*(_BYTE *)(v9 + 47)
        && (*(_DWORD *)(v9 + 32) & 8) != 0 )
      {
        if ( !v14 )
        {
          goto LABEL_29;
        }
        v24 = *(_QWORD *)(v9 + 48);
        if ( v24 )
        {
          v25 = *(PRKPROCESS **)(v24 + 8);
          if ( v25 )
          {
            VIDMM_PROCESS_AUTOATTACH::VIDMM_PROCESS_AUTOATTACH((VIDMM_PROCESS_AUTOATTACH *)ApcState, v25, 1);
            v17 = (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(v9 + 232) + 40LL))(
                    *(_QWORD *)(v9 + 232),
                    *(_QWORD *)(v9 + 240),
                    *(_QWORD *)(*(_QWORD *)(v9 + 48) + 16LL),
                    *(_QWORD *)(v52 + 16));
            VIDMM_PROCESS_AUTOATTACH::~VIDMM_PROCESS_AUTOATTACH((VIDMM_PROCESS_AUTOATTACH *)ApcState);
            if ( (int)v17 < 0 )
            {
              *(_BYTE *)(v9 + 46) = 0;
              WdLogSingleEntry1(4LL, v17);
              LODWORD(v17) = 0;
              WdLogGlobalForLineNumber = 7583;
            }
            else
            {
              *a5 = D3DDDI_RECLAIM_RESULT_OK;
              *(_QWORD *)(v9 + 312) = 0LL;
              WdLogSingleEntry1(4LL, v9);
              WdLogGlobalForLineNumber = 7578;
            }
            if ( (byte_14008C2C1 & 1) != 0 )
            {
              Object = *(_QWORD *)(v52 + 16) >> 12;
              McTemplateK0pqqt_EtwWriteTransfer((int)v17 >= 0, v26, v27, v9);
            }
            *(_DWORD *)(v9 + 32) &= ~8u;
            v16 = v49;
          }
        }
        goto LABEL_81;
      }
    }
    if ( !v14 )
    {
      goto LABEL_29;
    }
LABEL_81:
    *a5 = D3DDDI_RECLAIM_RESULT_DISCARDED;
    goto LABEL_29;
  }
  *(_BYTE *)(v9 + 46) = 0;
LABEL_29:
  if ( (byte_14008C2C1 & 1) != 0 )
  {
    LOBYTE(Object) = v16;
    LOBYTE(v45) = *(_BYTE *)(v9 + 304);
    McTemplateK0puu_EtwWriteTransfer(v15, &EventReclaimAllocation, v16, a3, v45, Object);
  }
  if ( v14 )
  {
    LODWORD(v19) = v49;
  }
  else
  {
    v19 = (int)v49;
    if ( v49 != 3 && (v49 != 2 || (*(_DWORD *)(v9 + 24) & 0x8000000) == 0) && *(_DWORD *)(v9 + 72) )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        v22 = (_QWORD *)WdLogNewEntry5_WdTrace(v15);
        v22[3] = a3;
        v22[4] = 0LL;
        v22[5] = v19;
        v23 = ((unsigned __int64)*(unsigned int *)(v9 + 24) >> 27) & 1;
        v22[7] = 1LL;
        v22[6] = v23;
        WdLogGlobalForLineNumber = 7718;
      }
      goto LABEL_37;
    }
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    v43 = (_QWORD *)WdLogNewEntry5_WdTrace(v15);
    v43[3] = a3;
    v43[4] = v14 != 0;
    v43[5] = (int)v19;
    v44 = ((unsigned __int64)*(unsigned int *)(v9 + 24) >> 27) & 1;
    v43[7] = 0LL;
    v43[6] = v44;
    WdLogGlobalForLineNumber = 7665;
  }
  v20 = (_QWORD *)(v9 + 112);
  for ( j = *(_QWORD **)(v9 + 112); ; j = (_QWORD *)*j )
  {
    v50 = j;
    if ( j == v20 )
    {
      break;
    }
    v28 = (_QWORD *)*(j - 2);
    if ( v28 != j - 2 )
    {
      v29 = j - 2;
      do
      {
        v30 = v28 - 5;
        if ( (*(_DWORD *)(v28 - 1) & 1) == 0 && VIDMM_ALLOC::HasAnyResidencyReferences((VIDMM_ALLOC *)(v28 - 5)) )
        {
          memset(ApcState, 0, 0x58uLL);
          LODWORD(ApcState[0].ApcListHead[0].Flink) = 210;
          ApcState[0].ApcListHead[1].Flink = (_LIST_ENTRY *)(v28 - 5);
          LODWORD(v17) = VIDMM_GLOBAL::QueueDeferredCommand(
                           this,
                           v53,
                           (struct _VIDMM_DEFERRED_COMMAND *)ApcState,
                           0,
                           &v54);
          if ( (*((_DWORD *)v30 + 7) & 0x20) != 0 )
          {
            v30[99] = v53;
            v30[102] = v54;
          }
        }
        v28 = (_QWORD *)*v28;
      }
      while ( v28 != v29 );
      j = v50;
      v20 = (_QWORD *)(v9 + 112);
    }
  }
LABEL_37:
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v9 + 136));
  if ( (_DWORD)v17 == 259 )
  {
    if ( v56 )
    {
      *(_QWORD *)v56 = v54;
    }
    else
    {
      v51 = (struct _VIDSCH_SYNC_OBJECT *)*((_QWORD *)v53 + 11);
      v56 = (PVOID)v54;
      VIDMM_GLOBAL::WaitForFences((VIDMM_GLOBAL *)this, &v51, (const unsigned __int64 *)&v56, 1u, 0LL, 0LL);
      LODWORD(v17) = 0;
    }
  }
  return (unsigned int)v17;
}
