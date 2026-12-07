/*
 * XREFs of VidSchiProcessPeriodicNotificationCookie
 * Callers:
 *     VidSchDdiNotifyDpcWorker
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?Acquire@AcquireSpinLock@@QEAAXXZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?VidSchiSignalSyncObjectsFromCpu@@YAJPEAVHwQueueStagingList@@IPEAPEAU_VIDSCH_SYNC_OBJECT@@U_D3DDDICB_SIGNALFLAGS@@PEB_KPEAPEAUVIDSCH_HW_QUEUE@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqqiix_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qqix_EtwWriteTransfer
 *     VidSchiCalculatePeriodicTargetFrameNumber
 */

void __fastcall VidSchiProcessPeriodicNotificationCookie(struct _VIDSCH_GLOBAL *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v5; // rdi
  _SLIST_HEADER *v7; // r15
  _SLIST_HEADER *v8; // r14
  _SLIST_HEADER *v9; // rbx
  ULONGLONG Alignment; // rsi
  struct _VIDSCH_SYNC_OBJECT **v11; // rsi
  unsigned __int64 v12; // r12
  __int64 v13; // r8
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  unsigned __int64 v26; // rcx
  __int64 v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // r8
  struct _VIDSCH_GLOBAL *v32; // [rsp+28h] [rbp-49h]
  __int64 v33; // [rsp+28h] [rbp-49h]
  struct VIDSCH_HW_QUEUE **v34; // [rsp+30h] [rbp-41h]
  struct VIDSCH_HW_QUEUE **v35; // [rsp+30h] [rbp-41h]
  _KEVENT *v36; // [rsp+58h] [rbp-19h] BYREF
  _QWORD v37[2]; // [rsp+60h] [rbp-11h] BYREF
  char v38; // [rsp+70h] [rbp-1h]
  int v39; // [rsp+74h] [rbp+3h]
  _QWORD v40[4]; // [rsp+78h] [rbp+7h] BYREF
  __int16 v41; // [rsp+98h] [rbp+27h]
  unsigned __int64 v42; // [rsp+D8h] [rbp+67h] BYREF

  v3 = *(unsigned int *)(a2 + 48);
  v5 = *(unsigned int *)(a2 + 52);
  v7 = (_SLIST_HEADER *)*((_QWORD *)a1 + v3 + 431);
  v8 = v7 + 2772;
  v9 = v7 + 2773;
  if ( (byte_14008C2C1 & 4) != 0 )
  {
    McTemplateK0qqix_EtwWriteTransfer((__int64)a1, a2, a3, v3, v5, v9->Alignment, v8->Alignment);
  }
  ExpInterlockedPushEntrySList(v7 + 4936, (PSLIST_ENTRY)(a2 + 16));
  v41 = 0;
  v40[0] = (char *)a1 + 2016;
  AcquireSpinLock::Acquire((Acquire *)v40);
  v36 = (_KEVENT *)a1;
  v38 = 0;
  v37[1] = v37;
  v37[0] = v37;
  v39 = 2;
  Alignment = v7[4935].Alignment;
  if ( Alignment
    && (v11 = *(struct _VIDSCH_SYNC_OBJECT ***)(Alignment + 8LL * (unsigned __int8)v5)) != 0LL
    && *((_DWORD *)v11 + 6) == (_DWORD)v5 )
  {
    v12 = v9->Alignment;
    v13 = v8->Alignment;
    v14 = v9->Alignment;
    LODWORD(v42) = 0;
    v15 = VidSchiCalculatePeriodicTargetFrameNumber((__int64)v11, v14, v13, &v42, a1, (__int64)v7);
    v18 = v15;
    v42 = v15;
    if ( v11[6] == (struct _VIDSCH_SYNC_OBJECT *)v15 )
    {
      WdLogSingleEntry1(1LL, v15);
      WdLogGlobalForLineNumber = 9621;
      DxgkLogInternalTriageEvent(
        v19,
        0x40000LL,
        v20,
        (__int64)L"New periodic monitored fence value has the same value as the last signaled value %d",
        v18,
        0LL,
        0LL,
        0LL);
    }
    else if ( (unsigned __int64)v11[6] <= v15 )
    {
      v23 = VidSchiSignalSyncObjectsFromCpu((struct HwQueueStagingList *)&v36, 1u, v11, 0, &v42, 0LL);
      if ( v23 < 0 )
      {
        v27 = v23;
        WdLogSingleEntry3(1LL, *((unsigned int *)v11 + 2), v5, v23);
        v33 = *((unsigned int *)v11 + 2);
        WdLogGlobalForLineNumber = 9652;
        DxgkLogInternalTriageEvent(
          v28,
          0x40000LL,
          v29,
          (__int64)L"Failed to signal periodic monitored fence with VidPnSourceID:%d NotificationID:%u, returning 0x%I64x",
          v33,
          v5,
          v27,
          0LL);
      }
      else
      {
        v26 = v42;
        v11[6] = (struct _VIDSCH_SYNC_OBJECT *)v42;
        if ( (byte_14008C2C1 & 4) != 0 )
        {
          LODWORD(v35) = v5;
          LODWORD(v32) = *((_DWORD *)v11 + 2);
          McTemplateK0pqqiix_EtwWriteTransfer(v26, v24, v25, *v11, v32, v35, v12, 0LL, v26);
        }
      }
    }
    else
    {
      if ( (byte_14008C2C1 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v16, &EventPerformanceWarning, v17, 25);
      }
      WdLogSingleEntry2(1LL, v18, (__int64)v11[6]);
      v34 = (struct VIDSCH_HW_QUEUE **)v11[6];
      WdLogGlobalForLineNumber = 9635;
      DxgkLogInternalTriageEvent(
        v21,
        0x40000LL,
        v22,
        (__int64)L"New periodic monitored fence value %d is less than the last signaled value %d",
        v18,
        (__int64)v34,
        0LL,
        0LL);
    }
  }
  else
  {
    WdLogSingleEntry1(1LL, v5);
    WdLogGlobalForLineNumber = 9592;
    DxgkLogInternalTriageEvent(
      v30,
      0x40000LL,
      v31,
      (__int64)L"Storage for periodic monitored fence notification %d is invalid",
      v5,
      0LL,
      0LL,
      0LL);
  }
  HwQueueStagingList::~HwQueueStagingList(&v36);
  AcquireSpinLock::Release((AcquireSpinLock *)v40);
}
