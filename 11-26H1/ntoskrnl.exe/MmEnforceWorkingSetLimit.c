/*
 * XREFs of MmEnforceWorkingSetLimit
 * Callers:
 *     PspAddProcessToWorkingSetChangeList
 *     PspApplyWorkingSetLimits
 *     PspApplyWorkingSetLimitsToProcess
 *     PspSetQuotaLimits
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiEnforceWorkingSetLimit
 */

__int64 __fastcall MmEnforceWorkingSetLimit(_KPROCESS *a1, char a2)
{
  int v2; // edi
  unsigned int v5; // ebx
  _OWORD v7[3]; // [rsp+20h] [rbp-48h] BYREF

  v2 = 0;
  memset(v7, 0, sizeof(v7));
  if ( KeGetCurrentThread()->ApcState.Process != a1 )
  {
    v2 = 1;
    KiStackAttachProcess(a1, 0, (__int64)v7);
  }
  v5 = MiEnforceWorkingSetLimit((__int64)&a1[2].ReadyListHead.Blink, a2);
  if ( v2 )
  {
    KiUnstackDetachProcess((__int64)v7, 0);
  }
  return v5;
}
