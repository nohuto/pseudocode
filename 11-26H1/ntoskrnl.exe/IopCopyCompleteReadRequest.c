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

void __fastcall IopCopyCompleteReadRequest(__int64 a1, __int64 a2, __int64 a3, ULONG_PTR *a4, __int64 a5)
{
  struct _KTHREAD *CurrentThread; // r14
  IRP *v6; // rdi
  ULONG_PTR v7; // rsi
  volatile signed __int64 *v8; // rbp
  void *v10; // rcx

  CurrentThread = KeGetCurrentThread();
  v6 = (IRP *)(a1 - 120);
  v7 = *a4;
  v8 = 0LL;
  if ( (*(_DWORD *)(*a4 + 80) & 0x4000000) == 0 )
  {
    KeSetEvent((PRKEVENT)(v7 + 152), 0, 0);
  }
  *(_DWORD *)(v7 + 56) = *(_DWORD *)(a1 - 72);
  if ( (*(_DWORD *)(a1 - 104) & 0x2000) != 0 )
  {
    v8 = (volatile signed __int64 *)(*(_QWORD *)(a1 - 32) & 0xFFFFFFFFFFFFFFF9uLL);
  }
  if ( !(unsigned int)Feature_572502330__private_IsEnabledDeviceUsageNoInline() )
  {
    IopProcessBufferedIoCompletion(v6);
  }
  IopUpdateIrpTransferCount(v6, v8);
  if ( (*(_DWORD *)(a1 - 104) & 0x2000) != 0 )
  {
    IopDequeueIrpFromFileObject(v6, v7);
  }
  else
  {
    *(_QWORD *)(a1 + 32) = CurrentThread;
    IopDequeueIrpFromThread(v6);
  }
  v10 = *(void **)(a1 - 40);
  if ( v10 )
  {
    ObfDereferenceObjectWithTag(v10, 'tlfD');
    *(_QWORD *)(a1 - 40) = 0LL;
  }
  IopDropIrp(v6, v7);
}
