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
  int v15; // r11d
  int v16; // r10d
  unsigned __int8 *PriorityState; // rax
  unsigned __int8 v18; // r13
  char v19; // al
  unsigned __int8 v20; // cl
  _KPRIORITY_STATE *v21; // r8
  unsigned __int8 v22; // cl
  __int64 v23; // rdx
  unsigned int CurrentRunTime; // ecx
  char v25; // al
  _BYTE *v26; // rcx
  char v27; // r8
  __int64 v28; // rdx
  char v29; // al
  unsigned __int8 v30; // cl
  unsigned __int8 v31; // cl
  unsigned int Next; // ecx
  char v33; // al
  unsigned __int8 result; // al
  char v35; // al
  char Priority; // al
  __int64 v37; // rcx
  char v38; // al
  _KTHREAD *SmtIsolationThread; // r13
  char v40; // al
  volatile signed __int32 *SchedulerAssist; // rcx
  unsigned __int8 v42; // cl
  char v43; // al
  unsigned int v44; // ecx
  char v45; // al
  _BYTE *v46; // rcx
  volatile signed __int32 *v47; // r8
  int v48; // ecx
  int v49; // edx
  volatile signed __int32 *v50; // r8
  int v51; // ecx
  int v52; // edx
  unsigned __int8 *v53; // rbx
  char v54; // al
  unsigned __int8 v55; // r9
  volatile signed __int32 *v56; // rcx
  _KPRIORITY_STATE *v57; // r9
  char v58; // cl
  unsigned __int8 HardwareFeedbackClass; // al
  unsigned int v60; // edx
  char v61; // r8
  char v62; // al
  char EffectivePriorityThread; // al
  __int64 v64; // r9
  __int64 v65; // r9
  __int64 v66; // [rsp+20h] [rbp-48h]
  int v67; // [rsp+28h] [rbp-40h]
  __int64 v68; // [rsp+30h] [rbp-38h]
  unsigned __int8 *v69; // [rsp+30h] [rbp-38h]
  unsigned __int8 *v70; // [rsp+38h] [rbp-30h]
  unsigned __int8 *v71; // [rsp+70h] [rbp+8h]
  struct _SINGLE_LIST_ENTRY *v72; // [rsp+70h] [rbp+8h]
  unsigned __int8 v73; // [rsp+70h] [rbp+8h]

  NewThread = a1->NewThread;
  if ( NewThread == (_KTHREAD *)-1LL )
  {
    return 0;
  }
  CompareThread = a1->CompareThread;
  Prcb = a1->Prcb;
  v68 = (__int64)CompareThread;
  if ( NewThread != (_KTHREAD *)-2LL )
  {
    NextThread = (__int64)Prcb->NextThread;
    if ( NextThread )
    {
      v12 = 0;
      v13 = 0;
      v67 = 0;
      if ( KiIsPrcbThread(NextThread) )
      {
        if ( (_KTHREAD *)v37 == Prcb->IdleThread )
        {
          v13 = 1;
          LODWORD(v66) = 0;
          v14 = 0;
          LOBYTE(v15) = 0;
LABEL_9:
          if ( v13 != !(Prcb->IdleState & 1) )
          {
            __fastfail(0x21u);
          }
          if ( NewThread )
          {
            v16 = 2 * (*((_BYTE *)&a1->0 + 1) & 1);
            PriorityState = (unsigned __int8 *)Prcb->PriorityState;
            HIDWORD(v66) = v16;
            if ( NewThread == Prcb->SmtIsolationThread )
            {
              SmtIsolationThread = Prcb->SmtIsolationThread;
              v73 = *PriorityState;
              v70 = (unsigned __int8 *)Prcb->PriorityState;
              if ( (CompareThread->Header.Size & 4) != 0 )
              {
                EffectivePriorityThread = KiQueryEffectivePriorityThread(v68, Prcb);
                v16 = HIDWORD(v66);
                LOBYTE(v15) = v66;
                v40 = v73 ^ (EffectivePriorityThread ^ v73) & 0x7F;
                CompareThread = (_KTHREAD *)v68;
              }
              else
              {
                v40 = *PriorityState ^ (CompareThread->Priority ^ *PriorityState) & 0x7F;
              }
              a4 = (struct _SINGLE_LIST_ENTRY *)(*((_DWORD *)&CompareThread->0 + 1) >> 1);
              LOBYTE(a4) = v40 & 0x7F | ((_BYTE)a4 << 7);
              *v70 = (unsigned __int8)a4;
              SchedulerAssist = (volatile signed __int32 *)Prcb->SchedulerAssist;
              if ( SchedulerAssist )
              {
                v65 = (unsigned __int8)a4 & 0x7F;
                if ( CompareThread == Prcb->IdleThread )
                {
                  v65 = (unsigned int)KiVpThreadSystemWorkPriority;
                }
                KiSetSchedulerAssistPriority(SchedulerAssist, v65, 0, v65);
                CompareThread = (_KTHREAD *)v68;
              }
              v21 = Prcb->PriorityState;
              v42 = v21[64].AllFields ^ (CompareThread->BamQosLevel ^ v21[64].AllFields) & 7;
              v43 = 8 * CompareThread->HardwareFeedbackClass;
              v23 = v42;
              LOBYTE(v23) = v42 ^ (v43 ^ v42) & 0x38;
              v44 = *(_DWORD *)(v68 + 80);
              if ( v44 <= *(_DWORD *)(v68 + 84) )
              {
                v44 = *(_DWORD *)(v68 + 84);
              }
              v45 = 64;
              if ( v44 < KiDynamicHeteroCpuPolicyExpectedCycles )
              {
                v45 = 0;
              }
              LOBYTE(v23) = v23 & 0xBF;
              v21[64].AllFields = v23 | v45;
              Prcb->NextThread = SmtIsolationThread;
              v46 = Prcb->SchedulerAssist;
              if ( v46 )
              {
                v46[16] = SmtIsolationThread == Prcb->IdleThread;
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
              v71 = (unsigned __int8 *)Prcb->PriorityState;
              if ( (NewThread->Header.Size & 4) != 0 )
              {
                v38 = KiQueryEffectivePriorityThread((__int64)NewThread, Prcb);
                v16 = HIDWORD(v66);
                LOBYTE(v15) = v66;
                v19 = v38 ^ v18;
              }
              else
              {
                v19 = NewThread->Priority ^ v18;
              }
              v20 = (v18 ^ v19 & 0x7F) & 0x7F | ((unsigned __int8)(*((_DWORD *)&NewThread->0 + 1) >> 1) << 7);
              *v71 = v20;
              if ( Prcb->SchedulerAssist )
              {
                v47 = (volatile signed __int32 *)Prcb->SchedulerAssist;
                v48 = v20 & 0x7F;
                if ( NewThread == Prcb->IdleThread )
                {
                  v48 = KiVpThreadSystemWorkPriority;
                }
                v49 = (unsigned __int8)BYTE1(*v47);
                if ( v48 != v49 )
                {
                  if ( v48 <= v49 )
                  {
                    _InterlockedAdd(v47, -256 * (v49 - v48));
                  }
                  else
                  {
                    _InterlockedAdd(v47, (v48 - v49) << 8);
                  }
                }
              }
              v21 = Prcb->PriorityState;
              v22 = v21[64].AllFields ^ (NewThread->BamQosLevel ^ v21[64].AllFields) & 7;
              v23 = v22;
              LOBYTE(v23) = v22 ^ ((8 * NewThread->HardwareFeedbackClass) ^ v22) & 0x38;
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
              LOBYTE(v23) = v23 & 0xBF;
              v21[64].AllFields = v23 | v25;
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
            a4 = (struct _SINGLE_LIST_ENTRY *)a1->CompareThread;
            v72 = a4;
            v69 = (unsigned __int8 *)Prcb->PriorityState;
            if ( (BYTE2(a4->Next) & 4) != 0 )
            {
              v29 = KiQueryEffectivePriorityThread((__int64)a4, Prcb);
              a4 = v72;
            }
            else
            {
              v29 = BYTE3(a4[24].Next);
            }
            v30 = v29 & 0x7F | ((unsigned __int8)(LODWORD(a4[15].Next) >> 1) << 7);
            *v69 = v30;
            if ( Prcb->SchedulerAssist )
            {
              v50 = (volatile signed __int32 *)Prcb->SchedulerAssist;
              v51 = v30 & 0x7F;
              if ( a4 == (struct _SINGLE_LIST_ENTRY *)Prcb->IdleThread )
              {
                v51 = KiVpThreadSystemWorkPriority;
              }
              v52 = (unsigned __int8)BYTE1(*v50);
              if ( v51 != v52 )
              {
                if ( v51 <= v52 )
                {
                  _InterlockedAdd(v50, -256 * (v52 - v51));
                }
                else
                {
                  _InterlockedAdd(v50, (v51 - v52) << 8);
                }
              }
            }
            v21 = Prcb->PriorityState;
            v31 = v21[64].AllFields ^ (BYTE4(a4[64].Next) ^ v21[64].AllFields) & 7;
            v23 = v31;
            LOBYTE(v23) = v31 ^ ((8 * BYTE5(a4[64].Next)) ^ v31) & 0x38;
            Next = (unsigned int)a4[10].Next;
            if ( Next <= HIDWORD(a4[10].Next) )
            {
              Next = HIDWORD(a4[10].Next);
            }
            v33 = 64;
            if ( Next < KiDynamicHeteroCpuPolicyExpectedCycles )
            {
              v33 = 0;
            }
            LOBYTE(v23) = v23 & 0xBF;
            v21[64].AllFields = v23 | v33;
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
                KiUpdateThreadQosGroupingSummaries((__int64)Prcb, v23, v21, a4, v66);
                KiUpdateStandbyStealSummaryForStandbyChange((__int64)Prcb);
                if ( !v67 || a2 == Prcb )
                {
                  result = 0;
                }
                else
                {
                  v35 = 8;
                  if ( !v13 )
                  {
                    v35 = 16;
                  }
                  a1->___u6[0] |= v35;
                  result = 1;
                }
                if ( NewThread != Prcb->IdleThread && a2 != Prcb && a2->SchedulerAssist )
                {
                  Priority = NewThread->Priority;
                  a1->___u6[0] |= 4u;
                  a1->KickPriority = Priority;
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
          *(_BYTE *)(v37 + 565) = 1;
        }
        if ( (a1->___u5[0] & 1) == 0 )
        {
          KiInsertDeferredReadyList((__int64 *)a4, v37);
          CompareThread = (_KTHREAD *)v68;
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
      v67 = 1;
      v13 = CurrentThread == Prcb->IdleThread;
      v14 = CurrentThread != Prcb->IdleThread;
      v15 = v14;
    }
    LODWORD(v66) = v15;
    goto LABEL_9;
  }
  v53 = (unsigned __int8 *)Prcb->PriorityState;
  if ( (CompareThread->Header.Size & 4) != 0 )
  {
    v54 = KiQueryEffectivePriorityThread((__int64)CompareThread, Prcb);
    CompareThread = (_KTHREAD *)v68;
  }
  else
  {
    v54 = CompareThread->Priority;
  }
  v55 = v54 & 0x7F | ((unsigned __int8)(*((_DWORD *)&CompareThread->0 + 1) >> 1) << 7);
  *v53 = v55;
  v56 = (volatile signed __int32 *)Prcb->SchedulerAssist;
  if ( v56 )
  {
    v64 = v55 & 0x7F;
    if ( CompareThread == Prcb->IdleThread )
    {
      v64 = (unsigned int)KiVpThreadSystemWorkPriority;
    }
    KiSetSchedulerAssistPriority(v56, v64, 0, v64);
    CompareThread = (_KTHREAD *)v68;
  }
  v57 = Prcb->PriorityState;
  v58 = v57[64].AllFields ^ (CompareThread->BamQosLevel ^ v57[64].AllFields) & 7;
  HardwareFeedbackClass = CompareThread->HardwareFeedbackClass;
  v60 = CompareThread->CurrentRunTime;
  v61 = v58 ^ ((8 * HardwareFeedbackClass) ^ v58) & 0x38;
  if ( v60 <= *(_DWORD *)(v68 + 84) )
  {
    v60 = *(_DWORD *)(v68 + 84);
  }
  v62 = 64;
  if ( v60 < KiDynamicHeteroCpuPolicyExpectedCycles )
  {
    v62 = 0;
  }
  v57[64].AllFields = v61 & 0xBF | v62;
  KiUpdateThreadQosGroupingSummaries((__int64)Prcb);
  KiUpdateStandbyStealSummaryForStandbyChange((__int64)Prcb);
  return 0;
}
