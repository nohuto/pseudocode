/*
 * XREFs of KiSetSystemAffinityThread
 * Callers:
 *     HalpTimerStallExecutionProcessor
 *     KeRevertToUserGroupAffinityThread
 *     KeRevertToUserMultipleGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     KeSetSystemMultipleGroupAffinityThread
 *     KeStallExecutionProcessor
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     EtwTraceIdealProcessor
 *     EtwTraceThreadAffinity
 *     KeFindNextProcessorIndexEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCheckPrcbAffinityEx
 *     KiComputeThreadAffinity
 *     KiRescheduleThreadAfterAffinityChange
 *     KiUpdateNodeAffinitizedFlag
 *     memset_0
 */

void __fastcall KiSetSystemAffinityThread(
        struct _KTHREAD *a1,
        struct _KPRCB *CurrentPrcb,
        struct _KAFFINITY_EX *a3,
        PGROUP_AFFINITY a4,
        unsigned int a5,
        __int64 *a6)
{
  __int64 v6; // rsi
  __int64 IdealProcessor; // r13
  struct _KPRCB *v12; // rdi
  _KAFFINITY_EX *Affinity; // r14
  _KAFFINITY_EX *v14; // rcx
  __int64 v15; // rdx
  unsigned __int64 v16; // r8
  unsigned __int64 SharedReadyQueueMask; // rdx
  BOOL v18; // ecx
  _KAFFINITY_EX *v19; // rcx
  __int64 v20; // rax
  unsigned __int64 v21; // rcx
  volatile unsigned int v22; // edi
  int v23; // edx
  _KSCHEDULER_SUBNODE *v24; // r8
  unsigned __int64 Mask; // rcx
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // r8
  __int64 Group; // rdx
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rcx
  struct _KPRCB *v30; // [rsp+30h] [rbp-78h] BYREF
  _QWORD v31[2]; // [rsp+38h] [rbp-70h] BYREF
  __int128 v32; // [rsp+48h] [rbp-60h]

  v6 = a5;
  IdealProcessor = a1->IdealProcessor;
  v31[0] = 0LL;
  v32 = 0LL;
  if ( a5 != 2048 )
  {
LABEL_2:
    v12 = (struct _KPRCB *)KiProcessorBlock[v6];
    goto LABEL_3;
  }
  v12 = (struct _KPRCB *)KiProcessorBlock[IdealProcessor];
  LODWORD(v6) = IdealProcessor;
  if ( a3 )
  {
    if ( !KiCheckPrcbAffinityEx(a3, v12) )
    {
      SchedulerSubNode = v12->SchedulerSubNode;
      Group = SchedulerSubNode->Affinity.Group;
      if ( (unsigned __int16)Group >= a3->Count )
      {
        v28 = 0LL;
      }
      else
      {
        v28 = a3->Bitmap[Group];
      }
      v29 = SchedulerSubNode->Affinity.Mask & v28;
      if ( v29 )
      {
        _BitScanReverse64(&v29, v29);
        LODWORD(v6) = *((_DWORD *)qword_140F27D28 + (unsigned int)(((_DWORD)Group << 6) + v29));
      }
      else
      {
        LODWORD(v6) = KeFindNextProcessorIndexEx(&a3->Count, IdealProcessor);
      }
      v12 = (struct _KPRCB *)KiProcessorBlock[(unsigned int)v6];
    }
  }
  else
  {
    v23 = a4->Group;
    if ( v12->Group != (_WORD)v23 || (v12->GroupSetMember & a4->Mask) == 0 )
    {
      v24 = v12->SchedulerSubNode;
      Mask = a4->Mask;
      if ( v24->Affinity.Group == (_WORD)v23 && (v24->Affinity.Mask & Mask) != 0 )
      {
        Mask &= v24->Affinity.Mask;
      }
      _BitScanReverse64(&Mask, Mask);
      v6 = *((unsigned int *)qword_140F27D28 + (unsigned int)((v23 << 6) + Mask));
      goto LABEL_2;
    }
  }
LABEL_3:
  if ( !CurrentPrcb )
  {
    CurrentPrcb = KeGetCurrentPrcb();
  }
  v30 = CurrentPrcb;
  v31[1] = 0LL;
  KiAcquirePrcbLocksForIsolationUnit(CurrentPrcb, 1, v31);
  Affinity = a1->Affinity;
  if ( a3 )
  {
    RtlpCopyAffinityEx(a1->Affinity, Affinity->Size, a3);
  }
  else
  {
    memset_0(&Affinity->8, 0, 8LL * Affinity->Count);
    Affinity->Count = 1;
    v14 = a1->Affinity;
    v15 = a4->Group;
    v16 = a4->Mask;
    if ( v14->Count > (unsigned __int16)v15 )
    {
LABEL_7:
      v14->Bitmap[v15] |= v16;
      goto LABEL_8;
    }
    if ( v14->Size > (unsigned __int16)v15 )
    {
      v14->Count = v15 + 1;
      goto LABEL_7;
    }
  }
LABEL_8:
  a1->AffinityPrimaryGroup = v12->Group;
  a1->IdealProcessor = v6;
  if ( !(unsigned int)KiComputeThreadAffinity((__int64)a1) )
  {
    SharedReadyQueueMask = v12->SharedReadyQueueMask;
    v18 = 0;
    if ( SharedReadyQueueMask )
    {
      v19 = a1->Affinity;
      v20 = v12->Group;
      if ( (unsigned __int16)v20 >= v19->Count )
      {
        v21 = 0LL;
      }
      else
      {
        v21 = v19->Bitmap[v20];
      }
      v18 = (v21 & SharedReadyQueueMask) == SharedReadyQueueMask;
    }
    if ( v18 != ((*((_DWORD *)&a1->0 + 1) >> 13) & 1) )
    {
      _InterlockedXor((volatile signed __int32 *)&a1->116 + 1, 0x2000u);
    }
    KiUpdateNodeAffinitizedFlag(a1);
  }
  v22 = a1->IdealProcessor;
  KiRescheduleThreadAfterAffinityChange((__int64)a1, 2, (__int64)&v30, a6);
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x1000) != 0 )
  {
    EtwTraceThreadAffinity(
      (__int64)a1,
      a1->AffinityPrimaryGroup,
      (a1->MiscFlags & 8) != 0,
      0,
      &a1->Affinity->Count,
      0x536u);
  }
  if ( (xmmword_140FC1C10 & 0x8000000) != 0 )
  {
    EtwTraceIdealProcessor((__int64)a1, 0x546u, IdealProcessor, v22);
  }
}
