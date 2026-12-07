/*
 * XREFs of IopCompleteIoRingEntry
 * Callers:
 *     IopIoRingCompleteIrp
 *     IopIoRingDispatchCancel
 *     IopIoRingDispatchComplete
 *     IopIoRingDispatchFlush
 *     IopIoRingDispatchRead
 *     IopIoRingDispatchReadScatter
 *     IopIoRingDispatchRegisterBuffers
 *     IopIoRingDispatchRegisterFiles
 *     IopIoRingDispatchWrite
 *     IopIoRingDispatchWriteGather
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeSetEvent
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

void __fastcall IopCompleteIoRingEntry(__int64 a1, __int64 a2, _OWORD *a3, KPRIORITY a4)
{
  int *v4; // r14
  _KEVENT *v8; // rsi
  int v9; // ebx
  KIRQL v10; // al
  unsigned int v11; // ecx
  unsigned __int64 v12; // rbp
  unsigned int v13; // eax
  __int64 v14; // rdx
  char v15; // bl
  __int64 v16; // rdx
  signed __int32 v17[22]; // [rsp+0h] [rbp-58h] BYREF
  int v18; // [rsp+60h] [rbp+8h]

  v4 = *(int **)(a1 + 80);
  v18 = *(_DWORD *)(a1 + 32);
  v8 = 0LL;
  v9 = *v4;
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 104));
  v11 = v4[1];
  v12 = v10;
  v13 = v11 + 1;
  if ( v11 + 1 - v9 <= *(_DWORD *)(a1 + 28) )
  {
    v14 = 3LL * (v18 & v11);
    *(_QWORD *)&v4[2 * v14 + 2] = a2;
    *(_OWORD *)&v4[2 * v14 + 4] = *a3;
    v4[1] = v13;
    if ( *(_QWORD *)(a1 + 168) )
    {
      _InterlockedOr(v17, 0);
      if ( (v13 - *v4) % *(_DWORD *)(a1 + 28) == 1 )
      {
        v8 = *(_KEVENT **)(a1 + 168);
        ObfReferenceObjectWithTag(v8, 'tlfD');
      }
    }
  }
  v15 = 0;
  ++*(_QWORD *)(a1 + 120);
  if ( *(_BYTE *)(a1 + 160) && *(_QWORD *)(a1 + 120) == *(_QWORD *)(a1 + 128) )
  {
    *(_BYTE *)(a1 + 160) = 0;
    v15 = 1;
  }
  KxReleaseSpinLock((PKSPIN_LOCK)(a1 + 104));
  if ( v15 )
  {
    KeSetEvent((PRKEVENT)(a1 + 136), a4, 0);
  }
  if ( v8 )
  {
    KeSetEvent(v8, a4, 0);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v16) = v12;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v16);
  }
  __writecr8(v12);
  if ( v8 )
  {
    ObfDereferenceObjectWithTag(v8, 'tlfD');
  }
}
