/*
 * XREFs of SepSetTokenLowboxNumber
 * Callers:
 *     NtCreateLowBoxToken
 *     SeExchangePrimaryToken
 *     SepCreateAppContainerToken
 *     SepGetAnonymousToken
 *     SeSetSessionIdToken
 *     SeSubProcessToken
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     SepGetLowBoxNumberEntry
 *     SepGetTokenSessionMapEntry
 *     SepInitializeLowBoxNumberTable
 */

__int64 __fastcall SepSetTokenLowboxNumber(__int64 a1, unsigned __int8 *a2)
{
  __int64 v2; // rbp
  char v3; // r15
  char v6; // r14
  int LowBoxNumberEntry; // esi
  __int64 *v8; // rbx
  struct _KTHREAD *v9; // rax
  AutoBoost *v10; // rax
  void *v11; // rdx
  AutoBoost *v12; // rsi
  struct _KTHREAD *CurrentThread; // rax
  void *v15; // rdx
  AutoBoost *v16; // rbx
  int TokenSessionMapEntry; // eax
  struct _KTHREAD *v18; // rax
  AutoBoost *v19; // rax
  void *v20; // rdx
  signed __int8 v21; // cf
  AutoBoost *v22; // rbx
  struct _KTHREAD *v23; // rax
  AutoBoost *v24; // rax
  void *v25; // rdx
  AutoBoost *v26; // rbp
  __int64 *v27; // [rsp+60h] [rbp+8h] BYREF
  volatile signed __int64 *v28; // [rsp+70h] [rbp+18h] BYREF

  v2 = *(unsigned int *)(a1 + 120);
  v27 = 0LL;
  v3 = 0;
  v28 = 0LL;
  if ( (unsigned int)v2 >= 5 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v16 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&LowboxSessionMapLock, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&LowboxSessionMapLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(&LowboxSessionMapLock, 0LL, v16, &LowboxSessionMapLock);
    }
    if ( v16 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v16, v15);
      }
      else
      {
        *((_BYTE *)v16 + 10) = 1;
      }
    }
    v6 = 1;
    TokenSessionMapEntry = SepGetTokenSessionMapEntry(v2, 0, &v27);
    LowBoxNumberEntry = TokenSessionMapEntry;
    if ( TokenSessionMapEntry < 0 )
    {
      if ( TokenSessionMapEntry != -1073741275 )
      {
        goto LABEL_17;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&LowboxSessionMapLock, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(&LowboxSessionMapLock);
      }
      KeAbPostRelease((ULONG_PTR)&LowboxSessionMapLock);
      KeLeaveCriticalRegion();
      v18 = KeGetCurrentThread();
      --v18->KernelApcDisable;
      v19 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&LowboxSessionMapLock, 0LL);
      v21 = _interlockedbittestandset64((volatile signed __int32 *)&LowboxSessionMapLock, 0LL);
      v22 = v19;
      if ( v21 )
      {
        ExfAcquirePushLockExclusiveEx(&LowboxSessionMapLock, v19, (struct _KTHREAD *)&LowboxSessionMapLock);
      }
      if ( v22 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v22, v20);
        }
        else
        {
          *((_BYTE *)v22 + 10) = 1;
        }
      }
      v6 = 0;
      LowBoxNumberEntry = SepGetTokenSessionMapEntry(v2, 1, &v27);
      v3 = 1;
      if ( LowBoxNumberEntry < 0 )
      {
        goto LABEL_15;
      }
    }
    v8 = v27;
  }
  else
  {
    v6 = 0;
    LowBoxNumberEntry = 0;
    v8 = &g_SessionLowboxArray[5 * v2];
  }
  if ( !*((_BYTE *)v8 + 32) )
  {
    v23 = KeGetCurrentThread();
    --v23->KernelApcDisable;
    v24 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)v8, 0LL);
    v26 = v24;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v8, v24, (struct _KTHREAD *)v8);
    }
    if ( v26 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v26, v25);
      }
      else
      {
        *((_BYTE *)v26 + 10) = 1;
      }
    }
    if ( !*((_BYTE *)v8 + 32) )
    {
      LowBoxNumberEntry = SepInitializeLowBoxNumberTable((__int64)v8);
    }
    if ( (_InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v8);
    }
    KeAbPostRelease((ULONG_PTR)v8);
    KeLeaveCriticalRegion();
  }
  if ( !LowBoxNumberEntry )
  {
    v9 = KeGetCurrentThread();
    --v9->KernelApcDisable;
    v10 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)v8, 0LL);
    v12 = v10;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v8, v10, (struct _KTHREAD *)v8);
    }
    if ( v12 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v12, v11);
      }
      else
      {
        *((_BYTE *)v12 + 10) = 1;
      }
    }
    LowBoxNumberEntry = SepGetLowBoxNumberEntry((__int64)v8, a2, &v28);
    if ( !LowBoxNumberEntry )
    {
      *(_QWORD *)(a1 + 1080) = v28;
    }
    if ( (_InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v8);
    }
    KeAbPostRelease((ULONG_PTR)v8);
    KeLeaveCriticalRegion();
  }
LABEL_15:
  if ( v3 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&LowboxSessionMapLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&LowboxSessionMapLock);
    }
    goto LABEL_21;
  }
  if ( v6 )
  {
LABEL_17:
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&LowboxSessionMapLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(&LowboxSessionMapLock);
    }
LABEL_21:
    KeAbPostRelease((ULONG_PTR)&LowboxSessionMapLock);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)LowBoxNumberEntry;
}
