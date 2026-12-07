/*
 * XREFs of CcApplyLowIoPriorityToThread
 * Callers:
 *     CcWriteBehindPreProcess
 *     CcWriteBehindReleaseFile
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     CcIsWriteBehindThreadpoolAtLowPriority
 *     CcUpdateSharedCacheMapFlag
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeSetPriorityThread
 *     PsBoostThreadIo
 *     PsSetIoPriorityThread
 */

char __fastcall CcApplyLowIoPriorityToThread(__int64 a1, char a2, _DWORD *a3)
{
  LegacyAutoBoost *CurrentThread; // r14
  int v5; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned __int64 *v9; // rdi
  AutoBoost *v10; // rax
  void *v11; // rdx
  AutoBoost *v12; // rbp
  AutoBoost *v13; // rax
  void *v14; // rdx
  __int64 v15; // r8
  struct _SINGLE_LIST_ENTRY *v16; // r9
  AutoBoost *v17; // rbp
  KPRIORITY v18; // edx
  __int64 v19; // r8
  struct _SINGLE_LIST_ENTRY *v20; // r9

  CurrentThread = (LegacyAutoBoost *)KeGetCurrentThread();
  v5 = a3[1];
  if ( !v5 )
  {
    KeBugCheckEx(0x34u, 0x51FuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  if ( a2 )
  {
    LOBYTE(v5) = CcIsWriteBehindThreadpoolAtLowPriority(a1);
    if ( !(_BYTE)v5 || *(_QWORD *)(v7 + 1256) || *(_DWORD *)(v8 + 524) || (*(_DWORD *)(v8 + 152) & 0x10000) != 0 )
    {
      return v5;
    }
    v9 = (unsigned __int64 *)(v7 + 1280);
    v10 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v7 + 1280), 0LL);
    v12 = v10;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v9, v10, (struct _KTHREAD *)v9);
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
    if ( CcIsWriteBehindThreadpoolAtLowPriority(a1) && !*(_QWORD *)(a1 + 1256) && !a3[131] && (a3[38] & 0x10000) == 0 )
    {
      *(_QWORD *)(a1 + 1256) = CurrentThread;
      *(_QWORD *)(a1 + 1264) = a3;
      *(_DWORD *)(a1 + 1276) = PsSetIoPriorityThread(CurrentThread, 0, v19, v20);
    }
  }
  else
  {
    if ( *(LegacyAutoBoost **)(a1 + 1256) != CurrentThread )
    {
      return v5;
    }
    v9 = (unsigned __int64 *)(a1 + 1280);
    v13 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 1280), 0LL);
    v17 = v13;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v9, v13, (struct _KTHREAD *)v9);
    }
    if ( v17 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v17, v14);
      }
      else
      {
        *((_BYTE *)v17 + 10) = 1;
      }
    }
    PsSetIoPriorityThread(CurrentThread, *(_DWORD *)(a1 + 1276), v15, v16);
    v18 = *(_DWORD *)(a1 + 1272);
    if ( v18 != 32 )
    {
      KeSetPriorityThread(KeGetCurrentThread(), v18);
    }
    if ( (a3[38] & 0x20000000) != 0 )
    {
      PsBoostThreadIo(CurrentThread);
      CcUpdateSharedCacheMapFlag((__int64)a3, 0x20000000, 0);
    }
    *(_QWORD *)(a1 + 1256) = 0LL;
    *(_QWORD *)(a1 + 1264) = 0LL;
    *(_DWORD *)(a1 + 1276) = 5;
    *(_DWORD *)(a1 + 1272) = 32;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v9);
  }
  LOBYTE(v5) = KeAbPostRelease((ULONG_PTR)v9);
  return v5;
}
