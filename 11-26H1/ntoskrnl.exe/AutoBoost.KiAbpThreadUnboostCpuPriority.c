/*
 * XREFs of ?KiAbpThreadUnboostCpuPriority@AutoBoost@@YAXPEAU_KTHREAD@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 * Callers:
 *     ?KiAbpUnboostThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXT_AB_BOOST_BITMAP@1@PEAU_SINGLE_LIST_ENTRY@@@Z
 * Callees:
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     HvlNotifyLongSpinWait
 *     KiCheckForThreadDispatch
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetPriorityThread
 */

void __fastcall AutoBoost::KiAbpThreadUnboostCpuPriority(
        ULONG_PTR BugCheckParameter1,
        struct _KTHREAD *a2,
        struct _SINGLE_LIST_ENTRY *a3,
        struct _SINGLE_LIST_ENTRY *a4)
{
  unsigned int v6; // ebp
  struct _SINGLE_LIST_ENTRY *v7; // rdi
  unsigned __int8 CurrentIrql; // r12
  bool i; // zf
  int v10; // esi
  char v11; // si
  unsigned int v12; // r14d
  char v13; // al
  struct _KPRCB *CurrentPrcb; // rbp
  struct _SINGLE_LIST_ENTRY *Next; // rbx
  char v16; // si
  char v17; // al
  unsigned int v18; // edx
  int IsEnabledNoReportingNoInline; // eax
  int v20; // ecx
  int v21; // r9d
  unsigned int v22; // r8d
  char v23; // al
  int v24; // edx
  signed int v25; // eax
  unsigned int v26; // r8d
  int v27; // edx
  __int64 v28; // [rsp+88h] [rbp+20h] BYREF

  v28 = 0LL;
  v6 = (unsigned int)a2;
  if ( a3 )
  {
    CurrentIrql = -1;
    v7 = a3;
  }
  else
  {
    v7 = (struct _SINGLE_LIST_ENTRY *)&v28;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
  }
  for ( i = !_BitScanForward((unsigned int *)&v10, v6); !i; i = !_BitScanForward((unsigned int *)&v10, v6) )
  {
    v11 = v10 + 1;
    v12 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
    {
      do
      {
        if ( (++v12 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v12);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)(BugCheckParameter1 + 64) );
    }
    v13 = *(_BYTE *)(BugCheckParameter1 + v11 + 824);
    if ( !v13 )
    {
      KeBugCheckEx(0x157u, BugCheckParameter1, v11, 2uLL, 0LL);
    }
    v17 = v13 - 1;
    *(_BYTE *)(BugCheckParameter1 + v11 + 824) = v17;
    if ( v17 )
    {
      goto LABEL_44;
    }
    v18 = *(_DWORD *)(BugCheckParameter1 + 856) ^ (1 << v11);
    *(_DWORD *)(BugCheckParameter1 + 856) = v18;
    if ( v18 >= 1 << v11 || *(char *)(BugCheckParameter1 + 195) > 31 )
    {
      goto LABEL_44;
    }
    IsEnabledNoReportingNoInline = Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
    v20 = *(char *)(BugCheckParameter1 + 563);
    v21 = v20;
    if ( IsEnabledNoReportingNoInline )
    {
      if ( (char)v20 < 16 )
      {
        v23 = 0;
        v24 = v20 + (*(_WORD *)(BugCheckParameter1 + 518) & 0xF);
        if ( v24 <= v20 )
        {
          v24 = *(char *)(BugCheckParameter1 + 563);
        }
        if ( *(char *)(BugCheckParameter1 + 870) > 0 )
        {
          v23 = *(_BYTE *)(BugCheckParameter1 + 870);
        }
        v21 = v24 + v23;
        if ( v21 >= 16 )
        {
          v21 = 15;
        }
        v22 = *(unsigned __int16 *)(BugCheckParameter1 + 518);
        if ( (unsigned __int8)(v22 >> 4) > v21 )
        {
          v21 = (unsigned __int8)(v22 >> 4);
        }
      }
      v25 = *(_DWORD *)(BugCheckParameter1 + 856);
      if ( !v25 )
      {
        goto LABEL_42;
      }
    }
    else
    {
      if ( (char)v20 < 16 )
      {
        v27 = v20 + (*(_WORD *)(BugCheckParameter1 + 518) & 0xF);
        if ( __OFSUB__(v27, v20) || v27 == v20 )
        {
          v27 = *(char *)(BugCheckParameter1 + 563);
        }
        v21 = v20 + *(char *)(BugCheckParameter1 + 870);
        if ( v21 <= v27 )
        {
          v21 = v27;
        }
        v26 = *(unsigned __int16 *)(BugCheckParameter1 + 518);
        if ( (unsigned __int8)(v26 >> 4) > v21 )
        {
          v21 = (unsigned __int8)(v26 >> 4);
        }
        if ( v21 >= 16 && (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) == 0 )
        {
          v21 = 15;
        }
      }
      v25 = *(_DWORD *)(BugCheckParameter1 + 856);
      if ( !v25 )
      {
        goto LABEL_42;
      }
    }
    _BitScanReverse((unsigned int *)&v25, v25);
    if ( v21 < v25 )
    {
      v21 = v25;
    }
LABEL_42:
    if ( v21 < *(char *)(BugCheckParameter1 + 195) )
    {
      KiSetPriorityThread((struct _KTHREAD *)BugCheckParameter1, v7, v21);
    }
LABEL_44:
    *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
    v6 &= v6 - 1;
  }
  if ( !a3 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    Next = v7->Next;
    if ( v7->Next )
    {
      v16 = 0;
      v7->Next = Next->Next;
      do
      {
        KiDeferredReadySingleThread(CurrentPrcb, Next - 27, v7, 0LL);
        Next = v7->Next;
        ++v16;
        if ( v7->Next )
        {
          v7->Next = Next->Next;
        }
        if ( (v16 & 0xF) == 0 )
        {
          KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
        }
      }
      while ( Next );
    }
    KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
    KiCheckForThreadDispatch((__int64)CurrentPrcb, (struct _KTHREAD *)CurrentIrql);
  }
}
