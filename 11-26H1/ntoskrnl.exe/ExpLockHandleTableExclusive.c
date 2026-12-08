/*
 * XREFs of ExpLockHandleTableExclusive
 * Callers:
 *     ExDisableHandleTracing
 *     ExEnableHandleExceptions
 *     ExEnableHandleTracing
 *     ExEnableRaiseUMExceptionOnInvalidHandleClose
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

void __fastcall ExpLockHandleTableExclusive(__int64 a1, struct _KTHREAD *a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 *v4; // rdi
  AutoBoost *v5; // rax
  void *v6; // rdx
  AutoBoost *v7; // rbx

  --a2->KernelApcDisable;
  v4 = (unsigned __int64 *)(a1 + 56);
  v5 = (AutoBoost *)KeAbPreAcquire(a1 + 56, 0LL, 0LL, a4);
  v7 = v5;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v4, v5, (struct _KTHREAD *)v4);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v7, v6);
    }
    else
    {
      *((_BYTE *)v7 + 10) = 1;
    }
  }
}
