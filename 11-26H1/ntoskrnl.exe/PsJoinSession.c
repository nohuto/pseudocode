/*
 * XREFs of PsJoinSession
 * Callers:
 *     MmCreateProcessAddressSpace
 * Callees:
 *     PspLockProcessListExclusive
 *     PspUnlockProcessListExclusive
 */

_QWORD *__fastcall PsJoinSession(__int64 a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rsi
  _QWORD *v5; // rcx
  _QWORD *result; // rax

  if ( a2 )
  {
    *(_QWORD *)(a1 + 744) = a2;
    _InterlockedOr((volatile signed __int32 *)(a1 + 500), 0x10000u);
    CurrentThread = KeGetCurrentThread();
    PspLockProcessListExclusive((__int64)CurrentThread);
    v5 = *(_QWORD **)(a2 + 24);
    if ( *v5 != a2 + 16 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(a1 + 568) = v5;
    *(_QWORD *)(a1 + 560) = a2 + 16;
    *v5 = a1 + 560;
    *(_QWORD *)(a2 + 24) = a1 + 560;
    return PspUnlockProcessListExclusive((__int64)CurrentThread);
  }
  return result;
}
