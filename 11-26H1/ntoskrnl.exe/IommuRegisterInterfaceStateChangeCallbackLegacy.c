/*
 * XREFs of IommuRegisterInterfaceStateChangeCallbackLegacy
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     HalpIommuDeviceGetDomainTypes
 *     HalpMmAllocCtxAlloc
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall IommuRegisterInterfaceStateChangeCallbackLegacy(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  unsigned int v8; // edi
  _QWORD *v9; // rax
  __int64 v10; // rbx
  struct _KLOCK_ENTRIES *v11; // r9
  AutoBoost *v12; // rax
  volatile unsigned __int8 *v13; // rdx
  signed __int8 v14; // cf
  AutoBoost *v15; // rdi
  char v16; // r8
  __int64 *v17; // rax

  if ( *a4 )
  {
    if ( *(_QWORD *)(a3 + 72) )
    {
      return (unsigned int)-1073741823;
    }
    else
    {
      v9 = (_QWORD *)HalpMmAllocCtxAlloc(a1, 48LL);
      v10 = (__int64)v9;
      if ( v9 )
      {
        *v9 = 0LL;
        v9[1] = 0LL;
        v9[4] = 0LL;
        v9[5] = 0LL;
        v9[2] = a1;
        v9[3] = a2;
        ObfReferenceObjectWithTag(*(PVOID *)(a3 + 8), 'DlaH');
        *(_QWORD *)(v10 + 32) = a3;
        *(_QWORD *)(a3 + 72) = v10;
        v12 = (AutoBoost *)KeAbPreAcquire((__int64)&IommuInterfaceStateChangeCallbackPushLock, 0LL, 0LL, v11);
        v14 = _interlockedbittestandset64((volatile signed __int32 *)&IommuInterfaceStateChangeCallbackPushLock, 0LL);
        v15 = v12;
        if ( v14 )
        {
          ExfAcquirePushLockExclusiveEx(
            &IommuInterfaceStateChangeCallbackPushLock,
            v12,
            (struct _KTHREAD *)&IommuInterfaceStateChangeCallbackPushLock);
        }
        v16 = 1;
        if ( v15 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            LOBYTE(v13) = 2;
            AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v15 + 33), v13, 1);
          }
          else
          {
            *((_BYTE *)v15 + 10) = 1;
          }
        }
        *(_DWORD *)(v10 + 40) = *a4;
        if ( ((unsigned __int8)*a4 & (unsigned __int8)v16) != 0 )
        {
          *(_DWORD *)(v10 + 44) = HalpIommuDeviceGetDomainTypes(a3);
        }
        guard_dispatch_icall_no_overrides(v10 + 40, a2);
        v17 = (__int64 *)qword_140F88CD8;
        if ( *(__int64 **)qword_140F88CD8 != &IommuInterfaceStateChangeCallbackListHead )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v10 = &IommuInterfaceStateChangeCallbackListHead;
        v8 = 0;
        *(_QWORD *)(v10 + 8) = v17;
        *v17 = v10;
        qword_140F88CD8 = v10;
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)&IommuInterfaceStateChangeCallbackPushLock,
                0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)&IommuInterfaceStateChangeCallbackPushLock);
        }
        KeAbPostRelease((ULONG_PTR)&IommuInterfaceStateChangeCallbackPushLock);
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741582;
  }
  return v8;
}
