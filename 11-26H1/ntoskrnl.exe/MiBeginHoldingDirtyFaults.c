/*
 * XREFs of MiBeginHoldingDirtyFaults
 * Callers:
 *     MiPrepareToHotPatchVad
 * Callees:
 *     MiLockWorkingSetExclusive
 *     MiMoveDirtyBitsToPfns
 *     MiUnlockWorkingSetExclusive
 */

void __fastcall MiBeginHoldingDirtyFaults(__int64 a1, _QWORD *a2)
{
  struct _KTHREAD *CurrentThread; // r8
  _KPROCESS *Process; // rsi
  KIRQL v6; // al
  _QWORD *v7; // rdx

  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  --CurrentThread->SpecialApcDisable;
  v6 = MiLockWorkingSetExclusive((_MMSUPPORT_FULL *)&Process[2].ReadyListHead.Blink);
  v7 = *(_QWORD **)(a1 + 32);
  if ( *v7 != a1 + 24 )
  {
    __fastfail(3u);
  }
  *a2 = a1 + 24;
  a2[1] = v7;
  *v7 = a2;
  *(_QWORD *)(a1 + 32) = a2;
  MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)&Process[2].ReadyListHead.Blink, v6);
  MiMoveDirtyBitsToPfns(a2[2], a2[3], 0LL, 0);
}
