/*
 * XREFs of PsSynchronizeWithThreadInsertion
 * Callers:
 *     DbgkpPostFakeThreadMessages
 *     NtGetNextThread
 * Callees:
 *     ExfAcquireReleasePushLockExclusive
 *     KiCheckForKernelApcDelivery
 */

_QWORD *__fastcall PsSynchronizeWithThreadInsertion(__int64 a1, __int64 a2)
{
  struct _KTHREAD *v3; // rcx
  _QWORD *result; // rax
  signed __int32 v6[10]; // [rsp+0h] [rbp-28h] BYREF

  --*(_WORD *)(a2 + 486);
  v3 = (struct _KTHREAD *)(a1 + 1424);
  _InterlockedOr(v6, 0);
  result = *(_QWORD **)&v3->Header.Lock;
  if ( (*(_QWORD *)&v3->Header.Lock & 1) != 0 )
  {
    result = (_QWORD *)ExfAcquireReleasePushLockExclusive(v3);
  }
  if ( (*(_WORD *)(a2 + 486))++ == 0xFFFF )
  {
    result = (_QWORD *)(a2 + 152);
    if ( (_QWORD *)*result != result )
    {
      return (_QWORD *)KiCheckForKernelApcDelivery();
    }
  }
  return result;
}
