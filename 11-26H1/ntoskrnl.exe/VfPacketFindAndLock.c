/*
 * XREFs of VfPacketFindAndLock
 * Callers:
 *     ViSetIoBuildRequestFlag
 * Callees:
 *     VfIrpDatabaseEntryFindAndLock
 */

volatile signed __int32 *__fastcall VfPacketFindAndLock(unsigned __int64 a1)
{
  return VfIrpDatabaseEntryFindAndLock(a1);
}
