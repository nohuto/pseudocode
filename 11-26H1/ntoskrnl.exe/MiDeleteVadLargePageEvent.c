/*
 * XREFs of MiDeleteVadLargePageEvent
 * Callers:
 *     <none>
 * Callees:
 *     LOCK_ADDRESS_SPACE_SHARED
 *     MiReturnFullProcessCommitment
 *     ObfDereferenceObjectWithTag
 *     UNLOCK_ADDRESS_SPACE_SHARED
 */

_QWORD *__fastcall MiDeleteVadLargePageEvent(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v5; // rcx
  unsigned __int64 v6; // rsi
  struct _KTHREAD *CurrentThread; // rbp
  ULONG_PTR v8; // rdi
  _QWORD *result; // rax

  v5 = *(_QWORD *)(a1 + 56);
  v6 = *(_QWORD *)(a1 + 40);
  if ( !v6 )
  {
    if ( !v5 )
    {
      return result;
    }
LABEL_7:
    result = (_QWORD *)ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 56), 'tlfD');
    *(_QWORD *)(a1 + 56) = 0LL;
    return result;
  }
  CurrentThread = KeGetCurrentThread();
  v8 = *(_QWORD *)(a1 + 48);
  _InterlockedAdd64((volatile signed __int64 *)(v8 + 1392), -(__int64)v6);
  if ( v5 )
  {
    goto LABEL_7;
  }
  if ( ((__int64)CurrentThread[1].Queue & 3) != 0 )
  {
    return (_QWORD *)MiReturnFullProcessCommitment(v8, v6);
  }
  LOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, v8, a3, a4);
  MiReturnFullProcessCommitment(v8, v6);
  return UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, v8);
}
