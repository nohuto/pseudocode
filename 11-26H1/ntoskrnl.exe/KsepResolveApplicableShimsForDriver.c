/*
 * XREFs of KsepResolveApplicableShimsForDriver
 * Callers:
 *     KsepGetShimsForDriver
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KsepDebugPrint
 *     KsepGetLoadedModulesList
 *     KsepIsShimRegistered
 *     KsepLoadShimProvider
 *     KsepLogError
 *     KsepLogInfo
 *     KsepPoolFreePaged
 *     KsepResolveShimHooks
 */

__int64 __fastcall KsepResolveApplicableShimsForDriver(__int64 a1, unsigned int a2)
{
  struct _KLOCK_ENTRIES *v2; // r9
  int ShimProvider; // edi
  int v4; // r12d
  int v5; // r13d
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v9; // rax
  void *v10; // rdx
  __int64 v11; // r8
  AutoBoost *v12; // rsi
  __int64 v13; // rsi
  _QWORD *v14; // rbp
  __int64 v15; // rcx
  int v16; // eax
  struct _KLOCK_ENTRIES *v17; // r9
  __int64 i; // rbp
  _DWORD *v19; // rsi
  __int64 v20; // rcx
  struct _KTHREAD *v21; // rax
  AutoBoost *v22; // rax
  void *v23; // rdx
  __int64 v24; // r8
  signed __int8 v25; // cf
  AutoBoost *v26; // rsi
  __int64 j; // rbp
  _DWORD *v28; // rsi
  __int64 v29; // rcx
  int *v30; // r12
  struct _KLOCK_ENTRIES *v31; // r9
  struct _KTHREAD *v32; // rax
  AutoBoost *v33; // rax
  void *v34; // rdx
  AutoBoost *v35; // rsi
  __int64 k; // rsi
  __int64 v37; // rcx
  int *v39; // [rsp+80h] [rbp+18h] BYREF

  ShimProvider = 0;
  v4 = 0;
  v39 = 0LL;
  v5 = 0;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v9 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E67020, 0LL, 0LL, v2);
  v12 = v9;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140E67020, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E67020, v9, (struct _KTHREAD *)&qword_140E67020);
  }
  if ( v12 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v12, v10);
    }
    else
    {
      *((_BYTE *)v12 + 10) = 1;
    }
  }
  v13 = 0LL;
  if ( a2 )
  {
    do
    {
      v14 = (_QWORD *)(80 * v13 + a1);
      if ( (unsigned int)KsepIsShimRegistered((__int64)&KseEngine, v14, v11, (_QWORD *)(80 * v13 + a1 + 72)) == 1 )
      {
        v15 = v14[9];
        v16 = *(_DWORD *)(v15 + 24);
        if ( !v16 )
        {
          v5 = 1;
        }
        *(_DWORD *)(v15 + 24) = v16 + 1;
      }
      else
      {
        v14[9] = 0LL;
        v4 = 1;
        v5 = 1;
      }
      v13 = (unsigned int)(v13 + 1);
    }
    while ( (unsigned int)v13 < a2 );
    ShimProvider = 0;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E67020, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E67020);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E67020);
  KeLeaveCriticalRegion();
  if ( v4 )
  {
    for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
    {
      v19 = (_DWORD *)(a1 + 80 * i);
      if ( !*((_QWORD *)v19 + 9) )
      {
        ShimProvider = KsepLoadShimProvider(a1 + 80 * i);
        if ( ShimProvider < 0 )
        {
          v20 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
          dword_140F15524[2 * v20] = ShimProvider;
          KsepHistoryErrors[2 * v20] = 459209;
          if ( (KsepDebugFlag & 2) != 0 )
          {
            KsepDebugPrint(6LL, "KSE: Failed to load provider for shim [0x%08X]. Status: 0x%x\n", *v19, ShimProvider);
          }
          KsepLogError(6, "KSE: Failed to load provider for shim [0x%08X]. Status: 0x%x\n", *v19, ShimProvider);
          goto LABEL_41;
        }
      }
    }
    v21 = KeGetCurrentThread();
    --v21->KernelApcDisable;
    v22 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E67020, 0LL, 0LL, v17);
    v25 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E67020, 0LL);
    v26 = v22;
    if ( v25 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140E67020, v22, (struct _KTHREAD *)&qword_140E67020);
    }
    if ( v26 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v26, v23);
      }
      else
      {
        *((_BYTE *)v26 + 10) = 1;
      }
    }
    for ( j = 0LL; (unsigned int)j < a2; j = (unsigned int)(j + 1) )
    {
      v28 = (_DWORD *)(80 * j + a1);
      if ( !(unsigned int)KsepIsShimRegistered((__int64)&KseEngine, v28, v24, (_QWORD *)(80 * j + a1 + 72)) )
      {
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E67020, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E67020);
        }
        KeAbPostRelease((ULONG_PTR)&qword_140E67020);
        KeLeaveCriticalRegion();
        ShimProvider = -1073740782;
        v29 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
        dword_140F15524[2 * v29] = -1073740782;
        KsepHistoryErrors[2 * v29] = 459238;
        if ( (KsepDebugFlag & 2) != 0 )
        {
          KsepDebugPrint(6LL, "KSE: The provider did not register shim [0x%08X] in time\n", *v28);
        }
        KsepLogError(6, "KSE: The provider did not register shim [0x%08X] in time\n", *v28);
        goto LABEL_41;
      }
      ++*(_DWORD *)(*((_QWORD *)v28 + 9) + 24LL);
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E67020, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E67020);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E67020);
    KeLeaveCriticalRegion();
  }
  if ( v5 )
  {
    ShimProvider = KsepGetLoadedModulesList(&v39);
    if ( ShimProvider < 0 )
    {
LABEL_41:
      v30 = v39;
      goto LABEL_69;
    }
    v32 = KeGetCurrentThread();
    --v32->KernelApcDisable;
    v33 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E67020, 0LL, 0LL, v31);
    v35 = v33;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140E67020, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140E67020, v33, (struct _KTHREAD *)&qword_140E67020);
    }
    if ( v35 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v35, v34);
      }
      else
      {
        *((_BYTE *)v35 + 10) = 1;
      }
    }
    v30 = v39;
    for ( k = 0LL; (unsigned int)k < a2; k = (unsigned int)(k + 1) )
    {
      ShimProvider = KsepResolveShimHooks(
                       (__int64)v30,
                       *(int **)(*(_QWORD *)(*(_QWORD *)(a1 + 80 * k + 72) + 16LL) + 48LL));
      if ( ShimProvider < 0 )
      {
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E67020, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E67020);
        }
        KeAbPostRelease((ULONG_PTR)&qword_140E67020);
        KeLeaveCriticalRegion();
        v37 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
        dword_140F15524[2 * v37] = ShimProvider;
        KsepHistoryErrors[2 * v37] = 459286;
        if ( (KsepDebugFlag & 2) != 0 )
        {
          KsepDebugPrint(
            6LL,
            "KSE: Failed to resolve hooks for shim [0x%08X]. Status 0x%x.\n",
            *(_DWORD *)(a1 + 80 * k),
            ShimProvider);
        }
        KsepLogError(
          6,
          "KSE: Failed to resolve hooks for shim [0x%08X]. Status 0x%x.\n",
          *(_DWORD *)(a1 + 80 * k),
          ShimProvider);
        goto LABEL_69;
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E67020, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E67020);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E67020);
    KeLeaveCriticalRegion();
  }
  else
  {
    v30 = v39;
  }
  KsepHistoryMessages[((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryMessagesIndex, 1u) + 1) & 0x3F] = 459300LL;
  if ( (KsepDebugFlag & 1) != 0 )
  {
    KsepDebugPrint(6LL, "KSE: Successfully resolved %d shim(s).\n", a2);
  }
  KsepLogInfo(6, "KSE: Successfully resolved %d shim(s).\n", a2);
LABEL_69:
  KsepPoolFreePaged(v30);
  return (unsigned int)ShimProvider;
}
