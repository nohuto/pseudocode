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
  __int64 v2; // rcx
  char result; // al

  *(_DWORD *)(a1 + 104) &= ~1u;
  v2 = *(_QWORD *)(a1 + 112);
  if ( KeGetCurrentIrql() == 2 )
  {
    *(_BYTE *)(a1 + 72) = 17;
    return MiLockWorkingSetSharedAtDpc(v2);
  }
  else
  {
    result = MiLockWorkingSetShared(v2);
    *(_BYTE *)(a1 + 72) = result;
  }
  return result;
}
