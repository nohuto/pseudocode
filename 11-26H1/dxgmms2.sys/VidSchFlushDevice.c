/*
 * XREFs of VidSchFlushDevice
 * Callers:
 *     ?FlushPendingAllocationAccess@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_ALLOC@@E@Z
 *     ?OfferOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4_D3DKMT_OFFER_PRIORITY@@U_D3DKMT_OFFER_FLAGS@@@Z
 *     ?WaitOnAllDMAReferencesExceptThis@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?WaitOnAllocationDmaReferences@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_MULTI_ALLOC@@IK@Z
 *     ?WaitOnAllocForceSync@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     VidSchSuspendAdapter
 *     VidSchTerminateDevice
 * Callees:
 *     ??$VidSchRundownUnorderedWaiter@U_VIDSCH_DEVICE@@@@YAJPEAU_VIDSCH_DEVICE@@PEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_STAGE@@_NP6AXPEAVHwQueueStagingList@@0@Z@Z
 *     ?VidMmEnsureDeviceSchedulable@@YAXPEAVVIDMM_DEVICE@@_N@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 *     VidSchiClearFlipDevice
 *     VidSchiInterlockedReadUlong
 *     VidSchiInterlockedRemoveEntryList
 *     VidSchMarkDeviceAsError
 *     VidSchRegisterCompletionEvent
 *     VidSchWaitForCompletionEvent
 */

__int64 __fastcall VidSchFlushDevice(__int64 a1, int *a2, unsigned int a3, __int64 a4)
{
  int v4; // ebx
  __int64 v5; // r12
  int v8; // r15d
  __int64 v9; // rsi
  __int64 v10; // rax
  struct VIDMM_DEVICE *v11; // rcx
  __int64 v12; // rax
  __int64 result; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  bool v16; // zf
  bool v17; // zf
  LARGE_INTEGER v18; // [rsp+28h] [rbp-99h]
  _QWORD v19[20]; // [rsp+58h] [rbp-69h] BYREF
  char v20; // [rsp+140h] [rbp+7Fh]

  v20 = a4;
  v4 = 0;
  v5 = a3;
  if ( a1 && a2 )
  {
    v8 = *a2;
    if ( *a2 == 13 )
    {
      *(_DWORD *)(a1 + 1968) = 1;
      VidSchMarkDeviceAsError((struct _VIDSCH_DEVICE *)a1, 14, 0LL);
    }
    v9 = *(_QWORD *)(a1 + 40);
    VidSchRundownUnorderedWaiter<_VIDSCH_DEVICE>(a1, v9, *a2, a4, v18);
    if ( (v8 & 1) == 0 )
    {
      goto LABEL_22;
    }
    v10 = *(_QWORD *)(a1 + 8);
    if ( v10 )
    {
      v11 = *(struct VIDMM_DEVICE **)(v10 + 792);
      if ( v11 )
      {
        VidMmEnsureDeviceSchedulable(v11, 0);
      }
    }
    memset(v19, 0, sizeof(v19));
    if ( *a2 == 5 || (v12 = 1844LL, *a2 == 3) )
    {
      v12 = 1848LL;
    }
    if ( !*(_DWORD *)(v12 + a1) )
    {
LABEL_16:
      if ( !*(_DWORD *)(a1 + 1836) )
      {
        goto LABEL_21;
      }
      memset(v19, 0, sizeof(v19));
      LODWORD(v19[4]) |= 0x10u;
      LODWORD(v19[2]) = 3;
      v19[5] = a1 + 1836;
      LOBYTE(v19[19]) = v8 == 7;
      VidSchRegisterCompletionEvent(v9, (__int64)v19);
      if ( (v19[4] & 0x10) != 0 )
      {
        v17 = *(_DWORD *)v19[5] == 0;
      }
      else
      {
        if ( SLOBYTE(v19[4]) >= 0 )
        {
LABEL_19:
          VidSchWaitForCompletionEvent(v9, (__int64)v19, 23LL);
LABEL_20:
          VidSchiInterlockedRemoveEntryList((KSPIN_LOCK *)(v9 + 2032), v19, 0LL);
LABEL_21:
          if ( v8 != 5 )
          {
            if ( (_DWORD)v5 != -3 && (unsigned int)v5 >= *(_DWORD *)(v9 + 48) )
            {
              WdLogSingleEntry1(3LL, v5);
              WdLogGlobalForLineNumber = 4560;
              LODWORD(v5) = -3;
            }
            VidSchiClearFlipDevice((struct _VIDSCH_GLOBAL *)v9, a1, 9, v5, v20);
            VidSchiInterlockedReadUlong((KSPIN_LOCK *)(v9 + 2016), (_DWORD *)(a1 + 1836));
          }
LABEL_22:
          LOBYTE(v4) = v8 >= 11;
          result = 0LL;
          *(_DWORD *)(a1 + 1964) = v4;
          return result;
        }
        v17 = *(_QWORD *)v19[5] == 0LL;
      }
      if ( v17 )
      {
        goto LABEL_20;
      }
      goto LABEL_19;
    }
    LODWORD(v19[4]) |= 0x10u;
    v19[5] = v12 + a1;
    LODWORD(v19[2]) = 1;
    LOBYTE(v19[19]) = v8 == 7;
    VidSchRegisterCompletionEvent(v9, (__int64)v19);
    if ( (v19[4] & 0x10) != 0 )
    {
      v16 = *(_DWORD *)v19[5] == 0;
    }
    else
    {
      if ( SLOBYTE(v19[4]) >= 0 )
      {
LABEL_14:
        VidSchWaitForCompletionEvent(v9, (__int64)v19, 24LL);
LABEL_15:
        VidSchiInterlockedRemoveEntryList((KSPIN_LOCK *)(v9 + 2032), v19, 0LL);
        goto LABEL_16;
      }
      v16 = *(_QWORD *)v19[5] == 0LL;
    }
    if ( v16 )
    {
      goto LABEL_15;
    }
    goto LABEL_14;
  }
  WdLogSingleEntry1(1LL, -1073741811LL);
  WdLogGlobalForLineNumber = 4428;
  DxgkLogInternalTriageEvent(
    v14,
    0x40000LL,
    v15,
    (__int64)L"NULL pointer in pVidSchDevice or pVidSchFlushData, returning 0x%I64x",
    -1073741811LL,
    0LL,
    0LL,
    0LL);
  return 3221225485LL;
}
