/*
 * XREFs of IaLpssReadClockParams
 * Callers:
 *     IaLpssSetPowerD0
 *     IaLpssSetPowerD3
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IaLpssReadClockParams(_QWORD *a1)
{
  return guard_dispatch_icall_no_overrides(*a1 + 128LL);
}
