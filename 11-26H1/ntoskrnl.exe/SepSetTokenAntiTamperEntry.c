/*
 * XREFs of SepSetTokenAntiTamperEntry
 * Callers:
 *     SeExchangePrimaryToken
 *     SeSetSessionIdToken
 *     SeSetTokenTamperProtection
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
 *     SepGetAntiTamperEntry
 *     SepGetTokenSessionAntiTamperMapEntry
 *     SepInitializeAntiTamperTable
 */

__int64 __fastcall SepSetTokenAntiTamperEntry(__int64 a1, unsigned int a2, unsigned __int8 *a3, __int64 a4)
{
  char v5; // r15
  char v8; // r14
  int AntiTamperEntry; // esi
  __int64 *v10; // rbx
  struct _KTHREAD *CurrentThread; // rax
  volatile unsigned __int8 *v12; // rdx
  __int64 v13; // rbx
  int TokenSessionAntiTamperMapEntry; // eax
  struct _KTHREAD *v15; // rax
  AutoBoost *v16; // rax
  volatile unsigned __int8 *v17; // rdx
  signed __int8 v18; // cf
  AutoBoost *v19; // rbx
  struct _KTHREAD *v20; // rax
  AutoBoost *v21; // rax
  volatile unsigned __int8 *v22; // rdx
  AutoBoost *v23; // rbp
  struct _KTHREAD *v24; // rax
  AutoBoost *v25; // rax
  volatile unsigned __int8 *v26; // rdx
  AutoBoost *v27; // rsi
  __int64 *v29; // [rsp+20h] [rbp-58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v30; // [rsp+28h] [rbp-50h] BYREF

  v5 = 0;
  v29 = 0LL;
  v30 = 0LL;
  if ( a2 >= 5 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v13 = KeAbPreAcquire((struct _KTHREAD *)&AntiTamperSessionMapLock, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&AntiTamperSessionMapLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(&AntiTamperSessionMapLock, 0LL, v13, &AntiTamperSessionMapLock);
    }
    if ( v13 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v12) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v13 + 33), v12, 1);
      }
      else
      {
        *(_BYTE *)(v13 + 10) = 1;
      }
    }
    v8 = 1;
    TokenSessionAntiTamperMapEntry = SepGetTokenSessionAntiTamperMapEntry(a2, 0, &v29);
    AntiTamperEntry = TokenSessionAntiTamperMapEntry;
    if ( TokenSessionAntiTamperMapEntry < 0 )
    {
      if ( TokenSessionAntiTamperMapEntry != -1073741275 )
      {
        goto LABEL_49;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&AntiTamperSessionMapLock, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(&AntiTamperSessionMapLock);
      }
      KeAbPostRelease((ULONG_PTR)&AntiTamperSessionMapLock);
      KeLeaveCriticalRegion();
      v15 = KeGetCurrentThread();
      --v15->KernelApcDisable;
      v16 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&AntiTamperSessionMapLock, 0LL);
      v18 = _interlockedbittestandset64((volatile signed __int32 *)&AntiTamperSessionMapLock, 0LL);
      v19 = v16;
      if ( v18 )
      {
        ExfAcquirePushLockExclusiveEx(&AntiTamperSessionMapLock, v16, (struct _KTHREAD *)&AntiTamperSessionMapLock);
      }
      if ( v19 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          LOBYTE(v17) = 2;
          AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v19 + 33), v17, 1);
        }
        else
        {
          *((_BYTE *)v19 + 10) = 1;
        }
      }
      v8 = 0;
      AntiTamperEntry = SepGetTokenSessionAntiTamperMapEntry(a2, 1, &v29);
      v5 = 1;
      if ( AntiTamperEntry < 0 )
      {
        goto LABEL_45;
      }
    }
    v10 = v29;
  }
  else
  {
    v8 = 0;
    AntiTamperEntry = 0;
    v10 = &g_SessionAntiTamperArray[5 * a2];
  }
  if ( !*((_BYTE *)v10 + 32) )
  {
    v20 = KeGetCurrentThread();
    --v20->KernelApcDisable;
    v21 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)v10, 0LL);
    v23 = v21;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v10, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v10, v21, (struct _KTHREAD *)v10);
    }
    if ( v23 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v22) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v23 + 33), v22, 1);
      }
      else
      {
        *((_BYTE *)v23 + 10) = 1;
      }
    }
    if ( !*((_BYTE *)v10 + 32) )
    {
      AntiTamperEntry = SepInitializeAntiTamperTable((__int64)v10);
    }
    if ( (_InterlockedExchangeAdd64(v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v10);
    }
    KeAbPostRelease((ULONG_PTR)v10);
    KeLeaveCriticalRegion();
  }
  if ( !AntiTamperEntry )
  {
    v24 = KeGetCurrentThread();
    --v24->KernelApcDisable;
    v25 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)v10, 0LL);
    v27 = v25;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v10, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v10, v25, (struct _KTHREAD *)v10);
    }
    if ( v27 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v26) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v27 + 33), v26, 1);
      }
      else
      {
        *((_BYTE *)v27 + 10) = 1;
      }
    }
    AntiTamperEntry = SepGetAntiTamperEntry((__int64)v10, a3, a4, &v30);
    if ( !AntiTamperEntry )
    {
      *(_QWORD *)(a1 + 1464) = v30;
    }
    if ( (_InterlockedExchangeAdd64(v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v10);
    }
    KeAbPostRelease((ULONG_PTR)v10);
    KeLeaveCriticalRegion();
  }
LABEL_45:
  if ( v5 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&AntiTamperSessionMapLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&AntiTamperSessionMapLock);
    }
LABEL_51:
    KeAbPostRelease((ULONG_PTR)&AntiTamperSessionMapLock);
    KeLeaveCriticalRegion();
    return (unsigned int)AntiTamperEntry;
  }
  if ( v8 )
  {
LABEL_49:
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&AntiTamperSessionMapLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(&AntiTamperSessionMapLock);
    }
    goto LABEL_51;
  }
  return (unsigned int)AntiTamperEntry;
}
