/*
 * XREFs of PsSynchronizeWithThreadInsertion
 * Callers:
 *     DbgkpPostFakeThreadMessages
 *     NtGetNextThread
 * Callees:
 *     ExfAcquireReleasePushLockExclusive
 *     KiCheckForKernelApcDelivery
 */

_QWORD *__fastcall PsSynchronizeWithThreadInsertion(__int64 a1, struct _KTHREAD *a2)
{
  _QWORD **v3; // rcx
  _QWORD *result; // rax
  signed __int32 v6[10]; // [rsp+0h] [rbp-28h] BYREF

  --a2->SpecialApcDisable;
  v3 = (_QWORD **)(a1 + 1424);
  _InterlockedOr(v6, 0);
  result = *v3;
  if ( ((unsigned __int8)*v3 & 1) != 0 )
  {
    result = (_QWORD *)ExfAcquireReleasePushLockExclusive((struct _KTHREAD *)v3);
  }
  if ( a2->SpecialApcDisable++ == -1 )
  {
    result = &a2->152;
    if ( (_QWORD *)*result != result )
    {
      return (_QWORD *)KiCheckForKernelApcDelivery();
    }
  }
  return result;
}
