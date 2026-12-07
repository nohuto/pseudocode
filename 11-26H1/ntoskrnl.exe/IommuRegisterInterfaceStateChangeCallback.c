/*
 * XREFs of IommuRegisterInterfaceStateChangeCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     HalpIommuDeviceGetDomainTypes
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall IommuRegisterInterfaceStateChangeCallback(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int DomainTypes; // r15d
  unsigned int v9; // ebp
  _QWORD *v10; // rax
  struct _KLOCK_ENTRIES *v11; // r9
  __int64 v12; // rsi
  volatile signed __int64 *v13; // rdi
  AutoBoost *v14; // rax
  volatile unsigned __int8 *v15; // rdx
  AutoBoost *v16; // rbx
  __int64 v17; // rcx
  struct _KLOCK_ENTRIES *v18; // r9
  AutoBoost *v19; // rax
  volatile unsigned __int8 *v20; // rdx
  AutoBoost *v21; // rbx
  __int64 *v22; // rax
  __int64 v24; // [rsp+88h] [rbp+20h] BYREF

  DomainTypes = 0;
  v24 = 0LL;
  if ( *a4 )
  {
    v10 = (_QWORD *)HalpMmAllocCtxAlloc(a1, 48LL);
    v12 = (__int64)v10;
    if ( v10 )
    {
      *v10 = 0LL;
      v13 = (volatile signed __int64 *)(a3 + 432);
      v10[1] = 0LL;
      v10[5] = 0LL;
      v10[2] = a1;
      v10[3] = a2;
      v10[4] = a3;
      v14 = (AutoBoost *)KeAbPreAcquire(a3 + 432, 0LL, 0LL, v11);
      v16 = v14;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(a3 + 432), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a3 + 432), v14, (struct _KTHREAD *)(a3 + 432));
      }
      if ( v16 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          LOBYTE(v15) = 2;
          AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v16 + 33), v15, 1);
        }
        else
        {
          *((_BYTE *)v16 + 10) = 1;
        }
      }
      if ( *(_QWORD *)(a3 + 72) )
      {
        if ( (_InterlockedExchangeAdd64(v13, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(a3 + 432));
        }
        KeAbPostRelease(a3 + 432);
        HalpMmAllocCtxFree(v17, v12);
        return (unsigned int)-1073741823;
      }
      else
      {
        ObfReferenceObjectWithTag(*(PVOID *)(a3 + 8), 'DlaH');
        *(_QWORD *)(a3 + 72) = v12;
        v19 = (AutoBoost *)KeAbPreAcquire((__int64)&IommuInterfaceStateChangeCallbackPushLock, 0LL, 0LL, v18);
        v21 = v19;
        if ( _interlockedbittestandset64((volatile signed __int32 *)&IommuInterfaceStateChangeCallbackPushLock, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(
            &IommuInterfaceStateChangeCallbackPushLock,
            v19,
            (struct _KTHREAD *)&IommuInterfaceStateChangeCallbackPushLock);
        }
        if ( v21 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            LOBYTE(v20) = 2;
            AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v21 + 33), v20, 1);
          }
          else
          {
            *((_BYTE *)v21 + 10) = 1;
          }
        }
        *(_DWORD *)(v12 + 40) = *a4;
        if ( (*a4 & 1) != 0 )
        {
          DomainTypes = HalpIommuDeviceGetDomainTypes(a3);
          *(_DWORD *)(v12 + 44) = DomainTypes;
        }
        LODWORD(v24) = *a4;
        v22 = (__int64 *)qword_140F88CD8;
        HIDWORD(v24) = DomainTypes;
        if ( *(__int64 **)qword_140F88CD8 != &IommuInterfaceStateChangeCallbackListHead )
        {
          __fastfail(3u);
        }
        *(_QWORD *)(v12 + 8) = qword_140F88CD8;
        v9 = 0;
        *(_QWORD *)v12 = &IommuInterfaceStateChangeCallbackListHead;
        *v22 = v12;
        qword_140F88CD8 = v12;
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)&IommuInterfaceStateChangeCallbackPushLock,
                0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)&IommuInterfaceStateChangeCallbackPushLock);
        }
        KeAbPostRelease((ULONG_PTR)&IommuInterfaceStateChangeCallbackPushLock);
        if ( (_InterlockedExchangeAdd64(v13, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock(v13);
        }
        KeAbPostRelease((ULONG_PTR)v13);
        guard_dispatch_icall_no_overrides((__int64)&v24, a2);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741582;
  }
  return v9;
}
