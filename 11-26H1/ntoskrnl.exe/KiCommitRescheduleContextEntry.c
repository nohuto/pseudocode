/*
 * XREFs of ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 * Callers:
 *     KeYieldExecution
 *     KiAttemptToStealStandbyThread
 *     KiCommitRescheduleContext
 *     KiDeferGroupSchedulingPreemption
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiEnterLongDpcProcessing
 *     KiExecuteAllDpcs
 *     KiGroupSchedulingGenerationEnd
 *     KiGroupSchedulingQuantumEnd
 *     KiParkCurrentProcessor
 *     KiQuantumEnd
 *     KiRemoveBoostThread
 *     KiRescheduleThreadAfterAffinityChange
 *     KiSearchForNewThread
 *     KiSearchForNewThreadsOnTarget
 *     KiSetPriorityThread
 *     KiSoftParkElectionUnparkProcessor
 * Callees:
 *     KiInsertDeferredReadyList
 *     KiIsPrcbThread
 *     KiQueryEffectivePriorityThread
 *     KiSetProcessorIdle
 *     KiSetSchedulerAssistPriority
 *     KiUpdateStandbyStealSummaryForStandbyChange
 *     KiUpdateThreadQosGroupingSummaries
 */

unsigned __int8 __fastcall KiCommitRescheduleContextEntry(
        struct _KI_RESCHEDULE_CONTEXT_ENTRY *a1,
        struct _KPRCB *a2,
        char a3,
        struct _SINGLE_LIST_ENTRY *a4)
{
  _KTHREAD *NewThread; // rbx
  _KTHREAD *CompareThread; // rdx
  _KPRCB *Prcb; // rdi
  __int64 NextThread; // rcx
  _KTHREAD *CurrentThread; // rcx
  char v12; // r14
  BOOL v13; // r12d
  bool v14; // r13
  char v15; // r11
  int v16; // r10d
  unsigned __int8 *PriorityState; // rax
  unsigned __int8 v18; // r13
  char v19; // al
  unsigned __int8 v20; // cl
  _KPRIORITY_STATE *v21; // r8
  char v22; // cl
  char v23; // dl
  unsigned int CurrentRunTime; // ecx
  char v25; // al
  _BYTE *v26; // rcx
  char v27; // r8
  __int64 v28; // rdx
  _KTHREAD *v29; // r9
  char Priority; // al
  unsigned __int8 v31; // cl
  _KPRIORITY_STATE *v32; // r8
  char v33; // cl
  char v34; // dl
  unsigned int ExpectedRunTime; // ecx
  char v36; // al
  unsigned __int8 result; // al
  char v38; // al
  char v39; // al
  __int64 v40; // rcx
  __int64 *v41; // r9
  char v42; // al
  _KTHREAD *SmtIsolationThread; // r13
  char v44; // al
  unsigned __int8 v45; // r9
  volatile signed __int32 *SchedulerAssist; // rcx
  _KPRIORITY_STATE *v47; // r8
  char v48; // cl
  char v49; // dl
  unsigned int v50; // ecx
  char v51; // al
  _BYTE *v52; // rcx
  volatile signed __int32 *v53; // r8
  int v54; // ecx
  int v55; // edx
  volatile signed __int32 *v56; // r8
  int v57; // ecx
  int v58; // edx
  unsigned __int8 *v59; // rbx
  char v60; // al
  unsigned __int8 v61; // r9
  volatile signed __int32 *v62; // rcx
  _KPRIORITY_STATE *v63; // r9
  char v64; // cl
  unsigned __int8 HardwareFeedbackClass; // al
  unsigned int v66; // edx
  char v67; // r8
  char v68; // al
  char EffectivePriorityThread; // al
  int v70; // r9d
  int v71; // r9d
  char v72; // [rsp+20h] [rbp-48h]
  int v73; // [rsp+24h] [rbp-44h]
  int v74; // [rsp+28h] [rbp-40h]
  __int64 v75; // [rsp+30h] [rbp-38h]
  unsigned __int8 *v76; // [rsp+30h] [rbp-38h]
  unsigned __int8 *v77; // [rsp+38h] [rbp-30h]
  unsigned __int8 *v78; // [rsp+70h] [rbp+8h]
  _KTHREAD *v79; // [rsp+70h] [rbp+8h]
  unsigned __int8 v80; // [rsp+70h] [rbp+8h]

