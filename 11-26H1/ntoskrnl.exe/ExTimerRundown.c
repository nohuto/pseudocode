/*
 * XREFs of ExTimerRundown
 * Callers:
 *     PspExitThread
 * Callees:
 *     ExpCancelTimer
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     ObDereferenceObjectExWithTag2
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

void ExTimerRundown()
{
  struct _KTHREAD *CurrentThread; // r15
  void **p_StackBase; // rsi
  KIRQL v2; // bp
  void **StackBase; // rbx
  __int16 v4; // r12
  KIRQL v5; // al
  int v6; // ebp
  bool v7; // zf
  KIRQL v8; // al
  KIRQL v9; // [rsp+60h] [rbp+8h]
  __int16 v10; // [rsp+68h] [rbp+10h] BYREF
  int v11; // [rsp+70h] [rbp+18h] BYREF

  CurrentThread = KeGetCurrentThread();
  p_StackBase = &CurrentThread[1].StackBase;
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&CurrentThread[1].StackLimit);
  StackBase = (void **)CurrentThread[1].StackBase;
  if ( StackBase != &CurrentThread[1].StackBase )
  {
    v4 = 0;
    do
    {
      ObfReferenceObjectWithTag(StackBase - 28, 'uRiT');
      KeReleaseSpinLock((PKSPIN_LOCK)&CurrentThread[1].StackLimit, v2);
      v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StackBase - 20);
      v6 = 0;
      v9 = v5;
      v7 = ((_BYTE)StackBase[10] & 1) == 0;
      v10 = 0;
      v11 = 0;
      if ( !v7 && CurrentThread == *(StackBase - 18) )
      {
        ExpCancelTimer((PKTIMER)(StackBase - 28), &v10, &v11);
        v5 = v9;
        v4 = v10;
        v6 = v11;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)StackBase - 20, v5);
      if ( v4 > 0 )
      {
        ObDereferenceObjectExWithTag2((ULONG_PTR)(StackBase - 28), v4, 1147753541LL, 1);
      }
      v4 = 0;
      if ( v6 > 0 )
      {
        ObDereferenceObjectExWithTag2((ULONG_PTR)(StackBase - 28), v6, 1097421893LL, 1);
      }
      ObfDereferenceObjectWithTag(StackBase - 28, 'uRiT');
      v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&CurrentThread[1].StackLimit);
      StackBase = (void **)*p_StackBase;
      v2 = v8;
    }
    while ( *p_StackBase != p_StackBase );
  }
  KeReleaseSpinLock((PKSPIN_LOCK)&CurrentThread[1].StackLimit, v2);
}
