/*
 * XREFs of ExIsFastResourceHeld
 * Callers:
 *     DifExIsFastResourceHeldWrapper
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall ExIsFastResourceHeld(ULONG_PTR BugCheckParameter2)
{
  struct _KTHREAD *CurrentThread; // rsi
  unsigned __int8 CurrentIrql; // al
  __int64 v4; // rcx
  __int64 v5; // rbx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  unsigned __int8 v8; // bl
  unsigned __int64 *SparePtr; // rax
  __int64 v11; // rdx
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  unsigned __int8 v14; // bp
  unsigned __int64 *i; // rax
  unsigned __int64 *p_LastXStateSaveDebugInfo; // rsi

  CurrentThread = KeGetCurrentThread();
  if ( (*(_BYTE *)(BugCheckParameter2 + 26) & 1) == 0 )
  {
    KeBugCheckEx(0x1C6u, 3uLL, BugCheckParameter2, 0LL, 0LL);
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql > 2u )
  {
    KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 2uLL, 0LL);
  }
  v4 = *(_QWORD *)BugCheckParameter2;
  if ( (v4 & 1) != 0 || v4 >> 2 )
  {
    _disable();
    if ( (*(_QWORD *)BugCheckParameter2 & 1LL) != 0 && *(struct _KTHREAD **)(BugCheckParameter2 + 80) == CurrentThread )
    {
      v5 = BugCheckParameter2 + 64;
    }
    else
    {
      v5 = 0LL;
      SparePtr = (unsigned __int64 *)CurrentThread[1].WaitBlock[3].SparePtr;
      v11 = 0LL;
      while ( SparePtr != &CurrentThread[1].LastXStateSaveDebugInfo )
      {
        if ( (*((_BYTE *)SparePtr + 37) & 2) == 0 && SparePtr[3] == BugCheckParameter2 )
        {
          v5 = (__int64)SparePtr;
          break;
        }
        if ( (unsigned __int64)++v11 > 6 )
        {
          v5 = 1LL;
          break;
        }
        SparePtr = (unsigned __int64 *)*SparePtr;
      }
    }
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v12 = *SchedulerAssist;
      do
      {
        v13 = v12;
        v12 = _InterlockedCompareExchange(SchedulerAssist, v12 & 0xFFDFFFFF, v12);
      }
      while ( v13 != v12 );
      if ( (v12 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    if ( v5 )
    {
      if ( v5 != 1 )
      {
        return 1;
      }
      v14 = KeGetCurrentIrql();
      if ( v14 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v14, 2);
      }
      if ( (*(_QWORD *)BugCheckParameter2 & 1LL) != 0 && *(struct _KTHREAD **)(BugCheckParameter2 + 80) == CurrentThread )
      {
        i = (unsigned __int64 *)(BugCheckParameter2 + 64);
LABEL_32:
        if ( i )
        {
          v8 = 1;
LABEL_35:
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
          }
          __writecr8(v14);
          return v8;
        }
      }
      else
      {
        p_LastXStateSaveDebugInfo = &CurrentThread[1].LastXStateSaveDebugInfo;
        for ( i = (unsigned __int64 *)*p_LastXStateSaveDebugInfo; i != p_LastXStateSaveDebugInfo; i = (unsigned __int64 *)*i )
        {
          if ( (*((_BYTE *)i + 37) & 2) == 0 && i[3] == BugCheckParameter2 )
          {
            goto LABEL_32;
          }
        }
      }
      v8 = 0;
      goto LABEL_35;
    }
  }
  return 0LL;
}
