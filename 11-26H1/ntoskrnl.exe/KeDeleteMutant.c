/*
 * XREFs of KeDeleteMutant
 * Callers:
 *     ExpDeleteMutant
 * Callees:
 *     ?KiAbpCrossThreadDelete@AutoBoost@@YAXPEAXPEAU_KTHREAD@@@Z
 *     ?KiAbpCrossThreadDelete@LegacyAutoBoost@@YAXPEAXPEAU_KTHREAD@@@Z
 *     KeAbPostRelease
 *     KeYieldProcessorEx
 *     KiAcquireKobjectLockSafe
 *     KiAcquireReleaseObjectRundownLockExclusive
 *     KiExitDispatcher
 *     KiInsertQueueDpc
 *     KiInsertQueueInternal
 *     KiLeaveCriticalRegionUnsafe
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiTryUnwaitThread
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

void __fastcall KeDeleteMutant(ULONG_PTR BugCheckParameter2, int a2)
{
  struct _KTHREAD *CurrentThread; // rbp
  char v3; // r12
  unsigned __int8 CurrentIrql; // r14
  struct _KPRCB *CurrentPrcb; // r13
  int v7; // eax
  int v8; // esi
  volatile signed __int32 *v9; // rdi
  struct _KTHREAD *v10; // r8
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  LIST_ENTRY *i; // rax
  struct _LIST_ENTRY *Flink; // rsi
  struct _LIST_ENTRY *Blink; // rcx
  char v16; // cl
  int v17; // eax
  int v18; // [rsp+30h] [rbp-58h]
  _KSCHEDULING_GROUP_POLICY v19; // [rsp+90h] [rbp+8h] BYREF
  int v20; // [rsp+98h] [rbp+10h]

  v20 = a2;
  CurrentThread = KeGetCurrentThread();
  v3 = 0;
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
  KiAcquireKobjectLockSafe((volatile signed __int32 *)BugCheckParameter2);
  v7 = *(_DWORD *)(BugCheckParameter2 + 4);
  *(_BYTE *)(BugCheckParameter2 + 48) |= 1u;
  *(_DWORD *)(BugCheckParameter2 + 4) = 1;
  if ( v7 > 0 )
  {
    v8 = 0;
    v9 = 0LL;
    _InterlockedAnd((volatile signed __int32 *)BugCheckParameter2, 0xFFFFFF7F);
    goto LABEL_7;
  }
  v18 = *(_DWORD *)BugCheckParameter2;
  BYTE2(v18) = 0;
  *(_DWORD *)BugCheckParameter2 = v18;
  v9 = *(volatile signed __int32 **)(BugCheckParameter2 + 40);
  LOBYTE(v20) = *(_BYTE *)(BugCheckParameter2 + 49);
  v19.Value = 0;
  while ( _interlockedbittestandset64(v9 + 16, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v19);
    }
    while ( *((_QWORD *)v9 + 8) );
  }
  v11 = *(_QWORD *)(BugCheckParameter2 + 24);
  if ( *(_QWORD *)(v11 + 8) != BugCheckParameter2 + 24
    || (v12 = *(_QWORD **)(BugCheckParameter2 + 32), *v12 != BugCheckParameter2 + 24) )
  {
LABEL_30:
    __fastfail(3u);
  }
  *v12 = v11;
  *(_QWORD *)(v11 + 8) = v12;
  if ( (*(_BYTE *)(BugCheckParameter2 + 48) & 2) != 0 )
  {
    v3 = 1;
    if ( v9 != (volatile signed __int32 *)CurrentThread )
    {
      ObfReferenceObjectWithTag((PVOID)v9, 'tlfD');
    }
  }
  *((_QWORD *)v9 + 8) = 0LL;
  *(_QWORD *)(BugCheckParameter2 + 40) = 0LL;
  for ( i = *(LIST_ENTRY **)(BugCheckParameter2 + 8); i != (LIST_ENTRY *)(BugCheckParameter2 + 8); i = Flink )
  {
    Flink = i->Flink;
    if ( i->Flink->Blink != i )
    {
      goto LABEL_30;
    }
    Blink = i->Blink;
    if ( Blink->Flink != i )
    {
      goto LABEL_30;
    }
    Blink->Flink = Flink;
    Flink->Blink = Blink;
    v16 = (char)i[1].Flink;
    if ( v16 == 1 )
    {
      if ( !KiTryUnwaitThread((__int64)CurrentPrcb, (__int64)i, WORD1(i[1].Flink), (__int64 *)&v19) )
      {
        continue;
      }
    }
    else
    {
      if ( v16 != 2 )
      {
        if ( v16 == 4 )
        {
          BYTE1(i[1].Flink) = 5;
          *(_DWORD *)(BugCheckParameter2 + 4) = 0;
          KiInsertQueueDpc((ULONG_PTR)i[1].Blink, BugCheckParameter2, (__int64)i, 0LL, 0);
        }
        else
        {
          KiTryUnwaitThread((__int64)CurrentPrcb, (__int64)i, 256LL, 0LL);
        }
        continue;
      }
      BYTE1(i[1].Flink) = 5;
      KiInsertQueueInternal((__int64)i[1].Blink, i);
    }
    v17 = *(_DWORD *)(BugCheckParameter2 + 4) - 1;
    *(_DWORD *)(BugCheckParameter2 + 4) = v17;
    if ( !v17 )
    {
      break;
    }
  }
  v8 = (unsigned __int8)v20;
  _InterlockedAnd((volatile signed __int32 *)BugCheckParameter2, 0xFFFFFF7F);
  KiAcquireReleaseObjectRundownLockExclusive(BugCheckParameter2);
LABEL_7:
  KiExitDispatcher(CurrentPrcb, 0LL, 1, 1u, CurrentIrql);
  if ( v3 )
  {
    if ( v9 == (volatile signed __int32 *)CurrentThread )
    {
      KeAbPostRelease(BugCheckParameter2);
      goto LABEL_28;
    }
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpCrossThreadDelete((AutoBoost *)BugCheckParameter2, (void *)v9, v10);
    }
    else
    {
      LegacyAutoBoost::KiAbpCrossThreadDelete((struct _KTHREAD *)BugCheckParameter2, (AutoBoost *)v9, v10);
    }
    ObfDereferenceObjectWithTag((PVOID)v9, 'tlfD');
  }
  else
  {
    if ( v9 != (volatile signed __int32 *)CurrentThread )
    {
      return;
    }
LABEL_28:
    if ( v8 )
    {
      KiLeaveCriticalRegionUnsafe(CurrentThread);
    }
  }
}
