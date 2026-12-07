/*
 * XREFs of ExpPoolMgrAcquirePoolListLockShared
 * Callers:
 *     ExpPoolMgrGetNextPoolCommon
 *     ExpPoolMgrResolveMaintenanceHint
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

signed __int64 __fastcall ExpPoolMgrAcquirePoolListLockShared(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  volatile signed __int64 *v5; // rdi
  AutoBoost *v6; // rbx
  signed __int64 result; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = (volatile signed __int64 *)(a1 + 8);
  v6 = (AutoBoost *)KeAbPreAcquire(a1 + 8, 0LL, 0LL, a4);
  result = _InterlockedCompareExchange64(v5, 17LL, 0LL);
  if ( result )
  {
    result = ExfAcquirePushLockSharedEx((unsigned __int64 *)v5, 0, v6, (struct _KLOCK_ENTRIES *)v5);
  }
  if ( v6 )
  {
    result = KiAbpGlobalState;
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v6 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
  return result;
}
