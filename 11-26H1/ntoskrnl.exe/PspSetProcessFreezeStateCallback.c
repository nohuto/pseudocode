/*
 * XREFs of PspSetProcessFreezeStateCallback
 * Callers:
 *     <none>
 * Callees:
 *     Feature_ProcesDirectSwap__private_IsEnabledDeviceUsageNoInline
 *     PspRequestProcessExecutionState
 *     PspRequestProcessExecutionStateLegacy
 */

__int64 __fastcall PspSetProcessFreezeStateCallback(__int64 a1, __int64 a2)
{
  int IsEnabledDeviceUsageNoInline; // eax
  char v5; // dl

  IsEnabledDeviceUsageNoInline = Feature_ProcesDirectSwap__private_IsEnabledDeviceUsageNoInline();
  v5 = *(_BYTE *)(a2 + 8);
  if ( IsEnabledDeviceUsageNoInline )
  {
    PspRequestProcessExecutionState(a1, v5, 0, 7);
  }
  else
  {
    PspRequestProcessExecutionStateLegacy(a1, v5, 0);
  }
  return 0LL;
}
