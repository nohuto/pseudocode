/*
 * XREFs of KiAlertSingleThreadByThreadId
 * Callers:
 *     KeAlertMultipleThreadByThreadId
 * Callees:
 *     ?KiAbpPreWakeupByThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXK@Z
 *     ?KiAbPreWakeupThread@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAXJK@Z
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRemovePrcbWaitEntry
 */

__int64 __fastcall KiAlertSingleThreadByThreadId(struct _KPRCB *a1, __int64 a2, struct _KTHREAD *a3)
{
  unsigned int v4; // edi
  unsigned __int8 v7; // di
  char v8; // cl
  int v9; // ecx
  __int64 v10; // rcx
  char v11; // al
  __int64 v12; // rcx
  struct _SINGLE_LIST_ENTRY *Next; // rax
  LegacyAutoBoost *v15; // rcx

  v4 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 64), 0LL) )
  {
    do
    {
      if ( (++v4 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v4);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)(a2 + 64) );
  }
  if ( (*(_DWORD *)(a2 + 120) & 0x10) != 0 )
  {
    v7 = 0;
    goto LABEL_20;
  }
  v7 = 1;
  if ( *(_BYTE *)(a2 + 388) != 5 )
  {
    goto LABEL_32;
  }
  v8 = *(_BYTE *)(a2 + 112);
  if ( (unsigned __int8)((v8 & 7) - 3) <= 1u || *(_BYTE *)(a2 + 643) != 37 )
  {
    goto LABEL_32;
  }
  v9 = v8 & 7;
  if ( v9 != 1 && v9 != 4 )
  {
    *(_BYTE *)(a2 + 112) |= 0x80u;
LABEL_32:
    _interlockedbittestandset((volatile signed __int32 *)(a2 + 120), 4u);
    goto LABEL_20;
  }
  v10 = *(_QWORD *)(a2 + 232);
  if ( v10 )
  {
    if ( (*(_BYTE *)v10 & 0x7F) == 0x15 )
    {
      *(_DWORD *)(a2 + 540) = (unsigned __int8)*(_DWORD *)(a2 + 540);
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 4LL * *(unsigned int *)(a2 + 540) + 536));
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 40));
    }
  }
  KiRemovePrcbWaitEntry((_QWORD *)a2);
  v11 = *(_BYTE *)(a2 + 388);
  if ( v11 == 1 )
  {
    *(_DWORD *)(a2 + 116) |= 2u;
  }
  else if ( v11 == 5 )
  {
    v12 = SharedUserData.TickCount.LowPart - *(_DWORD *)(a2 + 436);
    if ( *(_BYTE *)(a2 + 391) )
    {
      *(_QWORD *)(a2 + 1000) += v12;
    }
    else
    {
      *(_QWORD *)(a2 + 992) += v12;
    }
  }
  *(_BYTE *)(a2 + 388) = 7;
  *(_QWORD *)(a2 + 216) = a1->DeferredReadyListHead.Next;
  a1->DeferredReadyListHead.Next = (struct _SINGLE_LIST_ENTRY *)(a2 + 216);
  *(_QWORD *)(a2 + 200) = 257LL;
  *(_QWORD *)(a2 + 976) = 0LL;
  *(_BYTE *)(a2 + 112) |= 0x80u;
LABEL_20:
  *(_QWORD *)(a2 + 64) = 0LL;
  if ( !a3 )
  {
    return v7;
  }
  Next = a1->DeferredReadyListHead.Next;
  if ( !Next )
  {
    return v7;
  }
  v15 = (LegacyAutoBoost *)&Next[-27];
  if ( (KiAbpGlobalState & 1) == 0 )
  {
    LegacyAutoBoost::KiAbPreWakeupThread(v15, a3, a3, 1u);
    return v7;
  }
  AutoBoost::KiAbpPreWakeupByThread(v15, a3, (void *)1);
  return v7;
}
