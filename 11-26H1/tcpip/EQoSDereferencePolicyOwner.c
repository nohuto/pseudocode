/*
 * XREFs of EQoSDereferencePolicyOwner @ 0x14013A1E8
 * Callers:
 *     EQoSpCounterSetCallback @ 0x140144AF0 (EQoSpCounterSetCallback.c)
 *     EQoSpDeleteNetPolicyBlock @ 0x14015231C (EQoSpDeleteNetPolicyBlock.c)
 *     EQoSDispatchIoctl @ 0x14017F210 (EQoSDispatchIoctl.c)
 *     UQoSAttachClient @ 0x140182510 (UQoSAttachClient.c)
 *     UQoSCleanupClient @ 0x140182870 (UQoSCleanupClient.c)
 *     EQoSCleanupPolicyGlobals @ 0x14025B9F8 (EQoSCleanupPolicyGlobals.c)
 * Callees:
 *     EQoSDeletePolicyOwner @ 0x140180154 (EQoSDeletePolicyOwner.c)
 */

__int64 __fastcall EQoSDereferencePolicyOwner(volatile signed __int32 *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(a1 + 4, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return EQoSDeletePolicyOwner((PVOID)a1);
  return result;
}
