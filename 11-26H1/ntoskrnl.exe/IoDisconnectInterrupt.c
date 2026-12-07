/*
 * XREFs of IoDisconnectInterrupt
 * Callers:
 *     DifIoDisconnectInterruptWrapper
 *     IoDisconnectInterruptEx
 *     IopConnectLineBasedInterrupt
 *     IopConnectMessageBasedInterrupt
 * Callees:
 *     ExFreePoolWithTag
 *     IoAddTriageDumpDataBlock
 *     IopDestroyActiveConnectBlock
 *     IopDestroyPassiveInterruptBlock
 *     IopInitializeActiveConnectBlock
 *     KeDisconnectInterrupt
 *     KeFreeInterrupt
 *     KeLeaveCriticalRegion
 *     KeLeaveCriticalRegionThread
 *     KeRemoveQueueDpc
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     PnpTraceInterruptConnection
 */

void __stdcall IoDisconnectInterrupt(PKINTERRUPT InterruptObject)
{
  PVOID v2; // rcx
  signed __int8 v3; // bp
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v5; // rax
  __int64 v6; // r8
  SIZE_T v7; // r9
  ULONG_PTR v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  char i; // si
  __int64 v12; // rbx
  struct _KTHREAD *v13; // r9
  char v14; // dl
  char v15; // r8
  __int64 v16; // r8
  SIZE_T v17; // r9
  __int64 v18; // rcx
  _WORD *v19; // rcx
  __int64 v20; // r8
  SIZE_T v21; // r9
  __int64 v22; // rax
  __int64 v23; // rdi
  __int64 v24; // r8
  SIZE_T v25; // r9
  __int64 v26; // r8
  SIZE_T v27; // r9
  _WORD *v28; // rcx
  __int64 v29; // r8
  SIZE_T v30; // r9
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // r8
  SIZE_T v34; // r9
  signed __int32 v35[6]; // [rsp+30h] [rbp-88h] BYREF
  PVOID Object; // [rsp+48h] [rbp-70h]

  memset_0(v35, 0, 0x50uLL);
  KeRemoveQueueDpc((PRKDPC)&InterruptObject[1].MessageServiceRoutine);
  IopInitializeActiveConnectBlock((__int64)&InterruptObject[-1].IsrDpcStats.IsrCount, v35);
  v2 = Object;
  v3 = __popcnt(InterruptObject[-1].IsrDpcStats.IsrTimeStart);
  if ( Object )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    KeWaitForSingleObject(v2, Executive, 0, 0, 0LL);
  }
  KeDisconnectInterrupt(
    (__int64 *)&InterruptObject[1].InternalState,
    v3,
    (_KEVENT *)&InterruptObject[-1].IsrDpcStats.IsrCount);
  if ( Object )
  {
    KeSetEvent((PRKEVENT)Object, 0, 0);
    KeLeaveCriticalRegion();
  }
  if ( LOBYTE(InterruptObject[1].Type) )
  {
    IopDestroyPassiveInterruptBlock(HIDWORD(InterruptObject[-1].IsrDpcStats.DpcTime));
  }
  v5 = KeGetCurrentThread();
  --v5->KernelApcDisable;
  if ( LOBYTE(InterruptObject[1].Type) )
  {
    v13 = KeGetCurrentThread();
    v14 = 0;
    v15 = 0;
    if ( v3 <= 0 )
    {
      goto LABEL_20;
    }
    do
    {
      if ( *(struct _KTHREAD **)(*((_QWORD *)&InterruptObject[1].InternalState + (unsigned __int8)v15) + 152LL) == v13 )
      {
        v14 = 1;
      }
      ++v15;
    }
    while ( v15 < v3 );
    if ( !v14 )
    {
LABEL_20:
      KeWaitForSingleObject(&InterruptObject[1].InterruptListEntry, Executive, 0, 0, 0LL);
    }
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  v8 = *(_QWORD *)&InterruptObject[1].Number;
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 312);
    v10 = *(_QWORD *)(v9 + 40);
    if ( !v10 || (*(_DWORD *)(v10 + 396) & 0x20000) != 0 )
    {
      IoAddTriageDumpDataBlock(*(_QWORD *)&InterruptObject[1].Number, (PVOID)*(unsigned __int16 *)(v8 + 2), v6, v7);
      v18 = *(_QWORD *)(v8 + 8);
      if ( v18 )
      {
        IoAddTriageDumpDataBlock(v18, (PVOID)(unsigned int)*(__int16 *)(v18 + 2), v16, v17);
        v19 = (_WORD *)(*(_QWORD *)(v8 + 8) + 56LL);
        if ( *v19 )
        {
          IoAddTriageDumpDataBlock((__int64)v19, (PVOID)2, v16, v17);
          IoAddTriageDumpDataBlock(
            *(_QWORD *)(*(_QWORD *)(v8 + 8) + 64LL),
            (PVOID)*(unsigned __int16 *)(*(_QWORD *)(v8 + 8) + 56LL),
            v20,
            v21);
        }
      }
      v22 = *(_QWORD *)(v8 + 312);
      v23 = *(_QWORD *)(v22 + 40);
      if ( v23 )
      {
        IoAddTriageDumpDataBlock(*(_QWORD *)(v22 + 40), (PVOID)0x388, v16, v17);
        if ( *(_WORD *)(v23 + 40) )
        {
          IoAddTriageDumpDataBlock(v23 + 40, (PVOID)2, v24, v25);
          IoAddTriageDumpDataBlock(*(_QWORD *)(v23 + 48), (PVOID)*(unsigned __int16 *)(v23 + 40), v26, v27);
        }
        v28 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 312) + 40LL) + 56LL);
        if ( *v28 )
        {
          IoAddTriageDumpDataBlock((__int64)v28, (PVOID)2, v24, v25);
          IoAddTriageDumpDataBlock(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 312) + 40LL) + 64LL),
            (PVOID)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v8 + 312) + 40LL) + 56LL),
            v29,
            v30);
        }
        v31 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 312) + 40LL) + 16LL);
        if ( v31 && *(_WORD *)(v31 + 56) )
        {
          IoAddTriageDumpDataBlock(v31 + 56, (PVOID)2, v24, v25);
          v32 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 312) + 40LL) + 16LL);
          IoAddTriageDumpDataBlock(*(_QWORD *)(v32 + 64), (PVOID)*(unsigned __int16 *)(v32 + 56), v33, v34);
        }
      }
      KeBugCheckEx(0xCAu, 2uLL, v8, 0LL, 0LL);
    }
    _InterlockedAdd((volatile signed __int32 *)(v9 + 96), 0xFFFFFFFF);
    *(_QWORD *)&InterruptObject[1].Number = 0LL;
    ObfDereferenceObjectWithTag((PVOID)v8, 'TpnP');
  }
  for ( i = 0; i < v3; *((_QWORD *)&InterruptObject[1].InternalState + v12) = 0LL )
  {
    v12 = (unsigned __int8)i;
    KeFreeInterrupt(*((PSLIST_ENTRY *)&InterruptObject[1].InternalState + (unsigned __int8)i++));
  }
  IopDestroyActiveConnectBlock(v35);
  ExFreePoolWithTag(&InterruptObject[-1].IsrDpcStats, 0);
  PnpTraceInterruptConnection(0);
}
