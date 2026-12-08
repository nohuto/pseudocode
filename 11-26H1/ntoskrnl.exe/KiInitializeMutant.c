/*
 * XREFs of ?KiInitializeMutant@@YAXPEAU_KMUTANT@@EEK@Z
 * Callers:
 *     DifKeInitializeMutantWrapper
 *     DifKeInitializeMutexWrapper
 *     EtwpInitialize
 *     EtwpInitializeRegistration
 *     ExpProfileInitialization
 *     KeInitializeMutant
 *     NtdllRunOnceInitMuiCrits
 *     PnpInitializeDeviceEvents
 *     sub_140D0FBB0
 *     ViInitSystemPhase0
 *     WmipDriverEntry
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     KeAbPreAcquire
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall KiInitializeMutant(struct _KMUTANT *a1, char a2, unsigned __int8 a3, struct _KLOCK_ENTRIES *a4)
{
  char v5; // r14
  struct _KTHREAD *CurrentThread; // rdi
  unsigned __int8 CurrentIrql; // si
  struct _LIST_ENTRY *Blink; // rcx
  __int64 v11; // rax
  volatile unsigned __int8 *v12; // rdx
  _KSCHEDULING_GROUP_POLICY v13; // [rsp+68h] [rbp+10h] BYREF

  v5 = (char)a4;
  *(_OWORD *)&a1->Header.Lock = 0LL;
  *(_OWORD *)&a1->Header.WaitListHead.Blink = 0LL;
  *(_OWORD *)&a1->MutantListEntry.Blink = 0LL;
  *(_QWORD *)&a1->MutantFlags = 0LL;
  a1->Header.Type = 2;
  if ( a2 )
  {
    CurrentThread = KeGetCurrentThread();
    a1->OwnerThread = CurrentThread;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    v13.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v13);
      }
      while ( CurrentThread->ThreadLock );
    }
    Blink = CurrentThread->MutantListHead.Blink;
    if ( Blink->Flink != &CurrentThread->MutantListHead )
    {
      __fastfail(3u);
    }
    a1->MutantListEntry.Blink = Blink;
    a1->MutantListEntry.Flink = &CurrentThread->MutantListHead;
    Blink->Flink = &a1->MutantListEntry;
    CurrentThread->MutantListHead.Blink = &a1->MutantListEntry;
    CurrentThread->ThreadLock = 0LL;
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  else
  {
    a1->Header.SignalState = 1;
  }
  a1->Header.WaitListHead.Blink = &a1->Header.WaitListHead;
  a1->Header.WaitListHead.Flink = &a1->Header.WaitListHead;
  a1->MutantFlags &= ~1u;
  a1->ApcDisable = a3;
  if ( (v5 & 1) != 0 )
  {
    a1->MutantFlags |= 2u;
    if ( a2 )
    {
      v11 = KeAbPreAcquire((__int64)a1, 0LL, 1LL, a4);
      if ( v11 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          LOBYTE(v12) = 2;
          AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v11 + 33), v12, 1);
        }
        else
        {
          *(_BYTE *)(v11 + 10) = 1;
        }
      }
    }
  }
}
