/*
 * XREFs of IpGetAllInterfaceParameters @ 0x1400B61A0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppGetNextInterfaceForThread @ 0x140088460 (IppGetNextInterfaceForThread.c)
 *     IppFillInterfaceData @ 0x1400B6D20 (IppFillInterfaceData.c)
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline @ 0x14014FA88 (Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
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
  __int64 v15; // rcx
  __int64 result; // rax
  __int64 v17; // rdi
  __int64 v18; // rsi
  __int64 v19; // rbp
  int IsEnabledDeviceUsageNoInline; // eax
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // ecx
  _BYTE v28[24]; // [rsp+40h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-50h] BYREF

  v1 = *(_QWORD **)(a1 + 16);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  memset(v28, 0, sizeof(v28));
  if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) == 0 )
    ((void (*)(void))Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline)();
  memset(v28, 0, sizeof(v28));
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), v28, &v28[4]);
  ThreadObjectCompartmentId = *(_DWORD *)&v28[4];
  if ( !*(_DWORD *)&v28[4] )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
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
      break;
  }
  if ( _InterlockedIncrement64(i - 2) <= 1 )
    __fastfail(0xEu);
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 19888));
  KeLowerIrql(v5);
  if ( i != (__int64 *)48 )
  {
    *(_OWORD *)&v28[8] = *(_OWORD *)((char *)i - 44);
    v8 = _InterlockedExchangeAdd64(i - 2, 0xFFFFFFFFFFFFFFFFuLL);
    v9 = v8 <= 1;
    v10 = v8 - 1;
    if ( v9 )
    {
      if ( v10 )
        __fastfail(0xEu);
      IoQueueWorkItem((PIO_WORKITEM)i[10], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, i - 6);
    }
  }
LABEL_15:
  v11 = *(_DWORD *)(a1 + 32);
  if ( v11 )
  {
    v27 = v11 - 1;
    if ( v27 )
    {
      if ( v27 != 1 )
        return 3221225485LL;
    }
    else
    {
      memset(v1, 0, *(unsigned int *)(a1 + 24));
    }
    NextInterfaceForThread = IppGetNextInterfaceForThread(v3, v28, v1);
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
        break;
    }
    if ( _InterlockedIncrement64(j - 1) <= 1 )
      __fastfail(0xEu);
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 19904));
    KeLowerIrql(v12);
    if ( NextInterfaceForThread )
    {
      v25 = *NextInterfaceForThread + 4LL;
      v26 = *(unsigned int *)*NextInterfaceForThread;
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( !(unsigned __int8)NetioIsCompartmentAccessibleByThread(v26, v25, 1LL) )
      {
        IppDereferenceInterface(NextInterfaceForThread);
        NextInterfaceForThread = 0LL;
      }
    }
  }
LABEL_25:
  v15 = *(unsigned int *)(a1 + 32);
  if ( NextInterfaceForThread )
  {
    if ( (_DWORD)v15 )
      *v1 = NextInterfaceForThread[2];
    v17 = *(_QWORD *)(a1 + 40);
    v18 = *(_QWORD *)(a1 + 56);
    v19 = *(_QWORD *)(a1 + 72);
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline(v15);
    if ( !IsEnabledDeviceUsageNoInline && *(_QWORD *)(a1 + 72) )
      *(_DWORD *)(a1 + 80) = 32;
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
      v21 = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    else
      v21 = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline(v15);
    if ( v21 )
    {
      v22 = a1 + 48;
      v23 = a1 + 64;
      v24 = a1 + 80;
      if ( !v17 )
        v22 = 0LL;
      if ( !v18 )
        v23 = 0LL;
      if ( !v19 )
        v24 = 0LL;
    }
    else
    {
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
    }
    IppFillInterfaceData(NextInterfaceForThread, 0LL, v17, v18, v19, v22, v23, v24);
    IppDereferenceInterface(NextInterfaceForThread);
    return 0LL;
  }
  else
  {
    result = 3221226021LL;
    if ( (_DWORD)v15 )
      return 2147483674LL;
  }
  return result;
}
