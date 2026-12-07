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
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v4; // rax
  void *v5; // rdx
  signed __int8 v6; // cf
  AutoBoost *v7; // rdi
  __int64 v8; // rdi
  _QWORD *v9; // rax
  void **v10; // rdx
  unsigned int v11; // edx
  __int64 i; // rsi
  __int64 *v13; // rcx
  __int64 **v14; // rax
  __int64 v15; // rsi
  void *v16; // rbx
  __int64 v17; // rdx
  unsigned int v18; // eax
  __int64 *v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // rdi
  void *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  void *v25; // [rsp+50h] [rbp+8h] BYREF

  v25 = 0LL;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  if ( dword_140E66FF4 != 2 || (KseEngine & 1) != 0 )
  {
    return 3221225659LL;
  }
  if ( (unsigned int)KsepIsModuleShimmed((__int64)&KseEngine, *(_QWORD *)(a1 + 48), &v25) )
  {
    v16 = v25;
    if ( v25 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v4 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&qword_140E67020, 0LL);
      v6 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E67020, 0LL);
      v7 = v4;
      if ( v6 )
      {
        ExfAcquirePushLockExclusiveEx(&qword_140E67020, v4, (struct _KTHREAD *)&qword_140E67020);
      }
      if ( v7 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v7, v5);
        }
        else
        {
          *((_BYTE *)v7 + 10) = 1;
        }
      }
      v8 = 0LL;
      if ( *((_DWORD *)v16 + 6) )
      {
        do
        {
          v17 = *(_QWORD *)(*((_QWORD *)v16 + 4) + 80 * v8 + 72);
          if ( (*(_DWORD *)(v17 + 28) & 4) == 0 && *(_QWORD *)(*(_QWORD *)(v17 + 16) + 32LL) )
          {
            guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 48));
          }
          v18 = *((_DWORD *)v16 + 6);
          v8 = (unsigned int)(v8 + 1);
        }
        while ( (unsigned int)v8 < v18 );
        v15 = 0LL;
        if ( v18 )
        {
          do
          {
            v19 = *(__int64 **)(*((_QWORD *)v16 + 4) + 80 * v15 + 72);
            if ( !*((_DWORD *)v19 + 6) )
            {
              v20 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
              dword_140F15524[2 * v20] = -1073740768;
              KsepHistoryErrors[2 * v20] = 460180;
              if ( (KsepDebugFlag & 4) != 0 )
              {
                RtlAssert("RegisteredShim->RefCount > 0", "minkernel\\ntos\\kshim\\kseloader.c", 0x594u, 0LL);
              }
            }
            --*((_DWORD *)v19 + 6);
            if ( (*((_DWORD *)v19 + 7) & 4) != 0 && !*((_DWORD *)v19 + 6) )
            {
              v13 = (__int64 *)*v19;
              if ( *(__int64 **)(*v19 + 8) != v19 )
              {
                goto LABEL_8;
              }
              v14 = (__int64 **)v19[1];
              if ( *v14 != v19 )
              {
                goto LABEL_8;
              }
              *v14 = v13;
              v13[1] = (__int64)v14;
            }
            v15 = (unsigned int)(v15 + 1);
          }
          while ( (unsigned int)v15 < *((_DWORD *)v16 + 6) );
        }
      }
      v9 = *(_QWORD **)v16;
      if ( *(void **)(*(_QWORD *)v16 + 8LL) != v16 || (v10 = (void **)*((_QWORD *)v16 + 1), *v10 != v16) )
      {
LABEL_8:
        __fastfail(3u);
      }
      *v10 = v9;
      v9[1] = v10;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E67020, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E67020);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140E67020);
      KeLeaveCriticalRegion();
      v11 = *((_DWORD *)v16 + 6);
      for ( i = 0LL; (unsigned int)i < v11; i = (unsigned int)(i + 1) )
      {
        v21 = *(_QWORD *)(*((_QWORD *)v16 + 4) + 80 * i + 72);
        v22 = *(void **)(v21 + 32);
        if ( v22 )
        {
          ObfDereferenceObject(v22);
        }
        if ( (*(_DWORD *)(v21 + 28) & 4) != 0 && !*(_DWORD *)(v21 + 24) )
        {
          KsepPoolFreePaged((void *)v21);
          v23 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryMessagesIndex, 1u) + 1) & 0x3F;
          HIDWORD(KsepHistoryMessages[v23]) = 0;
          LODWORD(KsepHistoryMessages[v23]) = 460237;
          if ( (KsepDebugFlag & 1) != 0 )
          {
            KsepDebugPrint(5LL, "KSE: Cleaned up dangling shim object [0x%08X] (unregistered while refcount >0)\n", v21);
          }
          KsepLogInfo(5, "KSE: Cleaned up dangling shim object [0x%08X] (unregistered while refcount >0)\n", v21);
        }
        v11 = *((_DWORD *)v16 + 6);
      }
      KsepDbFreeDriverShims(*((_QWORD **)v16 + 4), v11);
      KsepPoolFreePaged(v16);
      v24 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryMessagesIndex, 1u) + 1) & 0x3F;
      HIDWORD(KsepHistoryMessages[v24]) = 0;
      LODWORD(KsepHistoryMessages[v24]) = 460245;
      if ( (KsepDebugFlag & 1) != 0 )
      {
        KsepDebugPrint(5LL, "KSE: Shimmed driver unload notification processed\n");
      }
      KsepLogInfo(5, "KSE: Shimmed driver unload notification processed\n");
    }
  }
  return 0LL;
}
