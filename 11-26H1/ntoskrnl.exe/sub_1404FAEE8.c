/*
 * XREFs of sub_1404FAEE8
 * Callers:
 *     ExpConsumeAddonPolicySetCacheProvider
 *     SLGetSubscriptionPfn
 *     SLQueryLicenseValueInternal
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     sub_140846878
 */

__int64 __fastcall sub_1404FAEE8(
        __int64 a1,
        const void *a2,
        _DWORD *a3,
        struct _KLOCK_ENTRIES *a4,
        unsigned int a5,
        _DWORD *a6)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v11; // rdi
  AutoBoost *v12; // rsi
  _DWORD *v13; // rax
  unsigned int v14; // ebx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v11 = (unsigned __int64 *)(a1 + 46840);
  v12 = (AutoBoost *)KeAbPreAcquire(a1 + 46840, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v11, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v11, 0, v12, (struct _KLOCK_ENTRIES *)v11);
  }
  if ( v12 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v12 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v12 + 10) = 1;
    }
  }
  if ( *(_BYTE *)(a1 + 46828) == 1 && !*(_DWORD *)(a1 + 46824) )
  {
    goto LABEL_12;
  }
  v13 = *(_DWORD **)a1;
  if ( !*(_QWORD *)a1 )
  {
    v13 = *(_DWORD **)(a1 + 46832);
    if ( !v13 )
    {
      goto LABEL_9;
    }
  }
  if ( *v13 == 24 )
  {
LABEL_12:
    v14 = -1073741772;
    goto LABEL_16;
  }
  if ( *v13 < 0x18u )
  {
LABEL_9:
    v14 = -1073741762;
    goto LABEL_16;
  }
  v14 = sub_140846878(a1, a2, a3, a4, a5, a6);
LABEL_16:
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v11, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v11);
  }
  KeAbPostRelease((ULONG_PTR)v11);
  KeLeaveCriticalRegion();
  return v14;
}
