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
  int ShimProvider; // edi
  int v3; // r12d
  int v4; // r13d
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v8; // rax
  void *v9; // rdx
  __int64 v10; // r8
  AutoBoost *v11; // rsi
  __int64 v12; // rsi
  _QWORD *v13; // rbp
  __int64 v14; // rcx
  int v15; // eax
  __int64 i; // rbp
  _DWORD *v17; // rsi
  __int64 v18; // rcx
  struct _KTHREAD *v19; // rax
  AutoBoost *v20; // rax
  void *v21; // rdx
  __int64 v22; // r8
  signed __int8 v23; // cf
  AutoBoost *v24; // rsi
  __int64 j; // rbp
  _DWORD *v26; // rsi
  __int64 v27; // rcx
  int *v28; // r12
  struct _KTHREAD *v29; // rax
  AutoBoost *v30; // rax
  void *v31; // rdx
  AutoBoost *v32; // rsi
  __int64 k; // rsi
  __int64 v34; // rcx
  int *v36; // [rsp+80h] [rbp+18h] BYREF

  ShimProvider = 0;
  v3 = 0;
  v36 = 0LL;
  v4 = 0;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v8 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&qword_140E67020, 0LL);
  v11 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140E67020, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E67020, v8, (struct _KTHREAD *)&qword_140E67020);
  }
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v11, v9);
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  v12 = 0LL;
  if ( a2 )
  {
    do
    {
      v13 = (_QWORD *)(80 * v12 + a1);
      if ( (unsigned int)KsepIsShimRegistered((__int64)&KseEngine, v13, v10, (_QWORD *)(80 * v12 + a1 + 72)) == 1 )
      {
        v14 = v13[9];
        v15 = *(_DWORD *)(v14 + 24);
        if ( !v15 )
        {
          v4 = 1;
        }
        *(_DWORD *)(v14 + 24) = v15 + 1;
      }
      else
      {
        v13[9] = 0LL;
        v3 = 1;
        v4 = 1;
      }
      v12 = (unsigned int)(v12 + 1);
    }
    while ( (unsigned int)v12 < a2 );
    ShimProvider = 0;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E67020, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E67020);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E67020);
  KeLeaveCriticalRegion();
  if ( v3 )
  {
    for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
    {
      v17 = (_DWORD *)(a1 + 80 * i);
      if ( !*((_QWORD *)v17 + 9) )
      {
        ShimProvider = KsepLoadShimProvider(a1 + 80 * i);
        if ( ShimProvider < 0 )
        {
          v18 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
          dword_140F15524[2 * v18] = ShimProvider;
          KsepHistoryErrors[2 * v18] = 459209;
          if ( (KsepDebugFlag & 2) != 0 )
          {
            KsepDebugPrint(6LL, "KSE: Failed to load provider for shim [0x%08X]. Status: 0x%x\n", *v17, ShimProvider);
          }
          KsepLogError(6, "KSE: Failed to load provider for shim [0x%08X]. Status: 0x%x\n", *v17, ShimProvider);
          goto LABEL_41;
        }
      }
    }
    v19 = KeGetCurrentThread();
    --v19->KernelApcDisable;
    v20 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&qword_140E67020, 0LL);
    v23 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E67020, 0LL);
    v24 = v20;
    if ( v23 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140E67020, v20, (struct _KTHREAD *)&qword_140E67020);
    }
    if ( v24 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v24, v21);
      }
      else
      {
        *((_BYTE *)v24 + 10) = 1;
      }
    }
    for ( j = 0LL; (unsigned int)j < a2; j = (unsigned int)(j + 1) )
    {
      v26 = (_DWORD *)(80 * j + a1);
      if ( !(unsigned int)KsepIsShimRegistered((__int64)&KseEngine, v26, v22, (_QWORD *)(80 * j + a1 + 72)) )
      {
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E67020, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E67020);
        }
        KeAbPostRelease((ULONG_PTR)&qword_140E67020);
        KeLeaveCriticalRegion();
        ShimProvider = -1073740782;
        v27 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
        dword_140F15524[2 * v27] = -1073740782;
        KsepHistoryErrors[2 * v27] = 459238;
        if ( (KsepDebugFlag & 2) != 0 )
        {
          KsepDebugPrint(6LL, "KSE: The provider did not register shim [0x%08X] in time\n", *v26);
        }
        KsepLogError(6, "KSE: The provider did not register shim [0x%08X] in time\n", *v26);
        goto LABEL_41;
      }
      ++*(_DWORD *)(*((_QWORD *)v26 + 9) + 24LL);
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E67020, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E67020);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E67020);
    KeLeaveCriticalRegion();
  }
  if ( v4 )
  {
    ShimProvider = KsepGetLoadedModulesList(&v36);
    if ( ShimProvider < 0 )
    {
LABEL_41:
      v28 = v36;
      goto LABEL_69;
    }
    v29 = KeGetCurrentThread();
    --v29->KernelApcDisable;
    v30 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&qword_140E67020, 0LL);
    v32 = v30;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140E67020, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140E67020, v30, (struct _KTHREAD *)&qword_140E67020);
    }
    if ( v32 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v32, v31);
      }
      else
      {
        *((_BYTE *)v32 + 10) = 1;
      }
    }
    v28 = v36;
    for ( k = 0LL; (unsigned int)k < a2; k = (unsigned int)(k + 1) )
    {
      ShimProvider = KsepResolveShimHooks(
                       (__int64)v28,
                       *(int **)(*(_QWORD *)(*(_QWORD *)(a1 + 80 * k + 72) + 16LL) + 48LL));
      if ( ShimProvider < 0 )
      {
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E67020, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E67020);
        }
        KeAbPostRelease((ULONG_PTR)&qword_140E67020);
        KeLeaveCriticalRegion();
        v34 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
        dword_140F15524[2 * v34] = ShimProvider;
        KsepHistoryErrors[2 * v34] = 459286;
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
    v28 = v36;
  }
  KsepHistoryMessages[((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryMessagesIndex, 1u) + 1) & 0x3F] = 459300LL;
  if ( (KsepDebugFlag & 1) != 0 )
  {
    KsepDebugPrint(6LL, "KSE: Successfully resolved %d shim(s).\n", a2);
  }
  KsepLogInfo(6, "KSE: Successfully resolved %d shim(s).\n", a2);
LABEL_69:
  KsepPoolFreePaged(v28);
  return (unsigned int)ShimProvider;
}
