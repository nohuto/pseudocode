/*
 * XREFs of SepSetTokenLowboxNumberEntry
 * Callers:
 *     SeExchangePrimaryToken
 *     SeSetSessionIdToken
 *     SeSubProcessToken
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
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

__int64 __fastcall SepSetTokenLowboxNumberEntry(__int64 a1, unsigned int a2, unsigned __int8 *a3)
{
  char v4; // r15
  char v7; // r14
  int LowBoxNumberEntry; // esi
  __int64 *v9; // rbx
  struct _KTHREAD *CurrentThread; // rax
  volatile unsigned __int8 *v11; // rdx
  __int64 v12; // rbx
  int TokenSessionMapEntry; // eax
  struct _KTHREAD *v14; // rax
  AutoBoost *v15; // rax
  volatile unsigned __int8 *v16; // rdx
  signed __int8 v17; // cf
  AutoBoost *v18; // rbx
  struct _KTHREAD *v19; // rax
  AutoBoost *v20; // rax
  volatile unsigned __int8 *v21; // rdx
  AutoBoost *v22; // rbp
  struct _KTHREAD *v23; // rax
  AutoBoost *v24; // rax
  volatile unsigned __int8 *v25; // rdx
  AutoBoost *v26; // rsi
  volatile signed __int64 *v28; // [rsp+20h] [rbp-58h] BYREF
  __int64 *v29; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0;
  v29 = 0LL;
  v28 = 0LL;
  if ( a2 >= 5 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v12 = KeAbPreAcquire((struct _KTHREAD *)&LowboxSessionMapLock, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&LowboxSessionMapLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(&LowboxSessionMapLock, 0LL, v12, &LowboxSessionMapLock);
    }
    if ( v12 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v11) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v12 + 33), v11, 1);
      }
      else
      {
        *(_BYTE *)(v12 + 10) = 1;
      }
    }
    v7 = 1;
    TokenSessionMapEntry = SepGetTokenSessionMapEntry(a2, 0, &v29);
    LowBoxNumberEntry = TokenSessionMapEntry;
    if ( TokenSessionMapEntry < 0 )
    {
      if ( TokenSessionMapEntry != -1073741275 )
      {
        goto LABEL_49;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&LowboxSessionMapLock, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(&LowboxSessionMapLock);
      }
      KeAbPostRelease((ULONG_PTR)&LowboxSessionMapLock);
      KeLeaveCriticalRegion();
      v14 = KeGetCurrentThread();
      --v14->KernelApcDisable;
      v15 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&LowboxSessionMapLock, 0LL);
      v17 = _interlockedbittestandset64((volatile signed __int32 *)&LowboxSessionMapLock, 0LL);
      v18 = v15;
      if ( v17 )
      {
        ExfAcquirePushLockExclusiveEx(&LowboxSessionMapLock, v15, (struct _KTHREAD *)&LowboxSessionMapLock);
      }
      if ( v18 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          LOBYTE(v16) = 2;
          AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v18 + 33), v16, 1);
        }
        else
        {
          *((_BYTE *)v18 + 10) = 1;
        }
      }
      v7 = 0;
      LowBoxNumberEntry = SepGetTokenSessionMapEntry(a2, 1, &v29);
      v4 = 1;
      if ( LowBoxNumberEntry < 0 )
      {
        goto LABEL_45;
      }
    }
    v9 = v29;
  }
  else
  {
    v7 = 0;
    LowBoxNumberEntry = 0;
    v9 = &g_SessionLowboxArray[5 * a2];
  }
  if ( !*((_BYTE *)v9 + 32) )
  {
    v19 = KeGetCurrentThread();
    --v19->KernelApcDisable;
    v20 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)v9, 0LL);
    v22 = v20;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v9, v20, (struct _KTHREAD *)v9);
    }
    if ( v22 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v21) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v22 + 33), v21, 1);
      }
      else
      {
        *((_BYTE *)v22 + 10) = 1;
      }
    }
    if ( !*((_BYTE *)v9 + 32) )
    {
      LowBoxNumberEntry = SepInitializeLowBoxNumberTable((__int64)v9);
    }
    if ( (_InterlockedExchangeAdd64(v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v9);
    }
    KeAbPostRelease((ULONG_PTR)v9);
    KeLeaveCriticalRegion();
  }
  if ( !LowBoxNumberEntry )
  {
    v23 = KeGetCurrentThread();
    --v23->KernelApcDisable;
    v24 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)v9, 0LL);
    v26 = v24;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v9, v24, (struct _KTHREAD *)v9);
    }
    if ( v26 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v25) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v26 + 33), v25, 1);
      }
      else
      {
        *((_BYTE *)v26 + 10) = 1;
      }
    }
    LowBoxNumberEntry = SepGetLowBoxNumberEntry((__int64)v9, a3, &v28);
    if ( !LowBoxNumberEntry )
    {
      *(_QWORD *)(a1 + 1080) = v28;
    }
    if ( (_InterlockedExchangeAdd64(v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v9);
    }
    KeAbPostRelease((ULONG_PTR)v9);
    KeLeaveCriticalRegion();
  }
LABEL_45:
  if ( v4 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&LowboxSessionMapLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&LowboxSessionMapLock);
    }
LABEL_51:
    KeAbPostRelease((ULONG_PTR)&LowboxSessionMapLock);
    KeLeaveCriticalRegion();
    return (unsigned int)LowBoxNumberEntry;
  }
  if ( v7 )
  {
LABEL_49:
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&LowboxSessionMapLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(&LowboxSessionMapLock);
    }
    goto LABEL_51;
  }
  return (unsigned int)LowBoxNumberEntry;
}
