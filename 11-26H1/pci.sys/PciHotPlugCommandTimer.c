/*
 * XREFs of PciHotPlugCommandTimer
 * Callers:
 *     <none>
 * Callees:
 *     PciProcessCommandCompleteInterrupt
 *     PciProcessHotPlugQueues
 */

void __fastcall PciHotPlugCommandTimer(__int64 a1, _IO_REMOVE_LOCK ***a2)
{
  _IO_REMOVE_LOCK *v3; // rdi

  v3 = **a2;
  if ( IoAcquireRemoveLockEx(v3 + 1, 0LL, File, 1u, 0x20u) >= 0 )
  {
    PciProcessCommandCompleteInterrupt((__int64)a2);
    PciProcessHotPlugQueues((__int64)a2);
    IoReleaseRemoveLockEx(v3 + 1, 0LL, 0x20u);
  }
}
