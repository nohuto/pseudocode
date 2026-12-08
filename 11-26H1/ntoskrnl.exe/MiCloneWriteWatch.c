/*
 * XREFs of MiCloneWriteWatch
 * Callers:
 *     MiCloneVad
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     memmove
 *     MiLocateLockedVadEvent
 */

void __fastcall MiCloneWriteWatch(__int64 a1, __int64 a2)
{
  unsigned __int64 LockedVadEvent; // rdi
  unsigned __int16 v3; // dx
  __int64 v4; // r8
  unsigned __int64 v5; // rbx
  KIRQL v6; // bp
  LONG *v7; // rcx

  LockedVadEvent = MiLocateLockedVadEvent(a1, 4u);
  v5 = MiLocateLockedVadEvent(v4, v3);
  v6 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(LockedVadEvent + 40));
  memmove(
    *(void **)(v5 + 32),
    *(const void **)(LockedVadEvent + 32),
    (unsigned __int64)(*(_QWORD *)(v5 + 24) + 7LL) >> 3);
  v7 = (LONG *)(LockedVadEvent + 40);
  if ( v6 == 17 )
  {
    ExReleaseSpinLockSharedFromDpcLevel(v7);
  }
  else
  {
    ExReleaseSpinLockShared(v7, v6);
  }
}
