/*
 * XREFs of ExpWnfDeleteStateData
 * Callers:
 *     ExpNtDeleteWnfStateData
 *     ExpWnfDeleteNameInstance
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

void __fastcall ExpWnfDeleteStateData(__int64 a1)
{
  unsigned __int64 *v1; // rbx
  AutoBoost *v3; // rax
  void *v4; // rdx
  AutoBoost *v5; // rdi
  void *v6; // rdi

  v1 = (unsigned __int64 *)(a1 + 80);
  v3 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 80), 0LL);
  v5 = v3;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v1, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v1, v3, (struct _KTHREAD *)v1);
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
  v6 = *(void **)(a1 + 88);
  *(_QWORD *)(a1 + 88) = 0LL;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v1);
  }
  KeAbPostRelease((ULONG_PTR)v1);
  if ( (unsigned __int64)v6 >= 2 )
  {
    ExFreePoolWithTag(v6, ' fnW');
  }
}
