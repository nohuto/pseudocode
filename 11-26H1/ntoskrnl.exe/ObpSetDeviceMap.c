/*
 * XREFs of ObpSetDeviceMap
 * Callers:
 *     NtSetInformationProcess
 *     ObpCreateDosDevicesDirectory
 *     SeGetTokenDeviceMap
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     ObDereferenceDeviceMap
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 *     ObOpenObjectByPointer
 *     ObpDeleteDeviceMap
 *     ObReferenceObjectByHandle
 *     PsGetServerSiloGlobals
 */

NTSTATUS __fastcall ObpSetDeviceMap(PVOID Object, __int64 a2, void *a3, KPROCESSOR_MODE a4, char a5, __int64 *a6)
{
  HANDLE *v6; // r15
  __int64 v8; // rbx
  NTSTATUS result; // eax
  _QWORD *v10; // rbp
  HANDLE *Pool2; // rax
  HANDLE *v12; // rdi
  int v13; // r14d
  char *ServerSiloGlobals; // rax
  struct _KTHREAD *CurrentThread; // rcx
  _QWORD *v16; // r13
  volatile signed __int32 *v17; // r14
  struct _KLOCK_ENTRIES *v18; // r9
  AutoBoost *v19; // rax
  void *v20; // rdx
  AutoBoost *v21; // rsi
  __int64 v22; // rsi
  unsigned __int64 v23; // rdx
  NTSTATUS v24; // ebx
  PVOID Objecta; // [rsp+40h] [rbp-38h] BYREF

  v6 = 0LL;
  Objecta = 0LL;
  v8 = 0LL;
  result = ObReferenceObjectByHandle(a3, 2u, ObpDirectoryObjectType, a4, &Objecta, 0LL);
  if ( result >= 0 )
  {
    v10 = Objecta;
    if ( (a5 & 4) == 0 && (*((_DWORD *)Objecta + 84) & 4) != 0 )
    {
      v24 = STATUS_INVALID_PARAMETER;
      goto LABEL_33;
    }
    Pool2 = (HANDLE *)ExAllocatePool2(POOL_FLAG_PAGED, 0x128uLL, 'mDbO');
    v12 = Pool2;
    if ( !Pool2 )
    {
      v24 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_33:
      ObfDereferenceObject(v10);
      return v24;
    }
    Pool2[30] = (HANDLE)1;
    *Pool2 = v10;
    v13 = ObOpenObjectByPointer(v10, 0x200u, 0LL, 0xF000Fu, ObpDirectoryObjectType, 0, Pool2 + 31);
    if ( v13 >= 0 )
    {
      if ( Object )
      {
        ObfReferenceObjectWithTag(Object, 'mDbO');
        v12[2] = Object;
      }
      ServerSiloGlobals = (char *)PsGetServerSiloGlobals((_EJOB *)Object);
      CurrentThread = KeGetCurrentThread();
      v16 = ServerSiloGlobals;
      --CurrentThread->SpecialApcDisable;
      v17 = (volatile signed __int32 *)(ServerSiloGlobals + 120);
      v19 = (AutoBoost *)KeAbPreAcquire((__int64)(ServerSiloGlobals + 120), 0LL, 0LL, v18);
      v21 = v19;
      if ( _interlockedbittestandset64(v17, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v16 + 15, v19, (struct _KTHREAD *)(v16 + 15));
      }
      if ( v21 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v21, v20);
        }
        else
        {
          *((_BYTE *)v21 + 10) = 1;
        }
      }
      v22 = v10[38];
      if ( v22 )
      {
        v6 = v12;
        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v22 + 240), 1uLL) <= 0 )
        {
          __fastfail(0xEu);
        }
      }
      else
      {
        v22 = (__int64)v12;
        if ( (a5 & 1) != 0 )
        {
          if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v12 + 30, 0x10uLL) <= 0 )
          {
            __fastfail(0xEu);
          }
          *v16 = (char *)v12 + 15;
        }
        v10[38] = v12;
        if ( (a5 & 2) != 0 )
        {
          v23 = *v16 & 0xFFFFFFFFFFFFFFF0uLL;
          if ( v10 != *(_QWORD **)v23 )
          {
            v12[1] = *(HANDLE *)v23;
            if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v23 + 240), 1uLL) <= 0 )
            {
              __fastfail(0xEu);
            }
            v12[3] = (HANDLE)v23;
          }
        }
      }
      if ( a2 )
      {
        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v22 + 240), 0x10uLL) <= 0 )
        {
          __fastfail(0xEu);
        }
        v8 = _InterlockedExchange64((volatile __int64 *)(a2 + 792), (v22 | 0xF) & -(__int64)(v22 != 0));
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v17, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(v16 + 15);
      }
      KeAbPostRelease((ULONG_PTR)(v16 + 15));
      KeLeaveGuardedRegion();
      if ( v6 )
      {
        v6[30] = (char *)v6[30] - 1;
        ObpDeleteDeviceMap(v6);
      }
      if ( v8 )
      {
        ObDereferenceDeviceMap(v8 & 0xFFFFFFFFFFFFFFF0uLL, (v8 & 0xF) + 1);
      }
      if ( a6 )
      {
        *a6 = v22;
      }
      else
      {
        ObDereferenceDeviceMap(v22, 1u);
      }
      return 0;
    }
    else
    {
      ObfDereferenceObject(v10);
      ExFreePoolWithTag(v12, 'mDbO');
      return v13;
    }
  }
  return result;
}
