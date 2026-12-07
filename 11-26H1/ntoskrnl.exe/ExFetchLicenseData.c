/*
 * XREFs of ExFetchLicenseData
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memmove
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall ExFetchLicenseData(void *a1, unsigned int a2, unsigned int *a3)
{
  _QWORD *CurrentServerSiloGlobals; // rax
  struct _KLOCK_ENTRIES *v7; // r9
  __int64 v8; // r8
  unsigned int v9; // ebx
  __int64 v10; // r15
  struct _KTHREAD *CurrentThread; // rax
  void *v12; // rdx
  AutoBoost *v13; // r14
  unsigned int *v14; // rdx

  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  if ( v8 )
  {
    v9 = 0;
    v10 = CurrentServerSiloGlobals[109];
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v13 = (AutoBoost *)KeAbPreAcquire(v10 + 46840, 0LL, 0LL, v7);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 46840), 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((unsigned __int64 *)(v10 + 46840), 0, v13, (struct _KLOCK_ENTRIES *)(v10 + 46840));
    }
    if ( v13 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v13, v12);
      }
      else
      {
        *((_BYTE *)v13 + 10) = 1;
      }
    }
    if ( !*(_BYTE *)(v10 + 46992)
      && ((v14 = *(unsigned int **)v10) != 0LL || (v14 = *(unsigned int **)(v10 + 46832)) != 0LL) )
    {
      *a3 = *v14;
      if ( a1 && a2 && a2 >= *v14 )
      {
        memmove(a1, v14, *v14);
        if ( a2 >= 0x14 )
        {
          *((_DWORD *)a1 + 3) &= ~1u;
        }
      }
      else
      {
        v9 = -1073741789;
      }
    }
    else
    {
      v9 = -1073741595;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 46840), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((unsigned __int64 *)(v10 + 46840));
    }
    KeAbPostRelease(v10 + 46840);
    KeLeaveCriticalRegion();
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v9;
}
