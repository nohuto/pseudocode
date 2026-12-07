/*
 * XREFs of PopBSDiagSetTriageData
 * Callers:
 *     PopBSDiagInitialize
 *     PopDirectedDripsInitializePhase3
 *     PopInitializeBlameStack
 *     PopPowerAggregatorInitialize
 *     PopPowerButtonSuppressionInit
 * Callees:
 *     PfLockSharedAcquire
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PopBSDiagSetTriageData(int a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  __int64 v6; // rax

  v3 = a1;
  PfLockSharedAcquire((struct _KTHREAD *)&xmmword_140F0D118);
  v6 = 2 * v3;
  *((_QWORD *)&PopBlackScreenDiagContext + v6 + 10) = a2;
  *((_DWORD *)&PopBlackScreenDiagContext + 2 * v6 + 22) = a3;
  return PopReleaseRwLock((signed __int64 *)&xmmword_140F0D118);
}
