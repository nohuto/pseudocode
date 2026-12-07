/*
 * XREFs of KseUnregisterShim
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KsepDebugPrint
 *     KsepIsShimRegistered
 *     KsepLogError
 *     KsepLogInfo
 *     KsepPoolFreePaged
 */

__int64 __fastcall KseUnregisterShim(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  int v7; // r14d
  AutoBoost *v8; // rax
  void *v9; // rdx
  __int64 v10; // r8
  signed __int8 v11; // cf
  AutoBoost *v12; // rbx
  int IsShimRegistered; // eax
  __int64 *v14; // rbx
  unsigned int v15; // ebp
  __int64 v16; // rcx
  __int64 *v17; // rax
  __int64 **v18; // rcx
  __int64 v19; // rcx
  __int64 *v20; // [rsp+50h] [rbp+8h] BYREF

  v20 = 0LL;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  if ( dword_140E66FF4 != 2 )
  {
    return 3221225473LL;
  }
  CurrentThread = KeGetCurrentThread();
  v7 = 0;
  --CurrentThread->KernelApcDisable;
  v8 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E67020, 0LL, 0LL, a4);
  v11 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E67020, 0LL);
  v12 = v8;
  if ( v11 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E67020, v8, (struct _KTHREAD *)&qword_140E67020);
  }
  if ( v12 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v12, v9);
    }
    else
    {
      *((_BYTE *)v12 + 10) = 1;
    }
  }
  IsShimRegistered = KsepIsShimRegistered((__int64)&KseEngine, *(_QWORD **)(a1 + 8), v10, &v20);
  v14 = v20;
  if ( IsShimRegistered )
  {
    if ( *((_DWORD *)v20 + 6) )
    {
      v15 = -1073741790;
      v16 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
      dword_140F15524[2 * v16] = -1073741790;
      KsepHistoryErrors[2 * v16] = 131426;
      if ( (KsepDebugFlag & 2) != 0 )
      {
        KsepDebugPrint(
          3LL,
          "KSE: Ending shim [0x%08X] unregistration. Shim object [0x%08X] ref count is not 0.\n",
          **(_DWORD **)(a1 + 8),
          (_DWORD)v14);
      }
      KsepLogError(
        3,
        "KSE: Ending shim [0x%08X] unregistration. Shim object [0x%08X] ref count is not 0.\n",
        **(_DWORD **)(a1 + 8),
        (_DWORD)v14);
      *((_DWORD *)v14 + 7) |= 4u;
    }
    else
    {
      v17 = (__int64 *)*v20;
      if ( *(__int64 **)(*v20 + 8) != v20 || (v18 = (__int64 **)v20[1], *v18 != v20) )
      {
        __fastfail(3u);
      }
      *v18 = v17;
      v17[1] = (__int64)v18;
      KsepHistoryMessages[((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryMessagesIndex, 1u) + 1) & 0x3F] = 131443LL;
      if ( (KsepDebugFlag & 1) != 0 )
      {
        KsepDebugPrint(3LL, "KSE: Succeeded shim [0x%08X] unregistration.\n", **(_DWORD **)(a1 + 8));
      }
      KsepLogInfo(3, "KSE: Succeeded shim [0x%08X] unregistration.\n", **(_DWORD **)(a1 + 8));
      v15 = 0;
      v7 = 1;
    }
  }
  else
  {
    v15 = -1073741772;
    v19 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    dword_140F15524[2 * v19] = -1073741772;
    KsepHistoryErrors[2 * v19] = 131455;
    if ( (KsepDebugFlag & 2) != 0 )
    {
      KsepDebugPrint(3LL, "KSE: Failed shim [0x%08X] unregistration. Shim not found.\n", **(_DWORD **)(a1 + 8));
    }
    KsepLogError(3, "KSE: Failed shim [0x%08X] unregistration. Shim not found.\n", **(_DWORD **)(a1 + 8));
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E67020, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E67020);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E67020);
  KeLeaveCriticalRegion();
  if ( v7 )
  {
    KsepPoolFreePaged(v14);
  }
  return v15;
}
