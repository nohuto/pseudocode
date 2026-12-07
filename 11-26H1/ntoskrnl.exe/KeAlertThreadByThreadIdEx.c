/*
 * XREFs of KeAlertThreadByThreadIdEx
 * Callers:
 *     KeAlertThreadByThreadId
 *     NtAlertThreadByThreadId
 *     NtAlertThreadByThreadIdEx
 *     PsDispatchIumService
 * Callees:
 *     ?KiAbpPreWakeupByThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXK@Z
 *     ?KiAbPreWakeupThread@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAXJK@Z
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiExitDispatcher
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemovePrcbWaitEntry
 */

__int64 __fastcall KeAlertThreadByThreadIdEx(__int64 a1, struct _KTHREAD *a2, void *a3)
{
  struct _KTHREAD *v3; // r14
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // rbp
  unsigned int v7; // edi
  unsigned __int8 v8; // di
  char v9; // cl
  int v10; // ecx
  __int64 v11; // rcx
  char v12; // al
  __int64 v13; // rcx
  struct _SINGLE_LIST_ENTRY *Next; // rax
  AutoBoost *v16; // rcx

  v3 = a2;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)a2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v7 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
  {
    do
    {
      if ( (++v7 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v7);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)(a1 + 64) );
  }
  if ( (*(_DWORD *)(a1 + 120) & 0x10) != 0 )
  {
    v8 = 0;
    goto LABEL_24;
  }
  v8 = 1;
  if ( *(_BYTE *)(a1 + 388) != 5 )
  {
    goto LABEL_36;
  }
  v9 = *(_BYTE *)(a1 + 112);
  if ( (unsigned __int8)((v9 & 7) - 3) <= 1u || *(_BYTE *)(a1 + 643) != 37 )
  {
    goto LABEL_36;
  }
  v10 = v9 & 7;
  if ( v10 != 1 && v10 != 4 )
  {
    *(_BYTE *)(a1 + 112) |= 0x80u;
LABEL_36:
    _interlockedbittestandset((volatile signed __int32 *)(a1 + 120), 4u);
    goto LABEL_24;
  }
  v11 = *(_QWORD *)(a1 + 232);
  if ( v11 )
  {
    if ( (*(_BYTE *)v11 & 0x7F) == 0x15 )
    {
      *(_DWORD *)(a1 + 540) = (unsigned __int8)*(_DWORD *)(a1 + 540);
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 4LL * *(unsigned int *)(a1 + 540) + 536));
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 40));
    }
  }
  KiRemovePrcbWaitEntry((_QWORD *)a1);
  v12 = *(_BYTE *)(a1 + 388);
  if ( v12 == 1 )
  {
    *(_DWORD *)(a1 + 116) |= 2u;
  }
  else if ( v12 == 5 )
  {
    v13 = SharedUserData.TickCount.LowPart - *(_DWORD *)(a1 + 436);
    if ( *(_BYTE *)(a1 + 391) )
    {
      *(_QWORD *)(a1 + 1000) += v13;
    }
    else
    {
      *(_QWORD *)(a1 + 992) += v13;
    }
  }
  *(_BYTE *)(a1 + 388) = 7;
  *(_QWORD *)(a1 + 216) = CurrentPrcb->DeferredReadyListHead.Next;
  CurrentPrcb->DeferredReadyListHead.Next = (struct _SINGLE_LIST_ENTRY *)(a1 + 216);
  *(_QWORD *)(a1 + 200) = 257LL;
  *(_QWORD *)(a1 + 976) = 0LL;
  *(_BYTE *)(a1 + 112) |= 0x80u;
LABEL_24:
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( v3 )
  {
    Next = CurrentPrcb->DeferredReadyListHead.Next;
    if ( Next )
    {
      v16 = (AutoBoost *)&Next[-27];
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPreWakeupByThread(v16, v3, (void *)1);
      }
      else
      {
        LegacyAutoBoost::KiAbPreWakeupThread(v16, v3, a3, 1u);
      }
    }
  }
  KiExitDispatcher((_DWORD)CurrentPrcb, 0, 1, 1, CurrentIrql);
  return v8;
}
