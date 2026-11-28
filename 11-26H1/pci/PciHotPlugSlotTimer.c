/*
 * XREFs of PciHotPlugSlotTimer @ 0x14001DEE0
 * Callers:
 *     <none>
 * Callees:
 *     PciProcessHotPlugQueues @ 0x14001520C (PciProcessHotPlugQueues.c)
 *     PciQueueHotPlugEvent @ 0x14001565C (PciQueueHotPlugEvent.c)
 */

void __fastcall PciHotPlugSlotTimer(__int64 a1, __int64 a2)
{
  struct _IO_REMOVE_LOCK *v3; // rdi

  v3 = ***(struct _IO_REMOVE_LOCK ****)(a2 + 16);
  if ( IoAcquireRemoveLockEx(v3 + 1, 0LL, File, 1u, 0x20u) >= 0 && (int)PciQueueHotPlugEvent(a2, 12, 0LL, 0LL) >= 0 )
  {
    PciProcessHotPlugQueues(*(_QWORD *)(a2 + 16));
    IoReleaseRemoveLockEx(v3 + 1, 0LL, 0x20u);
  }
}
