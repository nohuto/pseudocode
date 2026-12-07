/*
 * XREFs of PsTerminateVsmEnclave
 * Callers:
 *     MiTerminateEnclave
 *     PsDispatchIumService
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     memset_0
 *     VslpEnterIumSecureMode
 */

NTSTATUS __fastcall PsTerminateVsmEnclave(__int64 a1, int a2)
{
  struct _KTHREAD *CurrentThread; // rax
  volatile signed __int64 *v5; // rbp
  void *v6; // rdx
  AutoBoost *v7; // rdi
  int v8; // eax
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // r14
  _QWORD *v12; // r14
  _QWORD *v13; // rcx
  __int64 v14; // rax
  _QWORD *v15; // rdx
  __int64 v16; // rcx
  NTSTATUS result; // eax
  LARGE_INTEGER *v18; // rax
  char Timeout; // [rsp+20h] [rbp-C8h]
  LARGE_INTEGER v20; // [rsp+30h] [rbp-B8h] BYREF
  _BYTE v21[8]; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+48h] [rbp-A0h]

  v20.QuadPart = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = (volatile signed __int64 *)(a1 + 48);
  v7 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 48), 0LL);
  if ( _InterlockedCompareExchange64(v5, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v5, 0LL, v7, v5);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v7, v6);
    }
    else
    {
      *((_BYTE *)v7 + 10) = 1;
    }
  }
  v8 = *(_DWORD *)(a1 + 44);
  if ( v8 )
  {
    if ( (a2 & 4) == 0 && v8 == 1 )
    {
      *(_DWORD *)(a1 + 40) = 0;
      *(_DWORD *)(a1 + 44) = 2;
      v9 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 112), 0LL);
      v11 = v9;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 112), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 112), v9, (struct _KTHREAD *)(a1 + 112));
      }
      if ( v11 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v11, v10);
        }
        else
        {
          *((_BYTE *)v11 + 10) = 1;
        }
      }
      *(_DWORD *)(a1 + 72) = 0;
      v12 = (_QWORD *)(a1 + 56);
      while ( 1 )
      {
        v13 = (_QWORD *)*v12;
        if ( (_QWORD *)*v12 == v12 )
        {
          break;
        }
        v14 = *v13;
        if ( *(_QWORD **)(*v13 + 8LL) != v13 || (v15 = (_QWORD *)v13[1], (_QWORD *)*v15 != v13) )
        {
          __fastfail(3u);
        }
        *v15 = v14;
        *(_QWORD *)(v14 + 8) = v15;
        *v13 = 0LL;
        *((_DWORD *)v13 + 10) = -1073740526;
        KeSetEvent((PRKEVENT)(v13 + 2), 0, 0);
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 112), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 112));
      }
      KeAbPostRelease(a1 + 112);
      if ( a2 >= 0 )
      {
        memset_0(v21, 0, 0x68uLL);
        v22 = *(_QWORD *)(a1 + 24);
        LOBYTE(v16) = 2;
        VslpEnterIumSecureMode(v16, 51LL, 0LL, v21, Timeout);
      }
    }
  }
  else
  {
    *(_DWORD *)(a1 + 44) = 2;
    KeSetEvent((PRKEVENT)(a1 + 80), 0, 0);
  }
  if ( _InterlockedCompareExchange64(v5, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v5);
  }
  KeAbPostRelease((ULONG_PTR)v5);
  KeLeaveCriticalRegion();
  if ( a2 < 0 )
  {
    return 0;
  }
  if ( (a2 & 5) != 0 )
  {
    v20.QuadPart = 0LL;
    v18 = &v20;
  }
  else
  {
    v18 = 0LL;
  }
  result = KeWaitForSingleObject((PVOID)(a1 + 80), Executive, KeGetCurrentThread()->PreviousMode, 0, v18);
  if ( result == STATUS_TIMEOUT )
  {
    return (a2 & 4) != 0 ? -1073740527 : 259;
  }
  return result;
}
