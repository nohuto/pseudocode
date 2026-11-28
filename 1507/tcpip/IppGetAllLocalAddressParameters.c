/*
 * XREFs of IppGetAllLocalAddressParameters @ 0x1C003CB1C
 * Callers:
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C003C9E0 (IpGetAllLocalUnicastAddressParameters.c)
 *     IpGetAllLocalAnycastAddressParameters @ 0x1C015FB20 (IpGetAllLocalAnycastAddressParameters.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C015FB50 (IpGetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C003C62C (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppGetNextInterfaceOnCompartment @ 0x1C003D110 (IppGetNextInterfaceOnCompartment.c)
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppGetAddressSet @ 0x1C003D210 (IppGetAddressSet.c)
 *     IppFindCompartmentById @ 0x1C003D89C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C003D954 (IppDereferenceCompartment.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppFindInterfaceByLuid @ 0x1C0086D08 (IppFindInterfaceByLuid.c)
 *     IppGetNextInterface @ 0x1C0094B04 (IppGetNextInterface.c)
 *     IppGetNextAddress @ 0x1C009C814 (IppGetNextAddress.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall IppGetAllLocalAddressParameters(__int64 *a1, unsigned int a2, __int64 *a3)
{
  __int64 v3; // rax
  __int64 CompartmentById; // rdi
  __int64 *v5; // r13
  int v6; // r9d
  unsigned int v7; // ebx
  __int64 v8; // r14
  __int64 v10; // r15
  KIRQL v11; // di
  _QWORD *i; // rdx
  _QWORD *v13; // rsi
  KIRQL v14; // r13
  __int64 AddressOnInterface; // rax
  __int64 v16; // rdi
  int v17; // ebx
  int v19; // r9d
  __int64 InterfaceByLuid; // rax
  void *v21; // rsi
  __int64 AddressSet; // rax
  __int64 v23; // rcx
  int NextAddress; // ebx
  __int64 v25; // rax
  void *v26; // rsi
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // [rsp+20h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v30; // [rsp+28h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF
  int v32; // [rsp+B0h] [rbp+48h] BYREF
  unsigned int v33; // [rsp+B8h] [rbp+50h]
  __int64 *v34; // [rsp+C0h] [rbp+58h]
  unsigned int v35; // [rsp+C8h] [rbp+60h] BYREF

  v34 = a3;
  v33 = a2;
  v3 = *a1;
  CompartmentById = 0LL;
  v29 = 0LL;
  v5 = a3;
  v6 = *((_DWORD *)a1 + 8);
  v7 = a2;
  v8 = a1[2];
  v10 = *(_QWORD *)(v3 + 32);
  if ( v6 )
  {
    v19 = v6 - 1;
    if ( v19 )
    {
      if ( v19 != 1 )
        return 3221225485LL;
    }
    else
    {
      memset((void *)a1[2], 0, *((unsigned int *)a1 + 6));
    }
    InterfaceByLuid = IppFindInterfaceByLuid(v10, v8);
    v21 = (void *)InterfaceByLuid;
    if ( InterfaceByLuid )
    {
      AddressSet = IppGetAddressSet(InterfaceByLuid, v7);
      NextAddress = IppGetNextAddress(v23, v8 + 8, AddressSet, &v29);
      IppDereferenceInterface(v21);
      if ( NextAddress >= 0 )
      {
        v16 = v29;
        goto LABEL_17;
      }
      v7 = v33;
    }
    NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v32, &v35);
    if ( v32 != -1 )
    {
      CompartmentById = IppFindCompartmentById(v10, v35);
      if ( !CompartmentById )
        return (unsigned int)-2147483622;
    }
    while ( 1 )
    {
      v25 = CompartmentById ? IppGetNextInterfaceOnCompartment(CompartmentById, v8) : IppGetNextInterface(v10, v8);
      v26 = (void *)v25;
      if ( !v25 )
        break;
      *(_QWORD *)v8 = *(_QWORD *)(v25 + 16);
      v27 = IppGetAddressSet(v25, v7);
      v17 = IppGetNextAddress(v28, 0LL, v27, &v29);
      IppDereferenceInterface(v26);
      if ( v17 >= 0 )
        goto LABEL_31;
      v7 = v33;
    }
    v17 = -2147483622;
LABEL_31:
    if ( CompartmentById )
      IppDereferenceCompartment(CompartmentById);
    v16 = v29;
  }
  else
  {
    v11 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 17952));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v10 + 17944)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 17952));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 17944), &v30);
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 17952));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v30);
    }
    for ( i = *(_QWORD **)(v10 + 17960); i != (_QWORD *)(v10 + 17960); i = (_QWORD *)*i )
    {
      v13 = i - 19;
      if ( *(_QWORD *)v8 == *(i - 17) )
      {
        _InterlockedIncrement((volatile signed __int32 *)v13 + 36);
        goto LABEL_9;
      }
    }
    v13 = 0LL;
LABEL_9:
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 17952));
    KeLowerIrql(v11);
    if ( !v13 )
      return 3221226021LL;
    v14 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)v13 + 96);
    if ( !KeTestSpinLock(v13 + 47) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v13 + 96);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v13 + 47, &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)v13 + 96);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    AddressOnInterface = IppFindAddressOnInterfaceExUnderLock((PRTL_AVL_TABLE *)v13, (char *)(v8 + 8));
    _InterlockedDecrement((volatile signed __int32 *)v13 + 96);
    v16 = AddressOnInterface;
    KeLowerIrql(v14);
    if ( v16 )
    {
      if ( *(_DWORD *)(v16 + 24) == v33 )
      {
        v17 = 0;
      }
      else
      {
        v17 = -1073741275;
        IppDereferenceLocalAddress(v16);
        v16 = 0LL;
      }
    }
    else
    {
      v17 = -1073741275;
    }
    IppDereferenceInterface(v13);
    v5 = v34;
  }
  if ( v17 < 0 )
    return (unsigned int)v17;
LABEL_17:
  if ( *((_DWORD *)a1 + 8) )
  {
    *(_QWORD *)v8 = *(_QWORD *)(*(_QWORD *)(v16 + 8) + 16LL);
    memmove((void *)(v8 + 8), **(const void ***)(v16 + 16), *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL));
  }
  *v5 = v16;
  return 0LL;
}
