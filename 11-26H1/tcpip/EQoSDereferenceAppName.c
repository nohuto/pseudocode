/*
 * XREFs of EQoSDereferenceAppName @ 0x140152A50
 * Callers:
 *     EQoSpDeleteNetPolicyBlock @ 0x14015231C (EQoSpDeleteNetPolicyBlock.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x140152528 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSCreateActiveStoreNetPolicy @ 0x14017F930 (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSpCleanupScratchTable @ 0x14025A3B0 (EQoSpCleanupScratchTable.c)
 *     EQoSpPolicyAddPacketPolicyToScratchTable @ 0x14025D7E8 (EQoSpPolicyAddPacketPolicyToScratchTable.c)
 * Callees:
 *     EQoSDeleteAppName @ 0x1401800BC (EQoSDeleteAppName.c)
 */

__int64 __fastcall EQoSDereferenceAppName(volatile signed __int32 *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(a1 + 4, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return EQoSDeleteAppName((PVOID)a1);
  return result;
}
