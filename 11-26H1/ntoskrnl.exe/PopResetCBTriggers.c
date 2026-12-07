/*
 * XREFs of PopResetCBTriggers
 * Callers:
 *     PopApplyPolicy
 *     PopBatteryWorker
 * Callees:
 *     PopDiagTraceBatteryTriggerFlags
 */

__int64 __fastcall PopResetCBTriggers(unsigned __int8 a1)
{
  unsigned int v1; // r8d
  __int64 result; // rax
  int v3; // ebx
  __int64 v4; // rdx
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v5 = 0;
  LODWORD(result) = 0;
  v3 = ~a1;
  do
  {
    v4 = 32LL * (unsigned int)result;
    *(&PopCB + 8 * v1 + 91) = v3 & *(ULONG *)((char *)&PopCB + v4 + 364);
    PopDiagTraceBatteryTriggerFlags(&v5, (__int64)&PopCB + v4 + 360);
    result = v5 + 1;
    v5 = result;
    v1 = result;
  }
  while ( (unsigned int)result < 4 );
  return result;
}
