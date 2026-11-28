/*
 * XREFs of IpGetAllInterfaceParameters @ 0x1C0066F20
 * Callers:
 *     <none>
 * Callees:
 *     IppGetNextInterfaceOnCompartment @ 0x1C003D110 (IppGetNextInterfaceOnCompartment.c)
 *     IppFindCompartmentById @ 0x1C003D89C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C003D954 (IppDereferenceCompartment.c)
 *     IppFillInterfaceData @ 0x1C00673D0 (IppFillInterfaceData.c)
 *     IppGetNextInterface @ 0x1C0094B04 (IppGetNextInterface.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall IpGetAllInterfaceParameters(__int64 *a1)
{
  __int64 v1; // rax
  _QWORD *v3; // r14
  int v4; // ecx
  __int64 v5; // rsi
  KIRQL v6; // bp
  _QWORD *i; // rdx
  volatile signed __int32 *NextInterface; // rbx
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  int v13; // ecx
  volatile signed __int32 *CompartmentById; // rax
  __int64 v15; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  int v17; // [rsp+80h] [rbp+8h] BYREF
  int v18; // [rsp+88h] [rbp+10h] BYREF

  v1 = *a1;
  v3 = (_QWORD *)a1[2];
  v4 = *((_DWORD *)a1 + 8);
  v5 = *(_QWORD *)(v1 + 32);
  if ( v4 )
  {
    v13 = v4 - 1;
    if ( v13 )
    {
      if ( v13 != 1 )
        return 3221225485LL;
    }
    else
    {
      memset(v3, 0, *((unsigned int *)a1 + 6));
    }
    NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v17, &v18);
    if ( v17 == -1 )
    {
      NextInterface = (volatile signed __int32 *)IppGetNextInterface(v5, v3);
    }
    else
    {
      CompartmentById = IppFindCompartmentById(v5, v18);
      v15 = (__int64)CompartmentById;
      if ( !CompartmentById )
        return *((_DWORD *)a1 + 8) != 0 ? -2147483622 : -1073741275;
      NextInterface = (volatile signed __int32 *)IppGetNextInterfaceOnCompartment((__int64)CompartmentById, v3);
      IppDereferenceCompartment(v15);
    }
  }
  else
  {
    v6 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 17952));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 17944)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 17952));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 17944), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 17952));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    for ( i = *(_QWORD **)(v5 + 17960); i != (_QWORD *)(v5 + 17960); i = (_QWORD *)*i )
    {
      NextInterface = (volatile signed __int32 *)(i - 19);
      if ( *v3 == *(i - 17) )
      {
        _InterlockedIncrement(NextInterface + 36);
        goto LABEL_9;
      }
    }
    NextInterface = 0LL;
LABEL_9:
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 17952));
    KeLowerIrql(v6);
  }
  if ( !NextInterface )
    return *((_DWORD *)a1 + 8) != 0 ? -2147483622 : -1073741275;
  if ( *((_DWORD *)a1 + 8) )
    *v3 = *((_QWORD *)NextInterface + 2);
  v9 = a1[9];
  v10 = a1[5];
  v11 = a1[7];
  if ( v9 )
    *((_DWORD *)a1 + 20) = 32;
  IppFillInterfaceData((_DWORD)NextInterface, 0, v10, v11, v9);
  if ( _InterlockedExchangeAdd(NextInterface + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(
      *((PIO_WORKITEM *)NextInterface + 17),
      IppCleanupInterfaceWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)NextInterface);
  return 0LL;
}
