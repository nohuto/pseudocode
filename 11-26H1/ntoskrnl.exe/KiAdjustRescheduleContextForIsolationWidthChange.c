/*
 * XREFs of KiAdjustRescheduleContextForIsolationWidthChange
 * Callers:
 *     KiAdjustCoreIsolationReasonThread
 * Callees:
 *     ?KiAdjustRescheduleContextEntryForThreadRemoval@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@EE@Z
 *     ?KiDoesThreadDominateRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@KPEAPEAU_KSCB@@@Z
 *     ?KiFindRescheduleContextEntryForPrcb@@YAPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KI_RESCHEDULE_CONTEXT@@PEAU_KPRCB@@@Z
 *     KiInsertDeferredReadyList
 *     KiIsPrcbThread
 */

char __fastcall KiAdjustRescheduleContextForIsolationWidthChange(
        struct _KI_RESCHEDULE_CONTEXT *a1,
        struct _KPRCB *a2,
        struct _KTHREAD *a3,
        int a4)
{
  struct _KTHREAD *v8; // rdx
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *RescheduleContextEntryForPrcb; // rsi
  unsigned __int8 AllCompareThreadStateFlags; // cl
  int v11; // eax
  char v12; // r10
  __int64 v13; // r11
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v14; // rcx
  char v15; // r10
  __int64 i; // rbp
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v17; // rcx
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v18; // rax
  struct _KTHREAD *v19; // rdx
  struct _KTHREAD *v20; // rdx
  unsigned __int8 v21; // r8
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v22; // r11
  char v23; // r10
  __int64 v24; // r10
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v25; // rcx
  unsigned __int8 v26; // al
  __int64 v27; // r10
  __int64 v28; // r9
  _KI_RESCHEDULE_CONTEXT_ENTRY *v29; // rax
  _KPRCB *Prcb; // r11
  _KTHREAD *NewThread; // rcx
  _KTHREAD *SmtIsolationThread; // rdi
  __int64 v33; // rcx
  unsigned __int8 v34; // cl
  bool v35; // dl
  char v36; // al
  unsigned __int8 v37; // dl
  unsigned __int8 v38; // cl
  __int64 v39; // r11
  __int64 v41[9]; // [rsp+20h] [rbp-48h] BYREF

  RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(a1, a2);
  AllCompareThreadStateFlags = RescheduleContextEntryForPrcb->AllCompareThreadStateFlags;
  v11 = (AllCompareThreadStateFlags >> 1) & 1;
  if ( v11 == a4 )
  {
    return 0;
  }
  if ( v11 <= a4 )
  {
    for ( i = 0LL; (unsigned int)i < a1->ProcessorCount; i = (unsigned int)(i + 1) )
    {
      v17 = (_KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)a1->ProcessorEntries + 32 * i + 8 * (unsigned int)i);
      if ( v17 != RescheduleContextEntryForPrcb && !KiDoesThreadDominateRescheduleContextEntry(v17, a3, 2, 0LL) )
      {
        v18 = KiFindRescheduleContextEntryForPrcb(a1, a2);
        KiAdjustRescheduleContextEntryForThreadRemoval(v18, v19, 0, 1);
        if ( (v23 & 2) != 0 )
        {
          v24 = 0LL;
          if ( a1->ProcessorCount > v21 )
          {
            do
            {
              v25 = (_KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)a1->ProcessorEntries + 32 * v24 + 8 * (unsigned int)v24);
              if ( v25 != v22 )
              {
                KiAdjustRescheduleContextEntryForThreadRemoval(v25, v20, 0, 1);
              }
              v24 = (unsigned int)(v24 + 1);
            }
            while ( (unsigned int)v24 < a1->ProcessorCount );
          }
          a1->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
        }
        return 1;
      }
    }
    v26 = RescheduleContextEntryForPrcb->AllCompareThreadStateFlags;
    RescheduleContextEntryForPrcb->NewThread = (_KTHREAD *)-2LL;
    v27 = 0LL;
    for ( RescheduleContextEntryForPrcb->AllCompareThreadStateFlags = v26 ^ (v26 ^ (2 * a4)) & 2;
          (unsigned int)v27 < a1->ProcessorCount;
          v27 = (unsigned int)(v27 + 1) )
    {
      v28 = v27;
      v29 = &a1->ProcessorEntries[v27];
      if ( v29 != RescheduleContextEntryForPrcb )
      {
        Prcb = v29->Prcb;
        NewThread = a1->ProcessorEntries[v27].NewThread;
        v41[0] = 0LL;
        SmtIsolationThread = Prcb->SmtIsolationThread;
        if ( (unsigned __int64)&NewThread[-1].Padding[4] + 7 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(NewThread) )
        {
          if ( (*((_BYTE *)&a1->ProcessorEntries[v28].0 + 1) & 1) != 0 )
          {
            *(_DWORD *)(v33 + 116) |= 2u;
          }
          *(_BYTE *)(v33 + 565) = 1;
          KiInsertDeferredReadyList((struct _SINGLE_LIST_ENTRY *)v41, v33);
        }
        v34 = a1->ProcessorEntries[v28].AllCompareThreadStateFlags;
        a1->ProcessorEntries[v28].CompareThread = a3;
        a1->ProcessorEntries[v28].AllCompareThreadStateFlags = v34 & 0xFE;
        v35 = (*((_DWORD *)&a3->0 + 1) & 2) != 0;
        a1->ProcessorEntries[v28].NewThread = SmtIsolationThread;
        v36 = v34 & 0xFC | (2 * v35) | 4;
        v37 = v34 & 0xC4 | (2 * v35) & 0xC7 | 4;
        v38 = v36 & 0xC7 | 0x20;
        if ( a3 == SmtIsolationThread )
        {
          v38 = v37;
        }
        *((_BYTE *)&a1->ProcessorEntries[v28].0 + 1) &= ~1u;
        a1->ProcessorEntries[v28].AllCompareThreadStateFlags = v38;
        if ( !KiIsPrcbThread(SmtIsolationThread) )
        {
          SmtIsolationThread->NextProcessor = *(_DWORD *)(v39 + 36);
        }
      }
    }
    a1->MaximumThreadIsolationWidth = KiIsolationWidthCore;
    return 0;
  }
  RescheduleContextEntryForPrcb->NewThread = (_KTHREAD *)-2LL;
  v12 = 0;
  v13 = 0LL;
  for ( RescheduleContextEntryForPrcb->AllCompareThreadStateFlags = AllCompareThreadStateFlags ^ (AllCompareThreadStateFlags ^ (2 * a4)) & 2;
        (unsigned int)v13 < a1->ProcessorCount;
        v13 = (unsigned int)(v13 + 1) )
  {
    v14 = (_KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)a1->ProcessorEntries + 32 * v13 + 8 * (unsigned int)v13);
    if ( v14 != RescheduleContextEntryForPrcb )
    {
      KiAdjustRescheduleContextEntryForThreadRemoval(v14, v8, 0, 1);
      v12 = v15 | 1;
    }
  }
  a1->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
  return v12;
}
