/*
 * XREFs of PspSetProcessPriorityByClassIgnoreForegroundBoost
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     KeSetPriorityAndQuantumProcess
 *     PspEnqueueProcessQosChangeNotification
 */

void __fastcall PspSetProcessPriorityByClassIgnoreForegroundBoost(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  struct _KLOCK_ENTRIES *v4; // r9

  KeSetPriorityAndQuantumProcess(a1, *(_DWORD *)&PspPriorityTable[2 * *(unsigned __int8 *)(a1 + 839)], 0, 0, 0);
  PspEnqueueProcessQosChangeNotification(a1, v2, v3, v4);
}
