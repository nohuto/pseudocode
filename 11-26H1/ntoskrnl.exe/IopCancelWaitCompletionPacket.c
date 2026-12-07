/*
 * XREFs of IopCancelWaitCompletionPacket
 * Callers:
 *     IopCloseWaitCompletionPacket
 *     NtCancelWaitCompletionPacket
 * Callees:
 *     ?KiDeregisterObjectWaitBlock@@YAEPEAXPEAU_KWAIT_BLOCK@@@Z
 *     KeRemoveQueueEntry
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObGetAssociatedWaitObject
 */

char __fastcall IopCancelWaitCompletionPacket(_QWORD *Object, char a2, unsigned __int8 a3)
{
  void *v3; // r14
  unsigned __int64 v5; // rdi
  __int16 *AssociatedWaitObject; // rax
  char v8; // al
  void *v9; // rsi

  v3 = (void *)Object[10];
  v5 = a3;
  AssociatedWaitObject = ObGetAssociatedWaitObject((__int64)v3);
  v8 = KiDeregisterObjectWaitBlock((volatile signed __int32 *)AssociatedWaitObject, (struct _KWAIT_BLOCK *)Object);
  v9 = (void *)Object[11];
  if ( !v8 && (!a2 || !KeRemoveQueueEntry(Object[11], Object)) )
  {
    return 0;
  }
  *((_BYTE *)Object + 104) = 0;
  Object[11] = 0LL;
  KxReleaseSpinLock(Object + 12);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
  }
  __writecr8(v5);
  ObfDereferenceObjectWithTag(v3, 'tlfD');
  ObfDereferenceObjectWithTag(v9, 'tlfD');
  ObfDereferenceObjectWithTag(Object, 'tlfD');
  return 1;
}
