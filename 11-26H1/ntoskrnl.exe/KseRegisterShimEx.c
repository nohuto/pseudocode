/*
 * XREFs of KseRegisterShimEx
 * Callers:
 *     KseRegisterShim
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
 *     KsepLogError
 *     KsepLogInfo
 *     KsepPoolAllocatePaged
 *     KsepPoolFreePaged
 *     KsepValidateShimProviderAndData
 */

__int64 __fastcall KseRegisterShimEx(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int LoadedModulesList; // edi
  __int64 v9; // rcx
  _QWORD *Paged; // rsi
  struct _KLOCK_ENTRIES *v11; // r9
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v13; // rax
  void *v14; // rdx
  __int64 v15; // r8
  AutoBoost *v16; // r14
  int v17; // r9d
  unsigned int v18; // r14d
  __int64 v19; // rcx
  _QWORD *v20; // rax
  unsigned __int64 retaddr; // [rsp+58h] [rbp+0h]
  unsigned int *v22; // [rsp+60h] [rbp+8h] BYREF

  if ( !a1 )
  {
    return 3221225485LL;
  }
  if ( dword_140E66FF4 != 2 )
  {
    return 3221225473LL;
  }
  v22 = 0LL;
  LoadedModulesList = KsepGetLoadedModulesList((int **)&v22);
  if ( LoadedModulesList >= 0 )
  {
    if ( (unsigned int)KsepValidateShimProviderAndData(retaddr, v22, a1) )
    {
      Paged = KsepPoolAllocatePaged(0x28uLL);
      if ( Paged )
      {
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        v13 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E67020, 0LL, 0LL, v11);
        v16 = v13;
        if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140E67020, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(&qword_140E67020, v13, (struct _KTHREAD *)&qword_140E67020);
        }
        if ( v16 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v16, v14);
          }
          else
          {
            *((_BYTE *)v16 + 10) = 1;
          }
        }
        if ( (unsigned int)KsepIsShimRegistered((__int64)&KseEngine, *(_QWORD **)(a1 + 8), v15, 0LL) )
        {
          v18 = v17 + 2;
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E67020, 0xFFFFFFFFFFFFFFFFuLL) & 6) == (_BYTE)v17 + 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E67020);
          }
          KeAbPostRelease((ULONG_PTR)&qword_140E67020);
          KeLeaveCriticalRegion();
          v19 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
          dword_140F15524[2 * v19] = -1073741771;
          KsepHistoryErrors[2 * v19] = 131294;
          if ( ((unsigned __int8)KsepDebugFlag & (unsigned __int8)v18) != 0 )
          {
            KsepDebugPrint(v18, "KSE: Attempt to re-register shim [0x%08X]\n", **(_DWORD **)(a1 + 8));
          }
          KsepLogError(v18, "KSE: Attempt to re-register shim [0x%08X]\n", **(_DWORD **)(a1 + 8));
          KsepPoolFreePaged(Paged);
          LoadedModulesList = -1073741771;
        }
        else
        {
          Paged[2] = a1;
          *((_DWORD *)Paged + 6) = v17;
          *((_DWORD *)Paged + 7) = a3;
          Paged[4] = a4;
          v20 = (_QWORD *)qword_140E67008;
          if ( *(_UNKNOWN **)qword_140E67008 != &unk_140E67000 )
          {
            __fastfail(3u);
          }
          *Paged = &unk_140E67000;
          Paged[1] = v20;
          *v20 = Paged;
          qword_140E67008 = (__int64)Paged;
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E67020, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E67020);
          }
          KeAbPostRelease((ULONG_PTR)&qword_140E67020);
          KeLeaveCriticalRegion();
          LoadedModulesList = 0;
          *(_QWORD *)(a1 + 24) = &unk_140E67028;
          KsepHistoryMessages[((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryMessagesIndex, 1u) + 1) & 0x3F] = 131337LL;
          if ( (KsepDebugFlag & 1) != 0 )
          {
            KsepDebugPrint(2LL, "KSE: Succeeded shim [0x%08X] registration\n", **(_DWORD **)(a1 + 8));
          }
          KsepLogInfo(2, "KSE: Succeeded shim [0x%08X] registration\n", **(_DWORD **)(a1 + 8));
        }
      }
      else
      {
        LoadedModulesList = -1073741670;
      }
    }
    else
    {
      LoadedModulesList = -1073741823;
      v9 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
      dword_140F15524[2 * v9] = -1073741823;
      KsepHistoryErrors[2 * v9] = 131261;
      if ( (KsepDebugFlag & 2) != 0 )
      {
        KsepDebugPrint(2LL, "KSE: Shim [0x%08X] is not valid\n", **(_DWORD **)(a1 + 8));
      }
      KsepLogError(2, "KSE: Shim [0x%08X] is not valid\n", **(_DWORD **)(a1 + 8));
    }
  }
  if ( v22 )
  {
    KsepPoolFreePaged(v22);
  }
  return (unsigned int)LoadedModulesList;
}
