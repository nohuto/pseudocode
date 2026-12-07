/*
 * XREFs of EQoSDereferenceAppName
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy
 *     EQoSpCleanupScratchTable
 *     EQoSpDeleteNetPolicyBlock
 *     EQoSpPolicyAddPacketPolicyToScratchTable
 *     EQoSUpdateActiveStoreNetPolicy
 * Callees:
 *     EQoSDeleteAppName
 */

void __fastcall EQoSDereferenceAppName(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
  {
    EQoSDeleteAppName((_QWORD *)a1);
  }
}
