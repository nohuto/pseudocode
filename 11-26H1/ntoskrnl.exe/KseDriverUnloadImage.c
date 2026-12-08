/*
 * XREFs of KseDriverUnloadImage
 * Callers:
 *     MiUnloadSystemImage
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KsepDbFreeDriverShims
 *     KsepDebugPrint
 *     KsepIsModuleShimmed
 *     KsepLogInfo
 *     KsepPoolFreePaged
 *     ObfDereferenceObject
 *     RtlAssert
 */

__int64 __fastcall KseDriverUnloadImage(__int64 a1)
{
  struct _KLOCK_ENTRIES *v3; // r9
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v5; // rax
  void *v6; // rdx
  signed __int8 v7; // cf
  AutoBoost *v8; // rdi
  __int64 v9; // rdi
  _QWORD *v10; // rax
  void **v11; // rdx
  unsigned int v12; // edx
  __int64 i; // rsi
  __int64 *v14; // rcx
  __int64 **v15; // rax
  __int64 v16; // rsi
  void *v17; // rbx
  __int64 v18; // rdx
  unsigned int v19; // eax
  __int64 *v20; // rdi
  __int64 v21; // rcx
  __int64 v22; // rdi
  void *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  void *v26; // [rsp+50h] [rbp+8h] BYREF

  v26 = 0LL;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  if ( dword_140E66FF4 != 2 || (KseEngine & 1) != 0 )
  {
    return 3221225659LL;
  }
  if ( (unsigned int)KsepIsModuleShimmed((__int64)&KseEngine, *(_QWORD *)(a1 + 48), &v26) )
  {
    v17 = v26;
    if ( v26 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v5 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E67020, 0LL, 0LL, v3);
      v7 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E67020, 0LL);
      v8 = v5;
      if ( v7 )
      {
        ExfAcquirePushLockExclusiveEx(&qword_140E67020, v5, (struct _KTHREAD *)&qword_140E67020);
      }
      if ( v8 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v8, v6);
        }
        else
        {
          *((_BYTE *)v8 + 10) = 1;
        }
      }
      v9 = 0LL;
      if ( *((_DWORD *)v17 + 6) )
      {
        do
        {
          v18 = *(_QWORD *)(*((_QWORD *)v17 + 4) + 80 * v9 + 72);
          if ( (*(_DWORD *)(v18 + 28) & 4) == 0 && *(_QWORD *)(*(_QWORD *)(v18 + 16) + 32LL) )
          {
            guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 48));
          }
          v19 = *((_DWORD *)v17 + 6);
          v9 = (unsigned int)(v9 + 1);
        }
        while ( (unsigned int)v9 < v19 );
        v16 = 0LL;
        if ( v19 )
        {
          do
          {
            v20 = *(__int64 **)(*((_QWORD *)v17 + 4) + 80 * v16 + 72);
            if ( !*((_DWORD *)v20 + 6) )
            {
              v21 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
              dword_140F15524[2 * v21] = -1073740768;
              KsepHistoryErrors[2 * v21] = 460180;
              if ( (KsepDebugFlag & 4) != 0 )
              {
                RtlAssert("RegisteredShim->RefCount > 0", "minkernel\\ntos\\kshim\\kseloader.c", 0x594u, 0LL);
              }
            }
            --*((_DWORD *)v20 + 6);
            if ( (*((_DWORD *)v20 + 7) & 4) != 0 && !*((_DWORD *)v20 + 6) )
            {
              v14 = (__int64 *)*v20;
              if ( *(__int64 **)(*v20 + 8) != v20 )
              {
                goto LABEL_8;
              }
              v15 = (__int64 **)v20[1];
              if ( *v15 != v20 )
              {
                goto LABEL_8;
              }
              *v15 = v14;
              v14[1] = (__int64)v15;
            }
            v16 = (unsigned int)(v16 + 1);
          }
          while ( (unsigned int)v16 < *((_DWORD *)v17 + 6) );
        }
      }
      v10 = *(_QWORD **)v17;
      if ( *(void **)(*(_QWORD *)v17 + 8LL) != v17 || (v11 = (void **)*((_QWORD *)v17 + 1), *v11 != v17) )
      {
LABEL_8:
        __fastfail(3u);
      }
      *v11 = v10;
      v10[1] = v11;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E67020, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E67020);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140E67020);
      KeLeaveCriticalRegion();
      v12 = *((_DWORD *)v17 + 6);
      for ( i = 0LL; (unsigned int)i < v12; i = (unsigned int)(i + 1) )
      {
        v22 = *(_QWORD *)(*((_QWORD *)v17 + 4) + 80 * i + 72);
        v23 = *(void **)(v22 + 32);
        if ( v23 )
        {
          ObfDereferenceObject(v23);
        }
        if ( (*(_DWORD *)(v22 + 28) & 4) != 0 && !*(_DWORD *)(v22 + 24) )
        {
          KsepPoolFreePaged((void *)v22);
          v24 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryMessagesIndex, 1u) + 1) & 0x3F;
          HIDWORD(KsepHistoryMessages[v24]) = 0;
          LODWORD(KsepHistoryMessages[v24]) = 460237;
          if ( (KsepDebugFlag & 1) != 0 )
          {
            KsepDebugPrint(5LL, "KSE: Cleaned up dangling shim object [0x%08X] (unregistered while refcount >0)\n", v22);
          }
          KsepLogInfo(5, "KSE: Cleaned up dangling shim object [0x%08X] (unregistered while refcount >0)\n", v22);
        }
        v12 = *((_DWORD *)v17 + 6);
      }
      KsepDbFreeDriverShims(*((_QWORD **)v17 + 4), v12);
      KsepPoolFreePaged(v17);
      v25 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryMessagesIndex, 1u) + 1) & 0x3F;
      HIDWORD(KsepHistoryMessages[v25]) = 0;
      LODWORD(KsepHistoryMessages[v25]) = 460245;
      if ( (KsepDebugFlag & 1) != 0 )
      {
        KsepDebugPrint(5LL, "KSE: Shimmed driver unload notification processed\n");
      }
      KsepLogInfo(5, "KSE: Shimmed driver unload notification processed\n");
    }
  }
  return 0LL;
}
