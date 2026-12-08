/*
 * XREFs of MiLockProbePacketWorkingSet
 * Callers:
 *     MiProbeAndLockPacket
 *     MiProbeLeafPteAccess
 *     MiSplitReducedCommitClonePage
 * Callees:
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 */

char __fastcall MiLockProbePacketWorkingSet(__int64 a1)
{
  _KPROCESS *v2; // rcx
  char result; // al

  *(_DWORD *)(a1 + 104) &= ~1u;
  v2 = *(_KPROCESS **)(a1 + 112);
  if ( KeGetCurrentIrql() == 2 )
  {
    *(_BYTE *)(a1 + 72) = 17;
    return MiLockWorkingSetSharedAtDpc((__int64)v2);
  }
  else
  {
    result = MiLockWorkingSetShared(v2);
    *(_BYTE *)(a1 + 72) = result;
  }
  return result;
}
