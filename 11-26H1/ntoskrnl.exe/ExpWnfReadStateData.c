/*
 * XREFs of ExpWnfReadStateData
 * Callers:
 *     ExpWnfDeliverThreadNotifications
 *     ExQueryWnfStateData
 *     NtQueryWnfStateData
 *     PopAdaptiveStandbyWnfCallback
 *     PopAdaptiveWnfCallback
 *     PopEsInStandbyEvaluate
 *     PopEsWnfSubscriptionOverrideCallback
 *     PopWnfAudioCallback
 *     PopWnfFullscreenVideoCallback
 *     PopWnfSprActiveSessionChangeCallback
 *     VslpConnectedStandbyWnfCallback
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlWriteULongToUser
 */

__int64 __fastcall ExpWnfReadStateData(
        __int64 a1,
        char a2,
        int *a3,
        struct _KLOCK_ENTRIES *a4,
        unsigned int a5,
        int *a6)
{
  unsigned int v10; // r15d
  unsigned __int64 *v11; // r14
  void *v12; // rdx
  AutoBoost *v13; // rdi
  int *v14; // rdi
  int v15; // eax
  int v16; // ecx
  unsigned int v17; // eax
  volatile void *v18; // rdx
  int v19; // edx

  v10 = 0;
  v11 = (unsigned __int64 *)(a1 + 80);
  v13 = (AutoBoost *)KeAbPreAcquire(a1 + 80, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v11, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v11, 0, v13, (struct _KLOCK_ENTRIES *)v11);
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
  v14 = *(int **)(a1 + 88);
  if ( v14 )
  {
    if ( v14 != (int *)1 )
    {
      v15 = v14[3];
      if ( a2 )
      {
        RtlWriteULongToUser(a3, v15);
      }
      else
      {
        *a3 = v15;
      }
      v16 = v14[2];
      if ( a2 )
      {
        RtlWriteULongToUser(a6, v16);
      }
      else
      {
        *a6 = v16;
      }
      v17 = v14[2];
      if ( a5 < v17 )
      {
        v10 = -1073741789;
      }
      else
      {
        v18 = v14 + 4;
        if ( a2 )
        {
          RtlCopyToUser(a4, v18, v17);
        }
        else
        {
          RtlCopyVolatileMemory(a4, v18, v17);
        }
        v10 = 0;
      }
      goto LABEL_31;
    }
    if ( a2 )
    {
      v19 = *(_DWORD *)(a1 + 96);
LABEL_23:
      RtlWriteULongToUser(a3, v19);
      goto LABEL_24;
    }
    *a3 = *(_DWORD *)(a1 + 96);
  }
  else
  {
    if ( a2 )
    {
      v19 = 0;
      goto LABEL_23;
    }
    *a3 = 0;
  }
LABEL_24:
  if ( a2 )
  {
    RtlWriteULongToUser(a6, 0);
  }
  else
  {
    *a6 = 0;
  }
LABEL_31:
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v11, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v11);
  }
  KeAbPostRelease((ULONG_PTR)v11);
  return v10;
}
