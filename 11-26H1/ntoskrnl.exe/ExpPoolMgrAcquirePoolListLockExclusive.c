/*
 * XREFs of ExpPoolMgrAcquirePoolListLockExclusive
 * Callers:
 *     ExpPoolMgrRegisterPool
 *     ExpPoolMgrSetMaintenanceHint
 *     ExpPoolMgrUnregisterPool
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

__int64 __fastcall ExpPoolMgrAcquirePoolListLockExclusive(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v5; // rdi
  __int64 result; // rax
  __int64 v7; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = (unsigned __int64 *)(a1 + 8);
  result = KeAbPreAcquire(a1 + 8, 0LL, 0LL, a4);
  v7 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
  {
    result = ExfAcquirePushLockExclusiveEx(v5, (AutoBoost *)result, (struct _KTHREAD *)v5);
  }
  if ( v7 )
  {
    result = KiAbpGlobalState;
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *(_BYTE *)(v7 + 33) |= 2u;
    }
    else
    {
      *(_BYTE *)(v7 + 10) = 1;
    }
  }
  return result;
}
