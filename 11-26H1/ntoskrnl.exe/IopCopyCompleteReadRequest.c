/*
 * XREFs of IopCopyCompleteReadRequest
 * Callers:
 *     IopCopyAbortCopyReadRequest
 *     IopCopyCompleteReadIrp
 * Callees:
 *     Feature_572502330__private_IsEnabledDeviceUsageNoInline
 *     IopDequeueIrpFromFileObject
 *     IopDequeueIrpFromThread
 *     IopDropIrp
 *     IopProcessBufferedIoCompletion
 *     IopUpdateIrpTransferCount
 *     KeSetEvent
 *     ObfDereferenceObjectWithTag
 */

void __fastcall IopCopyCompleteReadRequest(__int64 a1, __int64 a2, __int64 a3, ULONG_PTR *a4)
{
  struct _KTHREAD *CurrentThread; // r14
  IRP *v5; // rdi
  ULONG_PTR v6; // rsi
  volatile signed __int64 *v7; // rbp
  void *v9; // rcx

  CurrentThread = KeGetCurrentThread();
  v5 = (IRP *)(a1 - 120);
  v6 = *a4;
  v7 = 0LL;
  if ( (*(_DWORD *)(*a4 + 80) & 0x4000000) == 0 )
  {
    KeSetEvent((PRKEVENT)(v6 + 152), 0, 0);
  }
  *(_DWORD *)(v6 + 56) = *(_DWORD *)(a1 - 72);
  if ( (*(_DWORD *)(a1 - 104) & 0x2000) != 0 )
  {
    v7 = (volatile signed __int64 *)(*(_QWORD *)(a1 - 32) & 0xFFFFFFFFFFFFFFF9uLL);
  }
  if ( !(unsigned int)Feature_572502330__private_IsEnabledDeviceUsageNoInline() )
  {
    IopProcessBufferedIoCompletion((__int64)v5);
  }
  IopUpdateIrpTransferCount((__int64)v5, v7);
  if ( (*(_DWORD *)(a1 - 104) & 0x2000) != 0 )
  {
    IopDequeueIrpFromFileObject((__int64)v5, v6);
  }
  else
  {
    *(_QWORD *)(a1 + 32) = CurrentThread;
    IopDequeueIrpFromThread(v5);
  }
  v9 = *(void **)(a1 - 40);
  if ( v9 )
  {
    ObfDereferenceObjectWithTag(v9, 'tlfD');
    *(_QWORD *)(a1 - 40) = 0LL;
  }
  IopDropIrp(v5, v6);
}
