/*
 * XREFs of PspSetProcessPriorityByClass
 * Callers:
 *     PspApplyJobLimitsToProcess
 *     PspSetProcessForegroundBackgroundRequest
 *     PsSetProcessPriorityByClass
 * Callees:
 *     KeSetPriorityAndQuantumProcess
 *     PspComputeQuantumAndPriority
 *     PspEnqueueProcessQosChangeNotification
 */

void __fastcall PspSetProcessPriorityByClass(__int64 a1, int a2)
{
  unsigned int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  struct _KLOCK_ENTRIES *v6; // r9
  char v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+50h] [rbp+18h] BYREF
  int v9; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0;
  v7 = 0;
  v9 = 0;
  v3 = PspComputeQuantumAndPriority(a1, a2, &v7, &v9, &v8);
  KeSetPriorityAndQuantumProcess(a1, v3, v7, v9, v8);
  PspEnqueueProcessQosChangeNotification(a1, v4, v5, v6);
}
