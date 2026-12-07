/*
 * XREFs of PspLockQuotaExpansion
 * Callers:
 *     ExReturnPoolQuota
 *     PspExpandLimit
 *     PspExpandQuota
 *     PspInsertExpansionEntry
 *     PspReturnResourceQuota
 *     PsReturnPoolQuota
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     KeAcquireSpinLockRaiseToDpc
 */

void __fastcall PspLockQuotaExpansion(_DWORD *a1, KIRQL *a2)
{
  bool v2; // zf
  unsigned __int64 *v3; // rdi
  struct _KTHREAD *v4; // rcx
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v6; // rax
  void *v7; // rdx
  AutoBoost *v8; // rbx

  v2 = *a1 == 0;
  v3 = (unsigned __int64 *)(a1 + 4);
  v4 = (struct _KTHREAD *)(a1 + 4);
  if ( v2 )
  {
    CurrentThread = KeGetCurrentThread();
    *a2 = 0;
    --CurrentThread->SpecialApcDisable;
    v6 = (AutoBoost *)KeAbPreAcquire(v4, 0LL);
    v8 = v6;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v3, v6, (struct _KTHREAD *)v3);
    }
    if ( v8 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v8, v7);
      }
      else
      {
        *((_BYTE *)v8 + 10) = 1;
      }
    }
  }
  else
  {
    *a2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v4);
  }
}
