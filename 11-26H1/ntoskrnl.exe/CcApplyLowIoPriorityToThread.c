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
  struct _KLOCK_ENTRIES *v3; // r9
  LegacyAutoBoost *CurrentThread; // r14
  int v6; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  struct _KLOCK_ENTRIES *v10; // r9
  unsigned __int64 *v11; // rdi
  AutoBoost *v12; // rax
  void *v13; // rdx
  AutoBoost *v14; // rbp
  AutoBoost *v15; // rax
  void *v16; // rdx
  __int64 v17; // r8
  struct _SINGLE_LIST_ENTRY *v18; // r9
  AutoBoost *v19; // rbp
  __int64 v20; // r8
  struct _SINGLE_LIST_ENTRY *v21; // r9
  KPRIORITY v22; // edx
  __int64 v23; // r8
  struct _SINGLE_LIST_ENTRY *v24; // r9

  CurrentThread = (LegacyAutoBoost *)KeGetCurrentThread();
  v6 = a3[1];
  if ( !v6 )
  {
    KeBugCheckEx(0x34u, 0x51FuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  if ( a2 )
  {
    LOBYTE(v6) = CcIsWriteBehindThreadpoolAtLowPriority(a1);
    if ( !(_BYTE)v6 || *(_QWORD *)(v8 + 1256) || *(_DWORD *)(v9 + 524) || (*(_DWORD *)(v9 + 152) & 0x10000) != 0 )
    {
      return v6;
    }
    v11 = (unsigned __int64 *)(v8 + 1280);
    v12 = (AutoBoost *)KeAbPreAcquire(v8 + 1280, 0LL, 0LL, v10);
    v14 = v12;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v11, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v11, v12, (struct _KTHREAD *)v11);
    }
    if ( v14 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v14, v13);
      }
      else
      {
        *((_BYTE *)v14 + 10) = 1;
      }
    }
    if ( CcIsWriteBehindThreadpoolAtLowPriority(a1) && !*(_QWORD *)(a1 + 1256) && !a3[131] && (a3[38] & 0x10000) == 0 )
    {
      *(_QWORD *)(a1 + 1256) = CurrentThread;
      *(_QWORD *)(a1 + 1264) = a3;
      *(_DWORD *)(a1 + 1276) = PsSetIoPriorityThread(CurrentThread, 0, v23, v24);
    }
  }
  else
  {
    if ( *(LegacyAutoBoost **)(a1 + 1256) != CurrentThread )
    {
      return v6;
    }
    v11 = (unsigned __int64 *)(a1 + 1280);
    v15 = (AutoBoost *)KeAbPreAcquire(a1 + 1280, 0LL, 0LL, v3);
    v19 = v15;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v11, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v11, v15, (struct _KTHREAD *)v11);
    }
    if ( v19 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v19, v16);
      }
      else
      {
        *((_BYTE *)v19 + 10) = 1;
      }
    }
    PsSetIoPriorityThread(CurrentThread, *(_DWORD *)(a1 + 1276), v17, v18);
    v22 = *(_DWORD *)(a1 + 1272);
    if ( v22 != 32 )
    {
      KeSetPriorityThread(KeGetCurrentThread(), v22);
    }
    if ( (a3[38] & 0x20000000) != 0 )
    {
      PsBoostThreadIo(CurrentThread, 1, v20, v21);
      CcUpdateSharedCacheMapFlag((__int64)a3, 0x20000000, 0);
    }
    *(_QWORD *)(a1 + 1256) = 0LL;
    *(_QWORD *)(a1 + 1264) = 0LL;
    *(_DWORD *)(a1 + 1276) = 5;
    *(_DWORD *)(a1 + 1272) = 32;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v11, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v11);
  }
  KeAbPostRelease((ULONG_PTR)v11);
  return v6;
}
