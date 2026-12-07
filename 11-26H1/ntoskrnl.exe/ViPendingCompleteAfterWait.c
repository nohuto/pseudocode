/*
 * XREFs of ViPendingCompleteAfterWait
 * Callers:
 *     ViPendingCompleteAtDPC
 *     ViPendingWorkerThread
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     IofCompleteRequest
 *     KeAcquireSpinLockRaiseToDpc
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 *     VfIrpDatabaseEntryReleaseLock
 *     VfUtilAddressRangeRemoveCheckEmpty
 *     ViIrpDatabaseAcquireLockExclusive
 *     ViIrpDatabaseReleaseLockExclusive
 *     ViPendingQueryDeviceObject
 */

void __fastcall ViPendingCompleteAfterWait(char *P)
{
  _QWORD *v2; // rdi
  KIRQL v3; // al
  IRP *v4; // r14
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r15
  __int64 DeviceObject; // rax
  bool v7; // zf
  void *v8; // rbp
  unsigned __int64 v9; // rbx
  KIRQL v10; // [rsp+60h] [rbp+8h] BYREF

  if ( *((_DWORD *)P + 42) == 1 )
  {
    KeWaitForSingleObject(P + 104, Executive, 0, 0, 0LL);
  }
  v2 = *(_QWORD **)P;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)P + 8LL));
  v4 = (IRP *)*v2;
  *((_BYTE *)v2 + 16) = v3;
  CurrentStackLocation = v4->Tail.Overlay.CurrentStackLocation;
  *((_DWORD *)v2 + 14) &= ~0x10u;
  DeviceObject = ViPendingQueryDeviceObject((__int64)v2);
  v7 = (*((_DWORD *)v2 + 6))-- == 1;
  v8 = (void *)DeviceObject;
  v10 = 0;
  if ( v7 )
  {
    ViIrpDatabaseAcquireLockExclusive(&v10);
    v9 = *v2;
    guard_dispatch_icall_no_overrides((__int64)v2, *v2, 1LL);
    *v2 = 0LL;
    VfUtilAddressRangeRemoveCheckEmpty(
      (_QWORD *)(ViIrpDatabaseAddressRanges + 16LL * (unsigned __int8)(-125 * (v9 >> 12))),
      v9);
    ViIrpDatabaseReleaseLockExclusive(v10);
  }
  _InterlockedDecrement((volatile signed __int32 *)v2 + 5);
  VfIrpDatabaseEntryReleaseLock(v2);
  if ( !CurrentStackLocation[-1].CompletionRoutine
    || (unsigned int)guard_dispatch_icall_no_overrides(*((_QWORD *)P + 1), v4, CurrentStackLocation[-1].Context) != -1073741802 )
  {
    IofCompleteRequest(v4, P[172]);
  }
  if ( v8 )
  {
    ObfDereferenceObject(v8);
  }
  ExFreePoolWithTag(P, 0);
}
