/*
 * XREFs of ?KiAbpUmPostWait@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAX@Z
 * Callers:
 *     KeWaitForAlertByThreadId
 * Callees:
 *     ?KiAbEntryFreeAndEnableInterrupts@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@PEAU_KTHREAD@@PEAXKPEAT_KLOCK_ENTRY_BOOST_BITMAP@@@Z
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall LegacyAutoBoost::KiAbpUmPostWait(struct _KLOCK_ENTRY *this, struct _KTHREAD *a2, void *a3)
{
  _KLOCK_ENTRY_LOCK_STATE v3; // rdi
  unsigned __int8 CurrentIrql; // bl
  __int64 v7; // rdx
  __int64 v8; // rsi
  __int64 i; // rcx
  __int64 v10; // r14
  __int64 v11; // r8
  LegacyAutoBoost *v12; // rcx
  union _KLOCK_ENTRY_BOOST_BITMAP *v13; // [rsp+28h] [rbp-40h]
  __int64 v14; // [rsp+70h] [rbp+8h]

  v3.0 = ($A1A49EE4C6E599293708B9EDC35F5B5E)this[13].LockState;
  if ( v3.0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    v7 = 2LL;
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    v8 = *(_QWORD *)&this[9].EntryFlags;
    if ( v8 )
    {
      for ( i = 0LL; (unsigned int)i < *(unsigned __int8 *)(*(_QWORD *)&v3.0 + 12LL); i = (unsigned int)(i + 1) )
      {
        v14 = *(_QWORD *)(v8 + 8 * i);
        v10 = (unsigned int)i;
        if ( (struct _KTHREAD *)(v14 & 0x7FFFFFFFFFFFFFFCLL) == a2 )
        {
          LOBYTE(v14) = v14 & 0xFE;
          v7 = 88LL * (unsigned int)i;
          v12 = (LegacyAutoBoost *)(v7 + *(_QWORD *)&v3.0 + 16LL);
          if ( *(_QWORD *)v12 && *(_BYTE *)(v7 + *(_QWORD *)&v3.0 + 25) )
          {
            _disable();
            v11 = *(_QWORD *)v12 & 0x7FFFFFFFFFFFFFFCLL;
            if ( v11 && *(_BYTE *)(v7 + *(_QWORD *)&v3.0 + 24) < 0x80u )
            {
              v11 |= 0x8000000000000000uLL;
            }
            LegacyAutoBoost::KiAbEntryFreeAndEnableInterrupts(v12, this, (struct _KTHREAD *)v11, (void *)1, 0, v13);
            HIBYTE(v14) &= ~0x80u;
          }
          *(_QWORD *)(v8 + 8 * v10) = v14;
          break;
        }
      }
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v7) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
    }
    __writecr8(CurrentIrql);
  }
}
