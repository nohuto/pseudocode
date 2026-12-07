/*
 * XREFs of ?TerminateOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@IU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAVDXGTERMINATIONTRACKER@@@Z
 * Callers:
 *     ?CloseOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAPEAUVIDMM_LOCAL_ALLOC@@_NU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 * Callees:
 *     ??$VidSchRundownUnorderedWaiter@U_VIDSCH_DEVICE@@@@YAJPEAU_VIDSCH_DEVICE@@PEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_STAGE@@_NP6AXPEAVHwQueueStagingList@@0@Z@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?RemoveFromPenaltyBoxByListEntry@VIDMM_GLOBAL@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?VidMmEnsureDeviceSchedulable@@YAXPEAVVIDMM_DEVICE@@_N@Z
 *     ?VidMmNotifyTaskWork@@YA_NPEAUVIDMM_WORKER_THREAD2@@PEAUVIDMM_SCHCLASS@@PEAUVIDMM_TASK@@K@Z
 *     ?VidMmSwapSuspendList@@YAXPEAUVIDMM_WORKER_THREAD2@@PEAVVIDMM_DEVICE@@W4VIDMM_PENALTY_BOX_BAND@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0x_EtwWriteTransfer
 *     memset
 *     VidSchiInterlockedRemoveEntryList
 *     VidSchRegisterCompletionEvent
 *     VidSchSubmitDeviceCommand
 *     VidSchWaitForCompletionEvent
 */