  NewThread = a1->NewThread;
  if ( NewThread == (_KTHREAD *)-1LL )
  {
    return 0;
  }
  CompareThread = a1->CompareThread;
  Prcb = a1->Prcb;
  v75 = (__int64)CompareThread;
  if ( NewThread != (_KTHREAD *)-2LL )
  {
    NextThread = (__int64)Prcb->NextThread;
    if ( NextThread )
    {
      v12 = 0;
      v13 = 0;
      v74 = 0;
      if ( KiIsPrcbThread(NextThread) )
      {
        if ( (_KTHREAD *)v40 == Prcb->IdleThread )
        {
          v13 = 1;
          v72 = 0;
          v14 = 0;
          v15 = 0;
LABEL_9:
          if ( v13 != !(Prcb->IdleState & 1) )
          {
            __fastfail(0x21u);
          }
          if ( NewThread )
          {
            v16 = 2 * (*((_BYTE *)&a1->0 + 1) & 1);
            PriorityState = (unsigned __int8 *)Prcb->PriorityState;
            v73 = v16;
            if ( NewThread == Prcb->SmtIsolationThread )
            {
              SmtIsolationThread = Prcb->SmtIsolationThread;
              v80 = *PriorityState;
              v77 = (unsigned __int8 *)Prcb->PriorityState;
              if ( (CompareThread->Header.Size & 4) != 0 )
              {
                EffectivePriorityThread = KiQueryEffectivePriorityThread(v75, Prcb);
                v16 = v73;
                v15 = v72;
                v44 = v80 ^ (EffectivePriorityThread ^ v80) & 0x7F;
                CompareThread = (_KTHREAD *)v75;
              }
              else
              {
                v44 = *PriorityState ^ (CompareThread->Priority ^ *PriorityState) & 0x7F;
              }
              v45 = v44 & 0x7F | ((unsigned __int8)(*((_DWORD *)&CompareThread->0 + 1) >> 1) << 7);
              *v77 = v45;
              SchedulerAssist = (volatile signed __int32 *)Prcb->SchedulerAssist;
              if ( SchedulerAssist )
              {
                v71 = v45 & 0x7F;
                if ( CompareThread == Prcb->IdleThread )
                {
                  v71 = KiVpThreadSystemWorkPriority;
                }
                KiSetSchedulerAssistPriority(SchedulerAssist, v71, 0);
                CompareThread = (_KTHREAD *)v75;
              }
              v47 = Prcb->PriorityState;
              v48 = v47[64].AllFields ^ (CompareThread->BamQosLevel ^ v47[64].AllFields) & 7;
              v49 = v48 ^ ((8 * CompareThread->HardwareFeedbackClass) ^ v48) & 0x38;
              v50 = *(_DWORD *)(v75 + 80);
              if ( v50 <= *(_DWORD *)(v75 + 84) )
              {
                v50 = *(_DWORD *)(v75 + 84);
              }
              v51 = 64;
              if ( v50 < KiDynamicHeteroCpuPolicyExpectedCycles )
              {
                v51 = 0;
              }
              v47[64].AllFields = v49 & 0xBF | v51;
              Prcb->NextThread = SmtIsolationThread;
              v52 = Prcb->SchedulerAssist;
              if ( v52 )
              {
                v52[16] = SmtIsolationThread == Prcb->IdleThread;
              }
              if ( SmtIsolationThread->WaitBlockFill6[68] == 1 || v16 )
              {
                SmtIsolationThread->ReadyTime += SharedUserData.TickCount.LowPart
                                               - SmtIsolationThread->WaitBlock[2].SpareLong;
              }
              SmtIsolationThread->WaitBlockFill6[68] = 3;
            }
            else
            {
              v18 = *PriorityState;
              v78 = (unsigned __int8 *)Prcb->PriorityState;
              if ( (NewThread->Header.Size & 4) != 0 )
              {
                v42 = KiQueryEffectivePriorityThread((__int64)NewThread, Prcb);
                v16 = v73;
                v15 = v72;
                v19 = v42 ^ v18;
              }
              else
              {
                v19 = NewThread->Priority ^ v18;
              }
              v20 = (v18 ^ v19 & 0x7F) & 0x7F | ((unsigned __int8)(*((_DWORD *)&NewThread->0 + 1) >> 1) << 7);
              *v78 = v20;
              if ( Prcb->SchedulerAssist )
              {
                v53 = (volatile signed __int32 *)Prcb->SchedulerAssist;
                v54 = v20 & 0x7F;
                if ( NewThread == Prcb->IdleThread )
                {
                  v54 = KiVpThreadSystemWorkPriority;
                }
                v55 = (unsigned __int8)BYTE1(*v53);
                if ( v54 != v55 )
                {
                  if ( v54 <= v55 )
                  {
                    _InterlockedAdd(v53, -256 * (v55 - v54));
                  }
                  else
                  {
                    _InterlockedAdd(v53, (v54 - v55) << 8);
                  }
                }
              }
              v21 = Prcb->PriorityState;
              v22 = v21[64].AllFields ^ (NewThread->BamQosLevel ^ v21[64].AllFields) & 7;
              v23 = v22 ^ ((8 * NewThread->HardwareFeedbackClass) ^ v22) & 0x38;
              CurrentRunTime = NewThread->CurrentRunTime;
              if ( CurrentRunTime <= NewThread->ExpectedRunTime )
              {
                CurrentRunTime = NewThread->ExpectedRunTime;
              }
              v25 = 64;
              if ( CurrentRunTime < KiDynamicHeteroCpuPolicyExpectedCycles )
              {
                v25 = 0;
              }
              v21[64].AllFields = v23 & 0xBF | v25;
              Prcb->NextThread = NewThread;
              v26 = Prcb->SchedulerAssist;
              if ( v26 )
              {
                v26[16] = NewThread == Prcb->IdleThread;
              }
              if ( NewThread->WaitBlockFill6[68] == 1 || v16 )
              {
                NewThread->ReadyTime += SharedUserData.TickCount.LowPart - NewThread->WaitBlock[2].SpareLong;
              }
              NewThread->WaitBlockFill6[68] = 3;
            }
            if ( NewThread == Prcb->IdleThread )
            {
              if ( a2 != Prcb || (a3 & 1) == 0 )
              {
                v12 = v15;
              }
              v27 = v12;
              v28 = 1LL;
            }
            else
            {
              if ( !v13 )
              {
                goto LABEL_39;
              }
              v27 = 0;
              v28 = 0LL;
            }
          }
          else
          {
            Prcb->NextThread = 0LL;
            v29 = a1->CompareThread;
            v79 = v29;
            v76 = (unsigned __int8 *)Prcb->PriorityState;
            if ( (v29->Header.Size & 4) != 0 )
            {
              Priority = KiQueryEffectivePriorityThread((__int64)v29, Prcb);
              v29 = v79;
            }
            else
            {
              Priority = v29->Priority;
            }
            v31 = Priority & 0x7F | ((unsigned __int8)(*((_DWORD *)&v29->0 + 1) >> 1) << 7);
            *v76 = v31;
            if ( Prcb->SchedulerAssist )
            {
              v56 = (volatile signed __int32 *)Prcb->SchedulerAssist;
              v57 = v31 & 0x7F;
              if ( v29 == Prcb->IdleThread )
              {
                v57 = KiVpThreadSystemWorkPriority;
              }
              v58 = (unsigned __int8)BYTE1(*v56);
              if ( v57 != v58 )
              {
                if ( v57 <= v58 )
                {
                  _InterlockedAdd(v56, -256 * (v58 - v57));
                }
                else
                {
                  _InterlockedAdd(v56, (v57 - v58) << 8);
                }
              }
            }
            v32 = Prcb->PriorityState;
            v33 = v32[64].AllFields ^ (v29->BamQosLevel ^ v32[64].AllFields) & 7;
            v34 = v33 ^ ((8 * v29->HardwareFeedbackClass) ^ v33) & 0x38;
            ExpectedRunTime = v29->CurrentRunTime;
            if ( ExpectedRunTime <= v29->ExpectedRunTime )
            {
              ExpectedRunTime = v29->ExpectedRunTime;
            }
            v36 = 64;
            if ( ExpectedRunTime < KiDynamicHeteroCpuPolicyExpectedCycles )
            {
              v36 = 0;
            }
            v32[64].AllFields = v34 & 0xBF | v36;
            if ( a1->CompareThread == Prcb->IdleThread )
            {
              if ( a2 != Prcb || (a3 & 1) == 0 )
              {
                v12 = v14;
              }
              v27 = v12;
              v28 = 1LL;
            }
            else
            {
              if ( !v13 )
              {
LABEL_39:
                KiUpdateThreadQosGroupingSummaries((__int64)Prcb);
                KiUpdateStandbyStealSummaryForStandbyChange((__int64)Prcb);
                if ( !v74 || a2 == Prcb )
                {
                  result = 0;
                }
                else
                {
                  v38 = 8;
                  if ( !v13 )
                  {
                    v38 = 16;
                  }
                  a1->___u6[0] |= v38;
                  result = 1;
                }
                if ( NewThread != Prcb->IdleThread && a2 != Prcb && a2->SchedulerAssist )
                {
                  v39 = NewThread->Priority;
                  a1->___u6[0] |= 4u;
                  a1->KickPriority = v39;
                  result = 1;
                }
                if ( (a3 & 2) != 0 )
                {
                  if ( NewThread )
                  {
                    _InterlockedIncrement16(&NewThread->KeReferenceCount);
                    a1->___u6[0] |= 3u;
                    return 1;
                  }
                }
                return result;
              }
              v27 = 0;
              v28 = 0LL;
            }
          }
          KiSetProcessorIdle((__int64)Prcb, v28, v27);
          goto LABEL_39;
        }
      }
      else
      {
        if ( (a1->___u5[0] & 2) == 0 )
        {
          *(_BYTE *)(v40 + 565) = 1;
        }
        if ( (a1->___u5[0] & 1) == 0 )
        {
          KiInsertDeferredReadyList(v41, v40);
          CompareThread = (_KTHREAD *)v75;
        }
      }
      v14 = 1;
      v15 = 1;
    }
    else
    {
      CurrentThread = Prcb->CurrentThread;
      if ( (!CurrentThread || CurrentThread->Process != (_KPROCESS *)&unk_140FCAF40)
        && CurrentThread->WaitBlockFill6[68] == 2
        && (a1->___u5[0] & 2) == 0 )
      {
        CurrentThread->Preempted = 1;
      }
      v12 = 0;
      v74 = 1;
      v13 = CurrentThread == Prcb->IdleThread;
      v14 = CurrentThread != Prcb->IdleThread;
      v15 = v14;
    }
    v72 = v15;
    goto LABEL_9;
  }
  v59 = (unsigned __int8 *)Prcb->PriorityState;
  if ( (CompareThread->Header.Size & 4) != 0 )
  {
    v60 = KiQueryEffectivePriorityThread((__int64)CompareThread, Prcb);
    CompareThread = (_KTHREAD *)v75;
  }
  else
  {
    v60 = CompareThread->Priority;
  }
  v61 = v60 & 0x7F | ((unsigned __int8)(*((_DWORD *)&CompareThread->0 + 1) >> 1) << 7);
  *v59 = v61;
  v62 = (volatile signed __int32 *)Prcb->SchedulerAssist;
  if ( v62 )
  {
    v70 = v61 & 0x7F;
    if ( CompareThread == Prcb->IdleThread )
    {
      v70 = KiVpThreadSystemWorkPriority;
    }
    KiSetSchedulerAssistPriority(v62, v70, 0);
    CompareThread = (_KTHREAD *)v75;
  }
  v63 = Prcb->PriorityState;
  v64 = v63[64].AllFields ^ (CompareThread->BamQosLevel ^ v63[64].AllFields) & 7;
  HardwareFeedbackClass = CompareThread->HardwareFeedbackClass;
  v66 = CompareThread->CurrentRunTime;
  v67 = v64 ^ ((8 * HardwareFeedbackClass) ^ v64) & 0x38;
  if ( v66 <= *(_DWORD *)(v75 + 84) )
  {
    v66 = *(_DWORD *)(v75 + 84);
  }
  v68 = 64;
  if ( v66 < KiDynamicHeteroCpuPolicyExpectedCycles )
  {
    v68 = 0;
  }
  v63[64].AllFields = v67 & 0xBF | v68;
  KiUpdateThreadQosGroupingSummaries((__int64)Prcb);
  KiUpdateStandbyStealSummaryForStandbyChange((__int64)Prcb);
  return 0;
}
