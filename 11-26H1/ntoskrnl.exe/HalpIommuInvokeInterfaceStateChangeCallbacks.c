/*
 * XREFs of HalpIommuInvokeInterfaceStateChangeCallbacks
 * Callers:
 *     HalpNotifyIommuDomainPolicyChange
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     Feature_IommuInterfacePointerReset__private_IsEnabledDeviceUsageNoInline
 *     HalpIommuDeviceGetDomainTypes
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall HalpIommuInvokeInterfaceStateChangeCallbacks(
        __int64 a1,
        char a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  __int64 v6; // rbp
  __int64 v7; // r14
  AutoBoost *v8; // rax
  signed __int8 v9; // cf
  AutoBoost *v10; // rdi
  __int64 i; // rdi
  __int64 v12; // rcx
  char v13; // si
  int DomainTypes; // eax
  int v15; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 result; // rax
  __int64 v18; // [rsp+70h] [rbp+18h] BYREF

  v6 = 0LL;
  v18 = 0LL;
  v7 = 0LL;
  v8 = (AutoBoost *)KeAbPreAcquire((__int64)&IommuInterfaceStateChangeCallbackPushLock, 0LL, 0LL, a4);
  v9 = _interlockedbittestandset64((volatile signed __int32 *)&IommuInterfaceStateChangeCallbackPushLock, 0LL);
  v10 = v8;
  if ( v9 )
  {
    ExfAcquirePushLockExclusiveEx(
      &IommuInterfaceStateChangeCallbackPushLock,
      v8,
      (struct _KTHREAD *)&IommuInterfaceStateChangeCallbackPushLock);
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v10 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  for ( i = IommuInterfaceStateChangeCallbackListHead;
        (__int64 *)i != &IommuInterfaceStateChangeCallbackListHead;
        i = *(_QWORD *)i )
  {
    v12 = *(_QWORD *)(i + 32);
    if ( *(_QWORD *)(v12 + 8) == a1 )
    {
      if ( (a2 & 1) != 0 && (*(_DWORD *)(i + 40) & 1) != 0 )
      {
        v13 = 0;
        DomainTypes = HalpIommuDeviceGetDomainTypes(v12);
        v15 = DomainTypes;
        if ( *(_DWORD *)(i + 44) != DomainTypes )
        {
          *(_DWORD *)(i + 44) = DomainTypes;
          IsEnabledDeviceUsageNoInline = Feature_IommuInterfacePointerReset__private_IsEnabledDeviceUsageNoInline();
          LODWORD(v18) = v18 | 1;
          HIDWORD(v18) = v15;
          if ( IsEnabledDeviceUsageNoInline )
          {
            v6 = *(_QWORD *)(i + 16);
            v7 = *(_QWORD *)(i + 24);
          }
          else
          {
            v13 = 1;
          }
        }
        if ( !(unsigned int)Feature_IommuInterfacePointerReset__private_IsEnabledDeviceUsageNoInline() && v13 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v18, *(_QWORD *)(i + 24));
        }
      }
      break;
    }
  }
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)&IommuInterfaceStateChangeCallbackPushLock,
          0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&IommuInterfaceStateChangeCallbackPushLock);
  }
  KeAbPostRelease((ULONG_PTR)&IommuInterfaceStateChangeCallbackPushLock);
  result = Feature_IommuInterfacePointerReset__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    if ( v6 )
    {
      return guard_dispatch_icall_no_overrides((__int64)&v18, v7);
    }
  }
  return result;
}
