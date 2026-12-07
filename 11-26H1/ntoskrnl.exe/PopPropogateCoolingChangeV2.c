/*
 * XREFs of PopPropogateCoolingChangeV2
 * Callers:
 *     PopPropogateCoolingChange
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     _guard_dispatch_icall_no_overrides
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PopAcquireRwLockExclusive
 *     PopDiagTraceCoolingExtensionActiveUpdate
 *     PopDiagTraceCoolingExtensionPassiveUpdate
 *     PopReleaseRwLock
 */

void __fastcall PopPropogateCoolingChangeV2(__int64 a1, char a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v5; // rsi
  unsigned __int64 v8; // rax
  volatile unsigned __int8 *v9; // rdx
  char v10; // bp
  unsigned __int8 v11; // bl
  __int64 *i; // rdx
  unsigned __int8 v13; // cl
  char v14; // r15
  char v15; // r14
  __int64 v16; // rdx

  CurrentThread = KeGetCurrentThread();
  v5 = (struct _KTHREAD *)(a1 + 48);
  --CurrentThread->KernelApcDisable;
  v8 = KeAbPreAcquire(a1 + 48, 0LL, 1LL, a4);
  if ( _interlockedbittestandset64(&v5->Header.Lock, 0LL) )
  {
    if ( v8 )
    {
      KeAbPostReleaseEx(v5, v8);
    }
    KeLeaveCriticalRegion();
    if ( a2 )
    {
      PopReleaseRwLock((signed __int64 *)(a1 + 32));
      PopAcquireRwLockExclusive(v5);
      goto LABEL_11;
    }
  }
  else
  {
    if ( v8 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v9) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v8 + 33), v9, 1);
      }
      else
      {
        *(_BYTE *)(v8 + 10) = 1;
      }
    }
    *(_QWORD *)(a1 + 56) = KeGetCurrentThread();
    while ( 1 )
    {
      v10 = 0;
      v11 = 100;
      if ( *(_BYTE *)(a1 + 80) )
      {
        for ( i = *(__int64 **)(a1 + 16); i != (__int64 *)(a1 + 16); i = (__int64 *)*i )
        {
          if ( *((_BYTE *)i + 18) )
          {
            v13 = *((_BYTE *)i + 16);
            if ( v13 >= v11 )
            {
              v13 = v11;
            }
            v11 = v13;
            if ( *((_BYTE *)i + 17) )
            {
              v10 = 1;
            }
          }
        }
      }
      v14 = *(_BYTE *)(a1 + 81);
      v15 = *(_BYTE *)(a1 + 82);
      if ( v10 == v14 && v11 == v15 )
      {
        break;
      }
      *(_BYTE *)(a1 + 81) = v10;
      *(_BYTE *)(a1 + 82) = v11;
      PopReleaseRwLock((signed __int64 *)(a1 + 32));
      if ( v11 != v15 )
      {
        PopDiagTraceCoolingExtensionPassiveUpdate(a1);
        guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 112), v11);
      }
      if ( v10 != v14 )
      {
        PopDiagTraceCoolingExtensionActiveUpdate(a1);
        LOBYTE(v16) = v10;
        guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 112), v16);
      }
LABEL_11:
      PopAcquireRwLockExclusive((struct _KTHREAD *)(a1 + 32));
    }
    PopReleaseRwLock((signed __int64 *)&v5->Header.Lock);
  }
}
