/*
 * XREFs of MiLockWsSwapExclusive
 * Callers:
 *     MiContractWsSwapPageFileWorker
 *     MiTrimUnusedPageFileRegionsWorker
 *     MmOutSwapVirtualAddresses
 *     MmOutSwapWorkingSet
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

void __fastcall MiLockWsSwapExclusive(__int64 a1, __int64 a2)
{
  unsigned __int64 *v2; // rdi
  AutoBoost *v3; // rax
  void *v4; // rdx
  AutoBoost *v5; // rbx

  --*(_WORD *)(a1 + 486);
  v2 = (unsigned __int64 *)(a2 + 1296);
  v3 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a2 + 1296), 0LL);
  v5 = v3;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v2, v3, (struct _KTHREAD *)v2);
  }
  if ( v5 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v5, v4);
    }
    else
    {
      *((_BYTE *)v5 + 10) = 1;
    }
  }
}
