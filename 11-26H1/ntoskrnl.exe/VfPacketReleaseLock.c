/*
 * XREFs of VfPacketReleaseLock
 * Callers:
 *     ViSetIoBuildRequestFlag
 * Callees:
 *     VfIrpDatabaseEntryReleaseLock
 */

void __fastcall VfPacketReleaseLock(_QWORD *a1)
{
  VfIrpDatabaseEntryReleaseLock(a1);
}
