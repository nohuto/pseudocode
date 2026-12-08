/*
 * XREFs of MmEnableProcessSvm
 * Callers:
 *     ExpShareAddressSpaceWithDevice
 * Callees:
 *     MiLockWorkingSetExclusive
 *     MiUnlockWorkingSetExclusive
 */

void MmEnableProcessSvm()
{
  _KPROCESS *Process; // rbx
  KIRQL v1; // al

  Process = KeGetCurrentThread()->ApcState.Process;
  v1 = MiLockWorkingSetExclusive((_MMSUPPORT_FULL *)&Process[2].ReadyListHead.Blink);
  BYTE3(Process[2].ContextSwitches) = HIBYTE(LODWORD(Process[2].ContextSwitches)) | 2;
  MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)&Process[2].ReadyListHead.Blink, v1);
}
