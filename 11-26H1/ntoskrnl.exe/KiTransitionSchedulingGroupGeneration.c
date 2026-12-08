/*
 * XREFs of KiTransitionSchedulingGroupGeneration
 * Callers:
 *     KiGroupSchedulingGenerationEnd
 *     KiParkCurrentProcessor
 * Callees:
 *     ?KiInsertNonMaxOverQuotaScb@@YAXPEAU_KSCB@@PEAU_KPRCB@@E@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwTraceReadyQueueInsertion
 *     KiAddThreadToPrcbQueue
 *     KiCheckForMaxOverQuotaScb
 *     KiInsertQueueDpc
 *     KiIsThreadConstrainedBySchedulingGroup
 *     KiLowerIrqlProcessIrqlFlags
 *     KiQueryEffectivePriorityThread
 *     KiRaiseIrqlProcessIrqlFlags
 *     RtlGetInterruptTimePrecise
 */

__int64 __fastcall KiTransitionSchedulingGroupGeneration(
        struct _KPRCB *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        char a4,
        __int64 a5)
{
  unsigned __int64 GenerationTarget; // rcx
  unsigned int v7; // r13d
  __int64 v8; // rax
  bool v9; // zf
  __int64 v10; // rbx
  unsigned __int8 CurrentIrql; // di
  ULONGLONG InterruptTimePrecise; // rcx
  unsigned int v13; // r15d
  unsigned __int64 v14; // rsi
  _KTHREAD *NextThread; // r8
  char v16; // r15
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rax
  __int64 result; // rax
  struct _LIST_ENTRY *Flink; // rsi
  char LowPart; // al
  char *p_Blink; // r15
  int Flink_high; // r11d
  __int16 v23; // r12
  struct _LIST_ENTRY *v24; // rbx
  struct _LIST_ENTRY *v25; // rdi
  __int64 v26; // rdx
  __int64 v27; // rcx
  struct _LIST_ENTRY *v28; // rcx
  char *v29; // r13
  struct _LIST_ENTRY *v30; // rax
  unsigned __int64 v31; // rcx
  __int16 Blink; // dx
  unsigned int Blink_low; // ecx
  int v34; // edx
  volatile signed __int32 *v35; // rax
  unsigned int v36; // edx
  unsigned int Flink_low; // ebx
  __int16 v38; // ax
  _KSCHEDULING_GROUP *volatile v39; // rcx
  char *v40; // rcx
  unsigned __int8 v41; // al
  struct _LIST_ENTRY *v42; // rax
  struct _LIST_ENTRY *v43; // rcx
  struct _LIST_ENTRY *v44; // rax
  _KPRIORITY_STATE *PriorityState; // rbx
  unsigned __int8 AllFields; // di
  char v47; // cl
  unsigned __int8 v48; // cl
  __int64 Number; // rcx
  unsigned int v50; // ecx
  __int64 v51; // rdx
  __int64 v52; // r10
  unsigned __int64 v53; // r9
  unsigned __int64 v54; // r12
  signed __int64 v55; // rbx
  __int128 v56; // rt0
  unsigned __int8 v57; // tt
  struct _LIST_ENTRY **v58; // rdx
  __int64 v59; // rax
  char *v60; // r12
  __int64 v61; // r13
  __int64 v62; // r11
  __int64 v63; // rdx
  int v64; // r8d
  int v65; // r9d
  __int64 v66; // r10
  char v67; // al
  volatile signed __int32 *SchedulerAssist; // rbx
  int v69; // ecx
  int v70; // edx
  char *v71; // rcx
  char *v72; // rax
  ULONG_PTR v73; // rcx
  char v74; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v75; // [rsp+32h] [rbp-CEh] BYREF
  char v76; // [rsp+34h] [rbp-CCh]
  unsigned int v77; // [rsp+38h] [rbp-C8h] BYREF
  int v78; // [rsp+3Ch] [rbp-C4h] BYREF
  _KTHREAD *v79; // [rsp+40h] [rbp-C0h] BYREF
  char *v80; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v81; // [rsp+50h] [rbp-B0h] BYREF
  ULONGLONG v82; // [rsp+58h] [rbp-A8h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v84; // [rsp+68h] [rbp-98h]
  __int64 v85; // [rsp+70h] [rbp-90h]
  char *v86; // [rsp+78h] [rbp-88h]
  __int64 v87; // [rsp+80h] [rbp-80h]
  __int128 v88; // [rsp+88h] [rbp-78h]
  char v89[32]; // [rsp+A0h] [rbp-60h] BYREF
  ULONGLONG *v90; // [rsp+C0h] [rbp-40h]
  __int64 v91; // [rsp+C8h] [rbp-38h]
  int *v92; // [rsp+D0h] [rbp-30h]
  __int64 v93; // [rsp+D8h] [rbp-28h]
  __int64 *v94; // [rsp+E0h] [rbp-20h]
  __int64 v95; // [rsp+E8h] [rbp-18h]
  _KTHREAD **v96; // [rsp+F0h] [rbp-10h]
  __int64 v97; // [rsp+F8h] [rbp-8h]
  char **v98; // [rsp+100h] [rbp+0h]
  __int64 v99; // [rsp+108h] [rbp+8h]
  int *v100; // [rsp+110h] [rbp+10h]
  __int64 v101; // [rsp+118h] [rbp+18h]
  char *v102; // [rsp+120h] [rbp+20h]
  __int64 v103; // [rsp+128h] [rbp+28h]
  __int16 *v104; // [rsp+130h] [rbp+30h]
  __int64 v105; // [rsp+138h] [rbp+38h]

  GenerationTarget = a1->GenerationTarget;
  v76 = a4;
  v7 = 1;
  v84 = 1LL;
  v87 = a5;
  if ( a3 > GenerationTarget )
  {
    a2 = (a3 + (unsigned int)KiGenerationTicks - GenerationTarget - 1) % (unsigned int)KiGenerationTicks;
    v7 = (a3 + (unsigned int)KiGenerationTicks - GenerationTarget - 1) / (unsigned int)KiGenerationTicks + 1;
    v84 = v7;
  }
  v8 = KiGenerationEndTick;
  v9 = KiClockTimerPerCpuTickScheduling == 0;
  v85 = KiGenerationEndTick;
  a1->GenerationTarget = KiGenerationEndTick;
  if ( !v9 )
  {
    v10 = v8 * KeMaximumIncrement;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 15;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (unsigned __int16)a2);
    }
    if ( KiClockTimerReducePreciseTimeQueries )
    {
      InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
    }
    else
    {
      InterruptTimePrecise = 0LL;
    }
    v13 = KeMaximumIncrement;
    if ( !KiClockTimerReducePreciseTimeQueries )
    {
      InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
    }
    v14 = v10;
    if ( v10 <= 0 )
    {
      v14 = InterruptTimePrecise - v10;
    }
    if ( (unsigned int)dword_140E06F48 > 5 )
    {
      v82 = InterruptTimePrecise;
      v90 = &v82;
      v91 = 8LL;
      v92 = &v78;
      v78 = 4;
      v94 = &v81;
      v93 = 4LL;
      v81 = v10;
      v79 = (_KTHREAD *)(v14 - InterruptTimePrecise);
      v95 = 8LL;
      v96 = &v79;
      v98 = &v80;
      v100 = (int *)&v77;
      v102 = &v74;
      v104 = &v75;
      v97 = 8LL;
      v80 = (char *)v14;
      v99 = 8LL;
      v77 = v13;
      v101 = 4LL;
      v74 = 1;
      v103 = 1LL;
      LOBYTE(v75) = 0;
      v105 = 1LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E06F48,
        (unsigned __int8 *)byte_14004A750,
        0LL,
        0LL,
        0xAu,
        (PEVENT_DATA_DESCRIPTOR)v89);
    }
    a1->ClockTimerState.ClockTimerEntries[4].TypeFlags |= 3u;
    a1->ClockTimerState.ClockTimerEntries[4].DueTime = v14;
    a1->ClockTimerState.ClockTimerEntries[4].TolerableDelay = v13;
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  if ( a1->ScbQueue.Root )
  {
    a1->ScbQueue.Root = 0LL;
    a1->ScbQueue.Min = 0LL;
    if ( !a1->ReadyThreadCount )
    {
      _InterlockedAnd64(
        (volatile signed __int64 *)&a1->SchedulerSubNode->StealableLocalReadyQueues,
        ~a1->GroupSetMember);
    }
  }
  NextThread = a1->NextThread;
  v16 = 0;
  v74 = 0;
  v79 = NextThread;
  if ( !NextThread )
  {
    NextThread = a1->CurrentThread;
    v79 = NextThread;
  }
  SchedulingGroup = NextThread->SchedulingGroup;
  if ( SchedulingGroup )
  {
    v82 = (ULONGLONG)SchedulingGroup + a1->ScbOffset;
  }
  else
  {
    v82 = 0LL;
  }
  result = (__int64)&a1->ActiveScbList;
  Flink = a1->ActiveScbList.Flink;
  if ( Flink != &a1->ActiveScbList )
  {
    LowPart = v7;
    PerformanceCounter.QuadPart = v7;
    while ( 1 )
    {
      p_Blink = (char *)&Flink[-6].Blink;
      Flink_high = HIDWORD(Flink[3].Flink);
      v23 = (__int64)Flink[2].Blink & 2;
      v78 = Flink_high;
      v24 = Flink;
      v75 = v23;
      v25 = Flink;
      if ( v7 < 0x40 )
      {
        v26 = (__int64)Flink[-3].Blink << LowPart;
      }
      else
      {
        v26 = 0LL;
      }
      v27 = v26 | 1;
      if ( ((__int64)Flink[2].Blink & 4) == 0 )
      {
        v27 = v26;
      }
      Flink[-3].Blink = (struct _LIST_ENTRY *)v27;
      v28 = Flink[-3].Flink;
      v29 = &p_Blink[-a1->ScbOffset];
      v30 = *(struct _LIST_ENTRY **)p_Blink;
      Flink[-3].Flink = *(struct _LIST_ENTRY **)p_Blink;
      v31 = (char *)v28 - (char *)v30;
      _InterlockedAdd64((volatile signed __int64 *)v29 + 6, v31);
      if ( *((__int64 *)v29 + 4) > 0
        && (__int64)(v31 + _InterlockedExchangeAdd64((volatile signed __int64 *)v29 + 4, v31)) <= 0 )
      {
        v73 = _InterlockedExchange64((volatile __int64 *)v29 + 10, 0LL);
        if ( v73 )
        {
          KiInsertQueueDpc(v73, 0LL, 0LL, 0LL, 0);
          Flink_high = v78;
        }
      }
      if ( ((__int64)Flink[2].Blink & 0x10) == 0 )
      {
        v52 = *((_QWORD *)v29 + 6);
        v53 = *((_QWORD *)v29 + 7);
        v54 = v85;
        *((_QWORD *)&v88 + 1) = v53;
        *(_QWORD *)&v88 = v52;
        do
        {
          if ( v53 >= v54 )
          {
            break;
          }
          v55 = *((_QWORD *)v29 + 5);
          if ( v52 + v55 * (unsigned int)((v53 + v54 - 1) / v53) <= v55 )
          {
            v55 = v52 + v55 * (unsigned int)((v53 + v54 - 1) / v53);
          }
          *(_QWORD *)&v56 = v52;
          *((_QWORD *)&v56 + 1) = v53;
          v57 = _InterlockedCompareExchange128((volatile signed __int64 *)v29 + 6, v54, v55, (signed __int64 *)&v56);
          v53 = *((_QWORD *)&v56 + 1);
          v52 = v56;
          v88 = v56;
        }
        while ( !v57 );
        v23 = v75;
        v24 = Flink;
      }
      if ( Flink[-5].Flink != Flink[-5].Blink )
      {
        Flink[-4].Blink = (struct _LIST_ENTRY *)((((unsigned __int64)Flink[-4].Blink
                                                 * (unsigned int)(1024 - KiGroupSchedulingNumerator)) >> 10)
                                               + (unsigned int)KiGroupSchedulingNumerator * (*(_QWORD *)p_Blink >> 10));
      }
      Blink = (__int16)Flink[2].Blink;
      if ( *(_QWORD *)p_Blink )
      {
        Blink &= 0xF3FFu;
      }
      else if ( (Blink & 0x800) == 0 )
      {
        Blink ^= ((Blink + 1024) ^ Blink) & 0xC00;
      }
      *(_QWORD *)p_Blink = 0LL;
      LOWORD(Flink[2].Blink) = Blink & 0xFFF8;
      Flink[-3].Flink = 0LL;
      HIDWORD(Flink[3].Flink) = 0;
      Flink[-4].Flink = 0LL;
      v24[1] = 0LL;
      v24[2].Flink = 0LL;
      Flink[21].Flink = 0LL;
      Flink[21].Blink = 0LL;
      Blink_low = LOWORD(Flink[2].Blink);
      if ( (Blink_low & 8) != 0 )
      {
        HIDWORD(Flink[3].Flink) += (Blink_low >> 3) & 1;
        LOWORD(Blink_low) = Blink_low | 4;
        LOWORD(Flink[2].Blink) = Blink_low;
      }
      v34 = HIDWORD(Flink[3].Flink);
      if ( (Blink_low & 0x10) == 0 )
      {
        v34 = HIDWORD(Flink[3].Flink);
        LOWORD(Blink_low) = Flink[2].Blink;
      }
      v35 = (volatile signed __int32 *)Flink[3].Blink;
      if ( v35 )
      {
        v36 = v34 - Flink_high;
        if ( v36 )
        {
          _InterlockedAdd(v35, v36);
          LOWORD(Blink_low) = Flink[2].Blink;
        }
      }
      if ( !HIDWORD(Flink[3].Flink) || v76 )
      {
        Flink_low = LOWORD(Flink[3].Flink);
        v77 = 0;
        if ( (_WORD)Flink_low )
        {
          do
          {
            _BitScanReverse((unsigned int *)&v59, Flink_low);
            Flink_low ^= 1 << v59;
            v59 *= 16LL;
            v80 = (char *)&Flink[4].Blink + v59;
            v86 = (char *)Flink + v59;
            v60 = *(char **)((char *)&Flink[4].Blink + v59);
            do
            {
              *((_DWORD *)v60 - 25) &= ~0x2000u;
              v9 = (*((_DWORD *)v60 - 24) & 0x400000) == 0;
              v61 = (__int64)(v60 - 216);
              *((_QWORD *)v60 + 91) = 0LL;
              if ( !v9 )
              {
                _InterlockedAnd(*((volatile signed __int32 **)v60 + 94), 0xFFFBFFFF);
              }
              v60 = *(char **)v60;
              if ( !KiIsThreadConstrainedBySchedulingGroup(v61) || KiCheckForMaxOverQuotaScb((__int64)&Flink[-6].Blink) )
              {
                goto LABEL_111;
              }
              do
              {
                v64 += *(_DWORD *)(v63 + 140);
                if ( v66 )
                {
                  v65 += **(_DWORD **)(v63 + 144);
                }
                else if ( v64 )
                {
                  break;
                }
                v63 = *(_QWORD *)(v63 + 440);
              }
              while ( v63 );
              if ( v65 )
              {
                v67 = 1;
              }
              else
              {
LABEL_111:
                v67 = 0;
              }
              KiAddThreadToPrcbQueue(a1, v61, *(char *)(v62 - 21), 0, v67, (int *)&v77);
              if ( (WORD2(xmmword_140FC1C10) & 0x800) != 0 )
              {
                EtwTraceReadyQueueInsertion(v61, a1->Number, v77, 0LL);
              }
              v71 = v80;
            }
            while ( v60 != v80 );
            v72 = v86;
            *((_QWORD *)v86 + 10) = v80;
            *((_QWORD *)v72 + 9) = v71;
          }
          while ( Flink_low );
          v23 = v75;
        }
        LOWORD(Flink[3].Flink) = 0;
        v24 = Flink;
      }
      else if ( LOWORD(Flink[3].Flink) )
      {
        v74 = 1;
        if ( (Blink_low & 2) == 0 )
        {
          KiInsertNonMaxOverQuotaScb((struct _KSCB *)&Flink[-6].Blink, a1, 0);
        }
      }
      v38 = (__int16)Flink[2].Blink;
      if ( (v38 & 0x800) != 0
        && (v38 & 2) == 0
        && !Flink[-4].Blink
        && !Flink[-3].Blink
        && (v38 & 1) == 0
        && !Flink[20].Blink )
      {
        v39 = a1->CurrentThread->SchedulingGroup;
        if ( !v39 )
        {
          goto LABEL_57;
        }
        v40 = (char *)v39 + a1->ScbOffset;
        if ( !v40 )
        {
          goto LABEL_57;
        }
        if ( v40 != p_Blink )
        {
          if ( (struct _LIST_ENTRY *)*((_QWORD *)v40 + 56) != Flink[22].Blink )
          {
            goto LABEL_57;
          }
          v41 = BYTE2(Flink[2].Blink);
          if ( (unsigned __int8)v40[130] <= v41 )
          {
            goto LABEL_57;
          }
          do
          {
            v40 = (char *)*((_QWORD *)v40 + 55);
          }
          while ( (unsigned __int8)v40[130] > v41 );
          if ( v40 != p_Blink )
          {
LABEL_57:
            v42 = Flink->Flink;
            v43 = Flink;
            if ( Flink->Flink->Blink != Flink || (Flink = Flink->Blink, Flink->Flink != v43) )
            {
              __fastfail(3u);
            }
            Flink->Flink = v42;
            v42->Blink = Flink;
            *v43 = 0LL;
            LOWORD(v25[2].Blink) &= ~0x200u;
            v44 = v25[22].Flink;
            if ( v44 )
            {
              --v44[26].Flink;
            }
          }
        }
      }
      if ( (WORD2(xmmword_140FC1C10) & 0x4000) != 0
        && (v78 != HIDWORD(v25[3].Flink) || (v23 != 0) != ((LOWORD(v25[2].Blink) >> 1) & 1)) )
      {
        v58 = (struct _LIST_ENTRY **)v87;
        LOWORD(v25[2].Blink) |= 0x100u;
        v24[23].Flink = *v58;
        *v58 = v24 + 23;
      }
      Flink = Flink->Flink;
      result = (__int64)&a1->ActiveScbList;
      if ( Flink == &a1->ActiveScbList )
      {
        break;
      }
      v7 = v84;
      LowPart = PerformanceCounter.LowPart;
    }
    NextThread = v79;
    v16 = v74;
  }
  if ( v82 )
  {
    PriorityState = a1->PriorityState;
    AllFields = PriorityState->AllFields;
    if ( (NextThread->Header.Size & 4) != 0 )
    {
      result = KiQueryEffectivePriorityThread(NextThread, a1);
      NextThread = v79;
      v47 = result ^ AllFields;
    }
    else
    {
      v47 = NextThread->Priority ^ AllFields;
    }
    v48 = AllFields ^ v47 & 0x7F;
    PriorityState->AllFields = v48;
    if ( a1->SchedulerAssist )
    {
      SchedulerAssist = (volatile signed __int32 *)a1->SchedulerAssist;
      v69 = v48 & 0x7F;
      if ( NextThread == a1->IdleThread )
      {
        v69 = KiVpThreadSystemWorkPriority;
      }
      result = (unsigned __int32)*SchedulerAssist >> 8;
      v70 = (unsigned __int8)BYTE1(*SchedulerAssist);
      if ( v69 != v70 )
      {
        if ( v69 <= v70 )
        {
          _InterlockedAdd(SchedulerAssist, -256 * (v70 - v69));
        }
        else
        {
          _InterlockedAdd(SchedulerAssist, (v69 - v70) << 8);
        }
      }
    }
  }
  if ( !v16 && a1->GroupSchedulingOverQuota )
  {
    Number = a1->Number;
    a1->GroupSchedulingOverQuota = 0;
    v50 = *((_DWORD *)KiGlobalState + Number);
    result = KiGroupSchedulingOverQuotaMask[1];
    v51 = v50 >> 6;
    if ( KiGroupSchedulingOverQuotaMask[1] > (unsigned int)v51 )
    {
      _InterlockedAnd64(&qword_140E0AEC8[v51], ~(1LL << v50));
    }
  }
  return result;
}
