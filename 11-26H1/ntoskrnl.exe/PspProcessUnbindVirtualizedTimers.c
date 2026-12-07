/*
 * XREFs of PspProcessUnbindVirtualizedTimers
 * Callers:
 *     PspExitProcess
 * Callees:
 *     ExRemoveVirtualizedTimer
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 */

void __fastcall PspProcessUnbindVirtualizedTimers(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // si
  _QWORD **v4; // rbx
  _QWORD *v5; // rcx
  _QWORD *v6; // rax
  void *v7; // rax

  if ( (*(_DWORD *)(a1 + 136) & 0x10) != 0 )
  {
    v2 = (KSPIN_LOCK *)(a1 + 1800);
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1800));
    v4 = (_QWORD **)(a1 + 1808);
    while ( 1 )
    {
      v5 = *v4;
      if ( *v4 == v4 )
      {
        break;
      }
      if ( (_QWORD **)v5[1] != v4 || (v6 = (_QWORD *)*v5, *(_QWORD **)(*v5 + 8LL) != v5) )
      {
        __fastfail(3u);
      }
      *v4 = v6;
      v6[1] = v4;
      v7 = (void *)ExRemoveVirtualizedTimer((__int64)v5, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
      ObfDereferenceObjectWithTag(v7, 'TVsP');
    }
    KeReleaseSpinLock(v2, v3);
  }
}
