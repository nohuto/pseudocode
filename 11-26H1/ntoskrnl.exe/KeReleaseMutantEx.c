/*
 * XREFs of KeReleaseMutantEx
 * Callers:
 *     KeReleaseMutant
 *     KeReleaseMutex
 *     KiExpandKernelStackAndCalloutOnStackSegment
 *     LdrpGetAlternateResourceModuleHandleEx
 *     LdrpGetFromMUIMemCache
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrUnloadAlternateResourceModuleEx
 *     NtReleaseMutant
 *     NtSignalAndWaitForSingleObject
 *     WmipAllocRegEntry
 *     WmipBuildTraceDeviceList
 *     WmipDeregisterRegEntry
 *     WmipFindRegEntryByDevice
 *     WmipFindRegEntryByProviderId
 *     WmiQueryTraceProviderCount
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeAbPostRelease
 *     KeAbPreWakeupThread
 *     KeYieldProcessorEx
 *     KiAcquireReleaseObjectRundownLockExclusive
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiExitDispatcher
 *     KiInsertQueueDpc
 *     KiInsertQueueInternal
 *     KiLeaveCriticalRegionUnsafe
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSignalThread
 *     KiTryUnwaitThread
 *     KiWaitSatisfyMutant
 *     PsGetSessionIdEx
 *     RtlRaiseStatus
 */

__int64 __fastcall KeReleaseMutantEx(ULONG_PTR BugCheckParameter2, int a2, char a3, int *a4)
{
  struct _KTHREAD *CurrentThread; // r14
  int *v5; // r12
  unsigned int v7; // r13d
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // rsi
  unsigned int v11; // r15d
  int v12; // r15d
  char v13; // si
  __int64 result; // rax
  bool v15; // zf
  unsigned int v16; // r13d
  __int64 v17; // r12
  __int64 v18; // rdx
  _QWORD *v19; // rcx
  struct _KTHREAD *v20; // rax
  ULONG_PTR v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 *v24; // rcx
  char v25; // cl
  __int64 v26; // r12
  char v27; // al
  char v28; // r10
  int v29; // eax
  char v30; // al
  bool v31; // cl
  int v32; // eax
  struct _SINGLE_LIST_ENTRY *Next; // rax
  unsigned int SessionId; // eax
  unsigned __int8 v35; // [rsp+30h] [rbp-98h]
  char v36; // [rsp+30h] [rbp-98h]
  int v37; // [rsp+34h] [rbp-94h]
  unsigned __int16 v38; // [rsp+34h] [rbp-94h]
  __int64 v39; // [rsp+38h] [rbp-90h]
  _KSCHEDULING_GROUP_POLICY v40; // [rsp+40h] [rbp-88h] BYREF
  struct _KTHREAD *v41; // [rsp+48h] [rbp-80h]
  struct _KTHREAD *v42; // [rsp+50h] [rbp-78h]
  AutoBoost *v43; // [rsp+58h] [rbp-70h]
  __int64 v44; // [rsp+60h] [rbp-68h]
  int v45; // [rsp+68h] [rbp-60h]
  char v46; // [rsp+D0h] [rbp+8h]
  int v47; // [rsp+D8h] [rbp+10h]
  bool v48; // [rsp+E0h] [rbp+18h]

  v47 = a2;
  CurrentThread = KeGetCurrentThread();
  v5 = a4;
  v7 = a2;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v11 = 0;
  if ( _interlockedbittestandset((volatile signed __int32 *)BugCheckParameter2, 7u) )
  {
    do
    {
      if ( (++v11 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v11);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( (*(_DWORD *)BugCheckParameter2 & 0x80u) != 0
         || _interlockedbittestandset((volatile signed __int32 *)BugCheckParameter2, 7u) );
  }
  v12 = *(_DWORD *)(BugCheckParameter2 + 4);
  if ( (a3 & 1) != 0 )
  {
    *(_BYTE *)(BugCheckParameter2 + 48) |= 1u;
    v46 = 1;
    *(_DWORD *)(BugCheckParameter2 + 4) = 1;
  }
  else
  {
    if ( *(struct _KTHREAD **)(BugCheckParameter2 + 40) != CurrentThread
      || *(_BYTE *)(BugCheckParameter2 + 2) != CurrentPrcb->DpcRoutineActive )
    {
      v13 = *(_BYTE *)(BugCheckParameter2 + 48) & 1;
      _InterlockedAnd((volatile signed __int32 *)BugCheckParameter2, 0xFFFFFF7F);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      result = 128LL;
      if ( !v13 )
      {
        result = 3221225542LL;
      }
      if ( (a3 & 4) != 0 )
      {
        RtlRaiseStatus(result);
      }
      return result;
    }
    v46 = 0;
    *(_DWORD *)(BugCheckParameter2 + 4) = v12 + 1;
  }
  v15 = *(_DWORD *)(BugCheckParameter2 + 4) == 1;
  v37 = 0;
  v42 = 0LL;
  v48 = 0;
  if ( !v15 || v12 > 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)BugCheckParameter2, 0xFFFFFF7F);
    goto LABEL_44;
  }
  v16 = 0;
  v45 = *(_DWORD *)BugCheckParameter2;
  BYTE2(v45) = 0;
  *(_DWORD *)BugCheckParameter2 = v45;
  v17 = *(_QWORD *)(BugCheckParameter2 + 40);
  v35 = *(_BYTE *)(BugCheckParameter2 + 49);
  v42 = (struct _KTHREAD *)v17;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 64), 0LL) )
  {
    do
    {
      if ( (++v16 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v16);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)(v17 + 64) );
  }
  v18 = *(_QWORD *)(BugCheckParameter2 + 24);
  v5 = a4;
  v7 = v47;
  if ( *(_QWORD *)(v18 + 8) != BugCheckParameter2 + 24
    || (v19 = *(_QWORD **)(BugCheckParameter2 + 32), *v19 != BugCheckParameter2 + 24) )
  {
LABEL_50:
    __fastfail(3u);
  }
  v20 = v42;
  *v19 = v18;
  *(_QWORD *)(v18 + 8) = v19;
  v21 = BugCheckParameter2 + 8;
  v43 = 0LL;
  v20->ThreadLock = 0LL;
  v22 = *(_QWORD *)(BugCheckParameter2 + 8);
  *(_QWORD *)(BugCheckParameter2 + 40) = 0LL;
  while ( 1 )
  {
    v39 = v22;
    if ( v22 == v21 )
    {
      break;
    }
    v23 = *(_QWORD *)v22;
    v44 = v23;
    if ( *(_QWORD *)(v23 + 8) != v22 )
    {
      goto LABEL_50;
    }
    v24 = *(__int64 **)(v22 + 8);
    if ( *v24 != v22 )
    {
      goto LABEL_50;
    }
    *v24 = v23;
    *(_QWORD *)(v23 + 8) = v24;
    v25 = *(_BYTE *)(v22 + 16);
    switch ( v25 )
    {
      case 1:
        v26 = *(_QWORD *)(v22 + 24);
        v38 = *(_WORD *)(v22 + 18);
        v41 = (struct _KTHREAD *)v26;
        v40.Value = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v26 + 64), 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v40);
          }
          while ( *(_QWORD *)(v26 + 64) );
        }
        v27 = *(_BYTE *)(v26 + 388);
        v5 = a4;
        if ( v27 == 5 )
        {
          v28 = KiSignalThread((__int64)CurrentPrcb, (__int64)v41, v38, v39);
          if ( v28 )
          {
            v43 = (AutoBoost *)v41;
            if ( (**(_BYTE **)(v39 + 32) & 0x7F) == 2 )
            {
              KiWaitSatisfyMutant(*(int **)(v39 + 32), v41, CurrentPrcb);
            }
          }
        }
        else
        {
          v28 = 0;
        }
        v41->ThreadLock = 0LL;
        ++*(_BYTE *)(v39 + 17);
        if ( v28 )
        {
          v29 = *(_DWORD *)(BugCheckParameter2 + 4) - 1;
          *(_DWORD *)(BugCheckParameter2 + 4) = v29;
          if ( !v29 )
          {
            goto LABEL_40;
          }
        }
