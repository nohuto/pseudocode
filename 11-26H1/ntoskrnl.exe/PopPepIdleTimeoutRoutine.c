/*
 * XREFs of PopPepIdleTimeoutRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExReleaseSpinLockExclusive
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PopPepArmIdleTimer
 *     PopPepComponentGetResidencyIdleState
 *     PopPepPromoteActivities
 *     PopPepRequestWork
 *     PopPepUpdateIdleState
 */

void __fastcall PopPepIdleTimeoutRoutine(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v5; // rdi
  __int64 i; // rdi
  KIRQL v7; // r15
  unsigned int v8; // r8d
  unsigned int v9; // edx
  unsigned int v10; // ebp
  __int64 v11; // rax
  unsigned int v12; // esi
  __int64 v13; // r10
  unsigned int v14; // edx
  unsigned int v15; // r9d
  unsigned int j; // r8d
  __int64 v17; // rax
  __int64 v18; // rax
  unsigned __int64 v19; // rdx
  int ResidencyIdleState; // eax
  _DWORD *v21; // rcx
  __int64 v22; // r10

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = (AutoBoost *)KeAbPreAcquire((__int64)&PopPepDeviceListLock, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopPepDeviceListLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&PopPepDeviceListLock, 0, v5, (struct _KLOCK_ENTRIES *)&PopPepDeviceListLock);
  }
  if ( v5 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v5 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v5 + 10) = 1;
    }
  }
  for ( i = PopPepDeviceList; (__int64 *)i != &PopPepDeviceList; i = *(_QWORD *)i )
  {
    if ( (*(_BYTE *)(i + 16) & 1) == 0 )
    {
      v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(i + 64));
      if ( *(_BYTE *)(i + 136) )
      {
        v8 = *(_DWORD *)(i + 180);
        v9 = 0;
        v10 = *(_DWORD *)(i + 120);
        if ( v8 )
        {
          do
          {
            v11 = v9++;
            v10 += *(_DWORD *)(208 * v11 + i + 296);
          }
          while ( v9 < v8 );
          v12 = 0;
          do
          {
            v13 = 208LL * v12;
            if ( *(_DWORD *)(i + v13 + 368) != *(_DWORD *)(i + v13 + 380) - 1
              && !**(_DWORD **)(i + v13 + 264)
              && !**(_DWORD **)(i + v13 + 272) )
            {
              v18 = *(_QWORD *)(i + v13 + 328);
              if ( *(__int64 *)&SharedUserData.InterruptTime.LowPart > v18 )
              {
                v19 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v18;
                if ( (unsigned __int64)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v18) > *(_QWORD *)(i + v13 + 312) )
                {
                  *(_QWORD *)(i + v13 + 312) = v19;
                  ResidencyIdleState = PopPepComponentGetResidencyIdleState(v13 + i + 192, v19);
                  if ( *(_DWORD *)(i + v22 + 352) != ResidencyIdleState )
                  {
                    *(_DWORD *)(i + v22 + 352) = ResidencyIdleState;
                    PopPepUpdateIdleState(i, v21, 1);
                  }
                }
              }
            }
            ++v12;
          }
          while ( v12 < *(_DWORD *)(i + 180) );
        }
        PopPepPromoteActivities(i, 0LL, 3);
        v14 = *(_DWORD *)(i + 180);
        v15 = 0;
        for ( j = *(_DWORD *)(i + 120); v15 < v14; j += *(_DWORD *)(208 * v17 + i + 296) )
        {
          v17 = v15++;
        }
        PopPepRequestWork(i, v10, j);
      }
      ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(i + 64), v7);
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopPepDeviceListLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&PopPepDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopPepDeviceListLock);
  KeLeaveCriticalRegion();
  PopPepArmIdleTimer(1);
}
