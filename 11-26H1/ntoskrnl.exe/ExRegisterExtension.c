/*
 * XREFs of ExRegisterExtension
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExpDereferenceHost
 *     ExpFindHost
 *     ExpVerifyCallbackResult
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall ExRegisterExtension(__int64 *a1, int a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v7; // r15
  void *v8; // rdx
  AutoBoost *v9; // rbx
  __int64 Host; // rax
  __int16 v11; // r8
  __int16 v12; // r11
  __int64 v13; // rbx
  unsigned __int16 v14; // r10
  unsigned __int16 i; // dx
  int v16; // eax
  struct _KLOCK_ENTRIES *v17; // r9
  int v18; // esi
  struct _KTHREAD *v19; // rax
  AutoBoost *v20; // rax
  void *v21; // rdx
  AutoBoost *v22; // rsi
  PVOID v23; // rcx
  int v24; // eax
  _QWORD *v25; // rcx
  _OWORD v27[5]; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v28; // [rsp+88h] [rbp+10h]

  v27[0] = 0LL;
  if ( a2 == 65537 && (*(_QWORD *)(a3 + 8) || !*(_WORD *)(a3 + 6)) )
  {
    CurrentThread = KeGetCurrentThread();
    v7 = 0LL;
    --CurrentThread->KernelApcDisable;
    v9 = (AutoBoost *)KeAbPreAcquire((__int64)&ExpHostListLock, 0LL, 0LL, a4);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpHostListLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(&ExpHostListLock, 0, v9, (struct _KLOCK_ENTRIES *)&ExpHostListLock);
    }
    if ( v9 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v9, v8);
      }
      else
      {
        *((_BYTE *)v9 + 10) = 1;
      }
    }
    v28 = *(_DWORD *)(a3 + 2);
    Host = ExpFindHost(*(_WORD *)a3, (__int64)v8, v28);
    v13 = Host;
    if ( Host )
    {
      v14 = *(_WORD *)(Host + 48);
      for ( i = 0; i < v14; i += v12 )
      {
        v16 = *(_DWORD *)(*(_QWORD *)(v13 + 40) + 16LL * i);
        if ( (_WORD)v16 == v11 && HIWORD(v16) >= HIWORD(v28) )
        {
          v7 = *(_QWORD *)(v13 + 40) + 16LL * i;
          goto LABEL_19;
        }
      }
      ExpDereferenceHost((volatile signed __int64 *)v13);
    }
    v13 = 0LL;
LABEL_19:
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpHostListLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(&ExpHostListLock);
    }
    KeAbPostRelease((ULONG_PTR)&ExpHostListLock);
    KeLeaveCriticalRegion();
    if ( !v13 )
    {
      return (unsigned int)-1073741275;
    }
    v19 = KeGetCurrentThread();
    --v19->KernelApcDisable;
    v20 = (AutoBoost *)KeAbPreAcquire(v13 + 32, 0LL, 0LL, v17);
    v22 = v20;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 32), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v13 + 32), v20, (struct _KTHREAD *)(v13 + 32));
    }
    if ( v22 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v22, v21);
      }
      else
      {
        *((_BYTE *)v22 + 10) = 1;
      }
    }
    if ( *(_QWORD *)(v13 + 96) || (*(_BYTE *)(v13 + 112) & 1) != 0 )
    {
      v18 = -1073741771;
    }
    else
    {
      DWORD1(v27[0]) = *(_DWORD *)(a3 + 2);
      *((_QWORD *)&v27[0] + 1) = v13;
      LODWORD(v27[0]) = *(_DWORD *)v7;
      if ( !*(_QWORD *)(v13 + 64)
        || (v18 = guard_dispatch_icall_no_overrides(0LL, *(_QWORD *)(v13 + 72), v27), v18 >= 0) )
      {
        v23 = *(PVOID *)(a3 + 8);
        if ( !v23 )
        {
          v23 = MmBadPointer;
        }
        *(_DWORD *)(v13 + 80) = *(_DWORD *)(a3 + 2);
        *(_QWORD *)(v13 + 96) = v23;
        *(_WORD *)(v13 + 104) = *(_WORD *)(a3 + 6);
        *(_QWORD *)(v13 + 56) = v7;
        _InterlockedExchange64((volatile __int64 *)(v13 + 88), 0LL);
        if ( *(_QWORD *)(v13 + 64) )
        {
          v24 = guard_dispatch_icall_no_overrides(1LL, *(_QWORD *)(v13 + 72), v27);
          ExpVerifyCallbackResult(1, v24);
        }
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 32), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(v13 + 32));
        }
        KeAbPostRelease(v13 + 32);
        KeLeaveCriticalRegion();
        v25 = *(_QWORD **)(a3 + 16);
        if ( v25 )
        {
          *v25 = *(_QWORD *)(v7 + 8);
        }
        *a1 = v13;
        return 0;
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 32), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v13 + 32));
    }
    KeAbPostRelease(v13 + 32);
    KeLeaveCriticalRegion();
    ExpDereferenceHost((volatile signed __int64 *)v13);
    return (unsigned int)v18;
  }
  return 3221225485LL;
}