void __fastcall VIDMM_GLOBAL::TerminateOneAllocation(
        VIDMM_GLOBAL *this,
        __int64 ***a2,
        __int64 a3,
        struct _D3DDDICB_DESTROYALLOCATION2FLAGS a4,
        __int64 **a5)
{
  char v6; // bl
  __int64 *v8; // r15
  __int64 v9; // r13
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 **v13; // rdi
  __int64 *v14; // rcx
  DXGPUSHLOCK *v15; // r14
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  VIDMM_GLOBAL *v19; // rcx
  __int64 v20; // r8
  __int64 *v21; // rdx
  __int64 *v22; // r8
  __int64 v23; // rax
  __int64 **v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r8
  char *v27; // r8
  unsigned __int64 v28; // rdx
  __int64 v29; // rdi
  int v30; // eax
  __int64 v31; // r9
  __int64 v32; // rbx
  __int64 v33; // rcx
  struct VIDMM_DEVICE *v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r13
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E0h]
  _QWORD v39[2]; // [rsp+50h] [rbp-B0h] BYREF
  BOOL v40; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v41; // [rsp+64h] [rbp-9Ch]
  __int64 v42; // [rsp+6Ch] [rbp-94h]
  int v43; // [rsp+74h] [rbp-8Ch]
  __int64 v44; // [rsp+78h] [rbp-88h]
  __int64 v45; // [rsp+80h] [rbp-80h]
  __int64 v46; // [rsp+88h] [rbp-78h]
  _QWORD *v47; // [rsp+90h] [rbp-70h]
  __int64 v48; // [rsp+98h] [rbp-68h]
  __int128 v49; // [rsp+A0h] [rbp-60h]
  _QWORD v50[20]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v51[80]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v52; // [rsp+1B8h] [rbp+B8h]

  v6 = (char)a4.0;
  v8 = **a2;
  v9 = *v8;
  v52 = *v8;
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v8 + 17));
  *((_DWORD *)a2 + 8) |= 1u;
  if ( (struct _KTHREAD *)v8[20] != KeGetCurrentThread() )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)(v8 + 17), 0LL, 0LL);
    WdLogGlobalForLineNumber = 553;
  }
  if ( *((int *)v8 + 42) <= 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 556;
    DxgkLogInternalTriageEvent(v10, 262146LL, v11, (__int64)L"m_OwnerAcquireCount > 0", 556LL, 0LL, 0LL, 0LL);
  }
  if ( (*((_DWORD *)v8 + 42))-- == 1 )
  {
    v8[20] = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v8 + 18, 0);
  }
  KeLeaveCriticalRegion();
  v13 = a2[1];
  a2[91] = a5;
  v14 = *v13;
  *((_BYTE *)v13 + 56) = 1;
  v15 = (DXGPUSHLOCK *)(v14 + 5627);
  if ( (*((_BYTE *)v14 + 41081) & 0x10) != 0 )
  {
    v37 = *v14;
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v51, (struct _KTHREAD **)v14 + 5627);
    if ( ((_BYTE)v13[39] & 7) == 4 )
    {
      VidMmSwapSuspendList(v37, (__int64)v13, 1u);
      VidMmNotifyTaskWork(
        (struct VIDMM_WORKER_THREAD2 *)v37,
        (struct VIDMM_SCHCLASS *)(v37 + 5472),
        (struct VIDMM_TASK *)(v13 + 40),
        1u);
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v51);
    v9 = v52;
  }
  else
  {
    if ( v14 != (__int64 *)-45016LL && (struct _KTHREAD *)v14[5628] == KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1510;
      DxgkLogInternalTriageEvent(
        v16,
        262146LL,
        v17,
        (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
        1510LL,
        0LL,
        0LL,
        0LL);
    }
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v15, 0) )
    {
      DXGPUSHLOCK::LogEvent(v15, v18, v20);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v15, 0);
    }
    *((_QWORD *)v15 + 1) = KeGetCurrentThread();
    if ( ((_BYTE)v13[39] & 7) == 4 )
    {
      VIDMM_GLOBAL::RemoveFromPenaltyBoxByListEntry(v19, (struct _LIST_ENTRY *)(v13 + 23));
      *((_BYTE *)v13 + 312) &= 0xF8u;
      v22 = *v13;
      v23 = (__int64)(*v13 + 5635);
      v24 = (__int64 **)(*v13)[5636];
      if ( *v24 != (__int64 *)v23 )
      {
        __fastfail(3u);
      }
      *v21 = v23;
      v21[1] = (__int64)v24;
      *v24 = v21;
      *(_QWORD *)(v23 + 8) = v21;
      KeSetEvent(*(PRKEVENT *)(*v22 + 24), 0, 0);
      *((_BYTE *)v13 + 312) = (_BYTE)v13[39] & 0xF8 | 3;
      KeSetEvent(*(PRKEVENT *)(**v13 + 24), 0, 0);
    }
    *((_QWORD *)v15 + 1) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v15, 0);
    KeLeaveCriticalRegion();
  }
  while ( *((_DWORD *)a2 + 174) )
  {
    KeWaitForSingleObject(a2 + 88, Executive, 0, 0, 0LL);
  }
  if ( (byte_14008C2C1 & 0x10) != 0 )
  {
    McTemplateK0x_EtwWriteTransfer(v25, &EventTerminateAllocation, v26, a2);
  }
  v27 = (char *)this + 7712;
  v28 = *(_QWORD *)(v9 + 16);
  if ( (*(_DWORD *)(**a2)[49] & 0x20000000) == 0 )
  {
    v27 = (char *)this + 7728;
  }
  _InterlockedIncrement((volatile signed __int32 *)v27);
  _InterlockedAdd64((volatile signed __int64 *)v27 + 1, v28);
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0;
  v45 = 0LL;
  v46 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v44 = 0LL;
  v47 = v39;
  v39[0] = 1LL;
  v39[1] = a2;
  v40 = (v6 & 1) == 0 || (*(_DWORD *)v8[49] & 0x4000) != 0;
  v29 = (__int64)a2[1][4];
  v30 = VidSchSubmitDeviceCommand(v29, (__int64)&v40);
  if ( v30 < 0 )
  {
    WdLogSingleEntry1(3LL, v30);
    WdLogGlobalForLineNumber = 5769;
    if ( !v29 )
    {
      WdLogSingleEntry1(1LL, -1073741811LL);
      WdLogGlobalForLineNumber = 4428;
      DxgkLogInternalTriageEvent(
        v35,
        0x40000LL,
        v36,
        (__int64)L"NULL pointer in pVidSchDevice or pVidSchFlushData, returning 0x%I64x",
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_42;
    }
    v32 = *(_QWORD *)(v29 + 40);
    VidSchRundownUnorderedWaiter<_VIDSCH_DEVICE>(v29, v32, 5, v31, (LARGE_INTEGER)Timeout);
    v33 = *(_QWORD *)(v29 + 8);
    if ( v33 )
    {
      v34 = *(struct VIDMM_DEVICE **)(v33 + 792);
      if ( v34 )
      {
        VidMmEnsureDeviceSchedulable(v34, 0);
      }
    }
    if ( !*(_DWORD *)(v29 + 1848) )
    {
LABEL_36:
      if ( !*(_DWORD *)(v29 + 1836) )
      {
LABEL_41:
        *(_DWORD *)(v29 + 1964) = 0;
LABEL_42:
        v40 = 0;
        VidSchSubmitDeviceCommand(v29, (__int64)&v40);
        return;
      }
      memset(v50, 0, sizeof(v50));
      LODWORD(v50[4]) |= 0x10u;
      LODWORD(v50[2]) = 3;
      v50[5] = v29 + 1836;
      LOBYTE(v50[19]) = 0;
      VidSchRegisterCompletionEvent(v32, (__int64)v50);
      if ( (v50[4] & 0x10) != 0 )
      {
        if ( !*(_DWORD *)v50[5] )
        {
          goto LABEL_40;
        }
      }
      else if ( SLOBYTE(v50[4]) < 0 && !*(_QWORD *)v50[5] )
      {
        goto LABEL_40;
      }
      VidSchWaitForCompletionEvent(v32, (__int64)v50, 23LL);
LABEL_40:
      VidSchiInterlockedRemoveEntryList((KSPIN_LOCK *)(v32 + 2032), v50, 0LL);
      goto LABEL_41;
    }
    memset(v50, 0, sizeof(v50));
    LODWORD(v50[4]) |= 0x10u;
    LODWORD(v50[2]) = 1;
    v50[5] = v29 + 1848;
    LOBYTE(v50[19]) = 0;
    VidSchRegisterCompletionEvent(v32, (__int64)v50);
    if ( (v50[4] & 0x10) != 0 )
    {
      if ( !*(_DWORD *)v50[5] )
      {
        goto LABEL_35;
      }
    }
    else if ( SLOBYTE(v50[4]) < 0 && !*(_QWORD *)v50[5] )
    {
      goto LABEL_35;
    }
    VidSchWaitForCompletionEvent(v32, (__int64)v50, 24LL);
LABEL_35:
    VidSchiInterlockedRemoveEntryList((KSPIN_LOCK *)(v32 + 2032), v50, 0LL);
    goto LABEL_36;
  }
}