LABEL_38:
        v22 = v44;
        v21 = BugCheckParameter2 + 8;
        break;
      case 2:
        *(_BYTE *)(v22 + 17) = 5;
        KiInsertQueueInternal(*(_QWORD *)(v22 + 24), (LIST_ENTRY *)v22);
        v32 = *(_DWORD *)(BugCheckParameter2 + 4) - 1;
        *(_DWORD *)(BugCheckParameter2 + 4) = v32;
        if ( !v32 )
        {
          goto LABEL_40;
        }
        v22 = v44;
        v21 = BugCheckParameter2 + 8;
        break;
      case 4:
        *(_BYTE *)(v22 + 17) = 5;
        *(_DWORD *)(BugCheckParameter2 + 4) = 0;
        KiInsertQueueDpc(*(_QWORD *)(v22 + 24), BugCheckParameter2, v22, 0LL, 0);
        v22 = v44;
        v21 = BugCheckParameter2 + 8;
        break;
      default:
        KiTryUnwaitThread((__int64)CurrentPrcb, v22, 256LL, 0LL);
        goto LABEL_38;
    }
  }
LABEL_40:
  v37 = v35;
  v30 = *(_BYTE *)(BugCheckParameter2 + 48) & 2;
  v36 = v30;
  v31 = v30 != 0;
  v48 = v30 != 0;
  _InterlockedAnd((volatile signed __int32 *)BugCheckParameter2, 0xFFFFFF7F);
  if ( v46 )
  {
    KiAcquireReleaseObjectRundownLockExclusive(BugCheckParameter2);
    v31 = v48;
    v30 = v36;
  }
  if ( v30 && v43 && (Next = CurrentPrcb->DeferredReadyListHead.Next) != 0LL && v43 == (AutoBoost *)&Next[-27] )
  {
    KeAbPreWakeupThread(v43, (struct _KTHREAD *)BugCheckParameter2, v43);
  }
  else
  {
    v48 = v31;
  }
LABEL_44:
  KiExitDispatcher(CurrentPrcb, (a3 & 2) != 0 ? (struct _KTHREAD *)3 : 0, 1, v7, CurrentIrql);
  if ( v48 )
  {
    if ( v42 != CurrentThread )
    {
      SessionId = PsGetSessionIdEx((__int64)CurrentThread->ApcState.Process);
      KeBugCheckEx(0x162u, (ULONG_PTR)CurrentThread, BugCheckParameter2, SessionId, 1uLL);
    }
    KeAbPostRelease(BugCheckParameter2);
  }
  if ( v37 )
  {
    KiLeaveCriticalRegionUnsafe(CurrentThread);
  }
  if ( v5 )
  {
    *v5 = v12;
  }
  return 0LL;
}
