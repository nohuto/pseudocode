/*
 * XREFs of MiProcessCommitIntact
 * Callers:
 *     MiProbeLeafPteAccess
 *     MiSplitReducedCommitClonePage
 * Callees:
 *     MiIsVadEligibleForCommitRelease
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiUnlockVadTree
 */

__int64 __fastcall MiProcessCommitIntact(unsigned __int64 a1)
{
  unsigned int v1; // ebx
  _KPROCESS *Process; // rdx
  unsigned int *p_FreezeCount; // r8
  struct _LIST_ENTRY *Address; // rax

  v1 = 1;
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( (Process[2].ContextSwitches & 0xF) == 1 )
  {
    p_FreezeCount = (unsigned int *)&unk_140E37BE0;
  }
  else
  {
    p_FreezeCount = &Process[2].FreezeCount;
  }
  if ( (HIBYTE(LODWORD(Process[2].ContextSwitches)) & 0x30) == 0x30
    && *(_QWORD *)p_FreezeCount
    && a1 < 0xFFFF800000000000uLL )
  {
    MiLockVadTree(1);
    Address = MiLocateAddress(a1);
    if ( !Address || MiIsVadEligibleForCommitRelease((__int64)Address) )
    {
      v1 = 0;
    }
    MiUnlockVadTree(1, 0x11u);
  }
  return v1;
}
