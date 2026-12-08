/*
 * XREFs of IpGetAllInterfaceParameters
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline
 *     IppDereferenceInterface
 *     IppFillInterfaceData
 *     IppGetNextInterfaceForThread
 *     memset
 */

__int64 __fastcall IpGetAllInterfaceParameters(__int64 a1)
{
  _QWORD *v1; // rsi
  __int64 v3; // rdi
  int ThreadObjectCompartmentId; // ebp
  KIRQL v5; // r12
  __int64 *v6; // rdx
  __int64 *i; // rbx
  signed __int64 v8; // rax
  bool v9; // cc
  signed __int64 v10; // rax
  int v11; // ecx
  KIRQL v12; // bp
  _QWORD *j; // rax
  _QWORD *NextInterfaceForThread; // rbx
  __int64 v15; // r9
  int v16; // ecx
  __int64 result; // rax
  bool *v18; // rdi
  _DWORD *v19; // rsi
  bool *v20; // rbp
  int IsEnabledDeviceUsageNoInline; // eax
  int v22; // eax
  _DWORD *v23; // rcx
  _DWORD *v24; // rdx
  _DWORD *v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // ecx
  _BYTE v29[24]; // [rsp+40h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-50h] BYREF

  v1 = *(_QWORD **)(a1 + 16);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  memset(v29, 0, sizeof(v29));
  if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) == 0 )
  {
    Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
  }
  memset(v29, 0, sizeof(v29));
  NdisGetThreadObjectCompartmentScope((__int64)KeGetCurrentThread(), (__int64)v29, (__int64)&v29[4]);
  ThreadObjectCompartmentId = *(_DWORD *)&v29[4];
  if ( !*(_DWORD *)&v29[4] )
  {
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  }
  v5 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 19888));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 19880)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 19888));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 19880), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 19888));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v6 = (__int64 *)(*(_QWORD *)(v3 + 19872)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v3 + 19868) - 1)));
  for ( i = (__int64 *)*v6; ; i = (__int64 *)*i )
  {
    if ( i == v6 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 19888));
      KeLowerIrql(v5);
      goto LABEL_15;
    }
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      break;
    }
  }
  if ( _InterlockedIncrement64(i - 2) <= 1 )
  {
    __fastfail(0xEu);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 19888));
  KeLowerIrql(v5);
  if ( i != (__int64 *)48 )
  {
    *(_OWORD *)&v29[8] = *(_OWORD *)((char *)i - 44);
    v8 = _InterlockedExchangeAdd64(i - 2, 0xFFFFFFFFFFFFFFFFuLL);
    v9 = v8 <= 1;
    v10 = v8 - 1;
    if ( v9 )
    {
      if ( v10 )
      {
        __fastfail(0xEu);
      }
      IoQueueWorkItem(
        (PIO_WORKITEM)i[10],
        (PIO_WORKITEM_ROUTINE)IppCleanupCompartmentWorkerRoutine,
        DelayedWorkQueue,
        i - 6);
    }
  }
LABEL_15:
  v11 = *(_DWORD *)(a1 + 32);
  if ( v11 )
  {
    v28 = v11 - 1;
    if ( v28 )
    {
      if ( v28 != 1 )
      {
        return 3221225485LL;
      }
    }
    else
    {
      memset(v1, 0, *(unsigned int *)(a1 + 24));
    }
    NextInterfaceForThread = IppGetNextInterfaceForThread(v3, v29, v1);
  }
  else
  {
    v12 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 19904));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 19896)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 19904));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 19896), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 19904));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    for ( j = *(_QWORD **)(v3 + 19912); ; j = (_QWORD *)*j )
    {
      if ( j == (_QWORD *)(v3 + 19912) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v3 + 19904));
        KeLowerIrql(v12);
        NextInterfaceForThread = 0LL;
        goto LABEL_25;
      }
      NextInterfaceForThread = j - 20;
      if ( *v1 == *(j - 18) )
      {
        break;
      }
    }
    if ( _InterlockedIncrement64(j - 1) <= 1 )
    {
      __fastfail(0xEu);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 19904));
    KeLowerIrql(v12);
    if ( NextInterfaceForThread )
    {
      LOBYTE(v15) = 1;
      v26 = *NextInterfaceForThread + 4LL;
      v27 = *(unsigned int *)*NextInterfaceForThread;
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( !(unsigned __int8)NetioIsCompartmentAccessibleByThread(v27, v26, 1LL, v15, (__int64)v29) )
      {
        IppDereferenceInterface(NextInterfaceForThread);
        NextInterfaceForThread = 0LL;
      }
    }
  }
LABEL_25:
  v16 = *(_DWORD *)(a1 + 32);
  if ( NextInterfaceForThread )
  {
    if ( v16 )
    {
      *v1 = NextInterfaceForThread[2];
    }
    v18 = *(bool **)(a1 + 40);
    v19 = *(_DWORD **)(a1 + 56);
    v20 = *(bool **)(a1 + 72);
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
    }
    if ( !IsEnabledDeviceUsageNoInline && *(_QWORD *)(a1 + 72) )
    {
      *(_DWORD *)(a1 + 80) = 32;
    }
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
    {
      v22 = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    }
    else
    {
      v22 = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
    }
    if ( v22 )
    {
      v23 = (_DWORD *)(a1 + 48);
      v24 = (_DWORD *)(a1 + 64);
      v25 = (_DWORD *)(a1 + 80);
      if ( !v18 )
      {
        v23 = 0LL;
      }
      if ( !v19 )
      {
        v24 = 0LL;
      }
      if ( !v20 )
      {
        v25 = 0LL;
      }
    }
    else
    {
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
    }
    IppFillInterfaceData((_DWORD **)NextInterfaceForThread, 0LL, v18, v19, v20, v23, v24, v25);
    IppDereferenceInterface(NextInterfaceForThread);
    return 0LL;
  }
  else
  {
    result = 3221226021LL;
    if ( v16 )
    {
      return 2147483674LL;
    }
  }
  return result;
}
