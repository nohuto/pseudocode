/*
 * XREFs of PopAdaptiveConsoleSessionOverrideTrigger
 * Callers:
 *     PopAdaptiveWnfCallback
 *     PopSessionConnected
 *     PopSessionConnectedV2
 * Callees:
 *     PopDiagTraceAdaptiveOverrideTriggered
 */

void __fastcall PopAdaptiveConsoleSessionOverrideTrigger(__int64 a1, int a2, int a3, int a4)
{
  __int64 v4; // r10

  v4 = 3LL * a2;
  PopAdaptiveContext[8 * v4 + 32] = 1;
  *(_QWORD *)&PopAdaptiveContext[8 * v4 + 40] = a1;
  *(_DWORD *)&PopAdaptiveContext[8 * v4 + 48] = a3;
  *(_DWORD *)&PopAdaptiveContext[8 * v4 + 52] = a4;
  PopDiagTraceAdaptiveOverrideTriggered();
}
