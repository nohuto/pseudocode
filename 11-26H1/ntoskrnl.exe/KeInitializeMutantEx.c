/*
 * XREFs of KeInitializeMutantEx
 * Callers:
 *     NtCreateMutant
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     KeAbPreAcquire
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall KeInitializeMutantEx(__int64 a1, char a2, char a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rdi
  unsigned __int8 CurrentIrql; // si
  struct _LIST_ENTRY *Blink; // rcx
  __int64 v10; // rax
  volatile unsigned __int8 *v11; // rdx
  _KSCHEDULING_GROUP_POLICY v12; // [rsp+68h] [rbp+10h] BYREF

  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_BYTE *)a1 = 2;
  if ( a2 )
  {
    CurrentThread = KeGetCurrentThread();
    *(_QWORD *)(a1 + 40) = CurrentThread;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    v12.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v12);
      }
      while ( CurrentThread->ThreadLock );
    }
    Blink = CurrentThread->MutantListHead.Blink;
    if ( Blink->Flink != &CurrentThread->MutantListHead )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(a1 + 32) = Blink;
    *(_QWORD *)(a1 + 24) = &CurrentThread->MutantListHead;
    Blink->Flink = (struct _LIST_ENTRY *)(a1 + 24);
    CurrentThread->MutantListHead.Blink = (struct _LIST_ENTRY *)(a1 + 24);
    CurrentThread->ThreadLock = 0LL;
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  else
  {
    *(_DWORD *)(a1 + 4) = 1;
  }
  *(_QWORD *)(a1 + 16) = a1 + 8;
  *(_QWORD *)(a1 + 8) = a1 + 8;
  *(_BYTE *)(a1 + 48) &= ~1u;
  *(_BYTE *)(a1 + 49) = 0;
  if ( (a3 & 1) != 0 )
  {
    *(_BYTE *)(a1 + 48) |= 2u;
    if ( a2 )
    {
      v10 = KeAbPreAcquire(a1, 0LL, 1LL, a4);
      if ( v10 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          LOBYTE(v11) = 2;
          AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v10 + 33), v11, 1);
        }
        else
        {
          *(_BYTE *)(v10 + 10) = 1;
        }
      }
    }
  }
}
