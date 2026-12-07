/*
 * XREFs of ExInterlockedAddUlong
 * Callers:
 *     <none>
 * Callees:
 *     ExpAcquireSpinLockDisabled
 *     ExpReleaseSpinLockDisabled
 */

ULONG __stdcall ExInterlockedAddUlong(PULONG Addend, ULONG Increment, PKSPIN_LOCK Lock)
{
  char v6; // al
  ULONG v7; // ebx

  v6 = ExpAcquireSpinLockDisabled((volatile signed __int32 *)Lock);
  v7 = *Addend;
  *Addend += Increment;
  ExpReleaseSpinLockDisabled((volatile signed __int64 *)Lock, v6);
  return v7;
}
