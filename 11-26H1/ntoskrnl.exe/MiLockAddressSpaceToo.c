/*
 * XREFs of MiLockAddressSpaceToo
 * Callers:
 *     MiDeleteVad
 *     MiPrepareVadDelete
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     LOCK_ADDRESS_SPACE
 *     MiUnlockNestedVad
 *     MiUnlockVad
 */

__int64 __fastcall MiLockAddressSpaceToo(__int64 a1, __int64 a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rbx
  struct _KTHREAD *v7; // rdi
  unsigned __int64 v8; // rax
  AutoBoost *v10; // rax
  AutoBoost *v11; // rdi
  bool v12; // zf
  struct _KTHREAD *v13; // rsi
  AutoBoost *v14; // rax
  volatile unsigned __int8 *v15; // rdx
  AutoBoost *v16; // rdi

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v7 = (struct _KTHREAD *)(a1 + 600);
  v8 = KeAbPreAcquire((struct _KTHREAD *)(a1 + 600), 0LL);
  if ( _interlockedbittestandset64(&v7->Header.Lock, 0LL) )
  {
    if ( v8 )
    {
      KeAbPostReleaseEx(v7, v8);
    }
    if ( a3 )
    {
      MiUnlockNestedVad(a3);
    }
    MiUnlockVad((__int64)CurrentThread, a2);
    LOCK_ADDRESS_SPACE((__int64)CurrentThread, a1);
    --CurrentThread->SpecialApcDisable;
    v10 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a2 + 40), 0LL);
    v11 = v10;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 40), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a2 + 40), v10, (struct _KTHREAD *)(a2 + 40));
    }
    if ( v11 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *((_BYTE *)v11 + 33) |= 2u;
      }
      else
      {
        *((_BYTE *)v11 + 10) = 1;
      }
    }
    LODWORD(CurrentThread[1].Queue) |= 0x80u;
    if ( a3 )
    {
      v13 = (struct _KTHREAD *)(a3 + 40);
      v14 = (AutoBoost *)KeAbPreAcquire(v13, 0LL);
      v16 = v14;
      if ( _interlockedbittestandset64(&v13->Header.Lock, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v13, v14, v13);
      }
      if ( v16 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          LOBYTE(v15) = 2;
          AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v16 + 33), v15, 1);
        }
        else
        {
          *((_BYTE *)v16 + 10) = 1;
        }
      }
    }
    v12 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v12 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    return 0LL;
  }
  else
  {
    if ( v8 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *(_BYTE *)(v8 + 33) |= 2u;
      }
      else
      {
        *(_BYTE *)(v8 + 10) = 1;
      }
    }
    LODWORD(CurrentThread[1].Queue) |= 1u;
    return 1LL;
  }
}
