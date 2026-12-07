/*
 * XREFs of ExpTimerApcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KxReleaseSpinLock
 *     ObDereferenceObjectExWithTag2
 */

__int64 __fastcall ExpTimerApcRoutine(__int64 a1, _QWORD *a2)
{
  struct _KTHREAD *CurrentThread; // rdi
  KIRQL v5; // r14
  __int64 v6; // r8
  _QWORD *v7; // rax

  CurrentThread = KeGetCurrentThread();
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 - 8));
  if ( (*(_BYTE *)(a1 + 232) & 1) != 0 && CurrentThread == *(struct _KTHREAD **)(a1 + 8) )
  {
    if ( !*(_DWORD *)(a1 + 168) )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&CurrentThread[1].StackLimit);
      v6 = *(_QWORD *)(a1 + 152);
      if ( *(_QWORD *)(v6 + 8) != a1 + 152 || (v7 = *(_QWORD **)(a1 + 160), *v7 != a1 + 152) )
      {
        __fastfail(3u);
      }
      *v7 = v6;
      *(_QWORD *)(v6 + 8) = v7;
      KxReleaseSpinLock((PKSPIN_LOCK)&CurrentThread[1].StackLimit);
      *(_BYTE *)(a1 + 232) &= ~1u;
    }
  }
  else
  {
    *a2 = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 - 8), v5);
  return ObDereferenceObjectExWithTag2(a1 - 72, 1, 1097421893LL, 1);
}
