/*
 * XREFs of PsInsertVirtualizedTimer
 * Callers:
 *     ExpSetTimerObject
 *     NtCreateTimer
 * Callees:
 *     ExpTimerPause
 *     KeAcquireSpinLockAtDpcLevel
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KxReleaseSpinLock
 *     ObfReferenceObjectWithTag
 */

void __fastcall PsInsertVirtualizedTimer(KSPIN_LOCK *Object, _QWORD *a2, KSPIN_LOCK *a3, KSPIN_LOCK **a4)
{
  unsigned __int8 CurrentIrql; // bp
  PVOID *v9; // rax

  if ( (*((_DWORD *)Object + 125) & 0x40000008) == 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( a3 )
    {
      CurrentIrql = KeAcquireSpinLockRaiseToDpc(Object + 225);
      KeAcquireSpinLockAtDpcLevel(a3);
    }
    v9 = (PVOID *)Object[227];
    if ( *v9 != Object + 226 )
    {
      __fastfail(3u);
    }
    *a2 = Object + 226;
    a2[1] = v9;
    *v9 = a2;
    Object[227] = (KSPIN_LOCK)a2;
    if ( *((_BYTE *)Object + 1775) == 1 )
    {
      ExpTimerPause(
        (unsigned __int64)(a2 - 36),
        *(__int64 *)&SharedUserData.SystemTime.LowPart,
        *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart,
        1);
    }
    ObfReferenceObjectWithTag(Object, 'TVsP');
    *a4 = Object;
    if ( a3 )
    {
      KxReleaseSpinLock(a3);
      KeReleaseSpinLock(Object + 225, CurrentIrql);
    }
  }
}
