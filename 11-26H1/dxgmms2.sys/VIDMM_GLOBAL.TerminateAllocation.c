/*
 * XREFs of ?TerminateAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_MULTI_ALLOC@@IU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAVDXGTERMINATIONTRACKER@@@Z
 * Callers:
 *     VidMmTerminateAllocation
 * Callees:
 *     ??$VidSchRundownUnorderedWaiter@U_VIDSCH_DEVICE@@@@YAJPEAU_VIDSCH_DEVICE@@PEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_STAGE@@_NP6AXPEAVHwQueueStagingList@@0@Z@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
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

void __fastcall VIDMM_GLOBAL::TerminateAllocation(
        VIDMM_GLOBAL *this,
        __int64 ***a2,
        __int64 a3,
        struct _D3DDDICB_DESTROYALLOCATION2FLAGS a4,
        __int64 **a5)
{
  char v6; // bl
  __int64 *v8; // r12
  __int64 **v9; // rdi
  __int64 *v10; // r15
  struct _KTHREAD **v11; // r14
  __int64 v12; // rcx
  __int64 v13; // r8
  VIDMM_GLOBAL *v14; // rcx
  __int64 *v15; // rdx
  __int64 *v16; // r8
  __int64 v17; // rax
  __int64 **v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  char *v21; // r8
  unsigned __int64 v22; // rdx
  __int64 v23; // rbx
  int v24; // eax
  __int64 v25; // r9
  __int64 v26; // rdi
  __int64 v27; // rcx
  struct VIDMM_DEVICE *v28; // rcx
  _DWORD *v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r15
  bool v33; // zf
  bool v34; // zf
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E0h]
  _QWORD v36[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v37[20]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v38[10]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v39[32]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v40; // [rsp+1A8h] [rbp+A8h]

  v6 = (char)a4.0;
  v8 = **a2;
  v40 = *v8;
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v8 + 17));
  *((_DWORD *)a2 + 8) |= 1u;
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v8 + 17));
  v9 = a2[1];
  a2[91] = a5;
  v10 = *v9;
  *((_BYTE *)v9 + 56) = 1;
  v11 = (struct _KTHREAD **)(v10 + 5627);
  if ( (*((_BYTE *)v10 + 41081) & 0x10) != 0 )
  {
    v32 = *v10;
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v39, v11);
    if ( ((_BYTE)v9[39] & 7) == 4 )
    {
      VidMmSwapSuspendList(v32, (__int64)v9, 1u);
      VidMmNotifyTaskWork(
        (struct VIDMM_WORKER_THREAD2 *)v32,
        (struct VIDMM_SCHCLASS *)(v32 + 5472),
        (struct VIDMM_TASK *)(v9 + 40),
        1u);
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v39);
  }
  else
  {
    if ( v10 != (__int64 *)-45016LL && (struct _KTHREAD *)v10[5628] == KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1510;
      DxgkLogInternalTriageEvent(
        v12,
        262146LL,
        v13,
        (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
        1510LL,
        0LL,
        0LL,
        0LL);
    }
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)v11);
    if ( ((_BYTE)v9[39] & 7) == 4 )
    {
      VIDMM_GLOBAL::RemoveFromPenaltyBoxByListEntry(v14, (struct _LIST_ENTRY *)(v9 + 23));
      *((_BYTE *)v9 + 312) &= 0xF8u;
      v16 = *v9;
      v17 = (__int64)(*v9 + 5635);
      v18 = (__int64 **)(*v9)[5636];
      if ( *v18 != (__int64 *)v17 )
      {
        __fastfail(3u);
      }
      *v15 = v17;
      v15[1] = (__int64)v18;
      *v18 = v15;
      *(_QWORD *)(v17 + 8) = v15;
      KeSetEvent(*(PRKEVENT *)(*v16 + 24), 0, 0);
      *((_BYTE *)v9 + 312) = (_BYTE)v9[39] & 0xF8 | 3;
      KeSetEvent(*(PRKEVENT *)(**v9 + 24), 0, 0);
    }
    v10[5628] = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v11, 0);
    KeLeaveCriticalRegion();
  }
  while ( *((_DWORD *)a2 + 174) )
  {
    KeWaitForSingleObject(a2 + 88, Executive, 0, 0, 0LL);
  }
  if ( (byte_14008C2C1 & 0x10) != 0 )
  {
    McTemplateK0x_EtwWriteTransfer(v19, &EventTerminateAllocation, v20, a2);
  }
  v21 = (char *)this + 7712;
  v22 = *(_QWORD *)(v40 + 16);
  if ( (*(_DWORD *)(**a2)[49] & 0x20000000) == 0 )
  {
    v21 = (char *)this + 7728;
  }
  _InterlockedAdd((volatile signed __int32 *)v21, 1u);
  _InterlockedAdd64((volatile signed __int64 *)v21 + 1, v22);
  v36[0] = 1LL;
  v36[1] = a2;
  memset(v38, 0, sizeof(v38));
  v38[6] = v36;
  if ( (v6 & 1) == 0 || (v29 = (_DWORD *)v8[49], LODWORD(v38[0]) = 0, (*v29 & 0x4000) != 0) )
  {
    LODWORD(v38[0]) = 1;
  }
  v23 = (__int64)a2[1][4];
  v24 = VidSchSubmitDeviceCommand(v23, (__int64)v38);
  if ( v24 < 0 )
  {
    WdLogSingleEntry1(3LL, v24);
    WdLogGlobalForLineNumber = 5769;
    if ( !v23 )
    {
      WdLogSingleEntry1(1LL, -1073741811LL);
      WdLogGlobalForLineNumber = 4428;
      DxgkLogInternalTriageEvent(
        v30,
        0x40000LL,
        v31,
        (__int64)L"NULL pointer in pVidSchDevice or pVidSchFlushData, returning 0x%I64x",
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_34;
    }
    v26 = *(_QWORD *)(v23 + 40);
    VidSchRundownUnorderedWaiter<_VIDSCH_DEVICE>(v23, v26, 5, v25, (LARGE_INTEGER)Timeout);
    v27 = *(_QWORD *)(v23 + 8);
    if ( v27 )
    {
      v28 = *(struct VIDMM_DEVICE **)(v27 + 792);
      if ( v28 )
      {
        VidMmEnsureDeviceSchedulable(v28, 0);
      }
    }
    if ( !*(_DWORD *)(v23 + 1848) )
    {
LABEL_28:
      if ( !*(_DWORD *)(v23 + 1836) )
      {
LABEL_33:
        *(_DWORD *)(v23 + 1964) = 0;
LABEL_34:
        LODWORD(v38[0]) = 0;
        VidSchSubmitDeviceCommand(v23, (__int64)v38);
        return;
      }
      memset(v37, 0, sizeof(v37));
      LODWORD(v37[4]) |= 0x10u;
      LODWORD(v37[2]) = 3;
      v37[5] = v23 + 1836;
      LOBYTE(v37[19]) = 0;
      VidSchRegisterCompletionEvent(v26, (__int64)v37);
      if ( (v37[4] & 0x10) != 0 )
      {
        v34 = *(_DWORD *)v37[5] == 0;
      }
      else
      {
        if ( SLOBYTE(v37[4]) >= 0 )
        {
LABEL_31:
          VidSchWaitForCompletionEvent(v26, (__int64)v37, 23LL);
LABEL_32:
          VidSchiInterlockedRemoveEntryList((KSPIN_LOCK *)(v26 + 2032), v37, 0LL);
          goto LABEL_33;
        }
        v34 = *(_QWORD *)v37[5] == 0LL;
      }
      if ( v34 )
      {
        goto LABEL_32;
      }
      goto LABEL_31;
    }
    memset(v37, 0, sizeof(v37));
    LODWORD(v37[4]) |= 0x10u;
    LODWORD(v37[2]) = 1;
    v37[5] = v23 + 1848;
    LOBYTE(v37[19]) = 0;
    VidSchRegisterCompletionEvent(v26, (__int64)v37);
    if ( (v37[4] & 0x10) != 0 )
    {
      v33 = *(_DWORD *)v37[5] == 0;
    }
    else
    {
      if ( SLOBYTE(v37[4]) >= 0 )
      {
LABEL_26:
        VidSchWaitForCompletionEvent(v26, (__int64)v37, 24LL);
LABEL_27:
        VidSchiInterlockedRemoveEntryList((KSPIN_LOCK *)(v26 + 2032), v37, 0LL);
        goto LABEL_28;
      }
      v33 = *(_QWORD *)v37[5] == 0LL;
    }
    if ( v33 )
    {
      goto LABEL_27;
    }
    goto LABEL_26;
  }
}
