/*
 * XREFs of BvgaAcquireDisplayOwnership
 * Callers:
 *     BvgaNotifyDisplayOwnershipChange
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 BvgaAcquireDisplayOwnership()
{
  __int64 result; // rax

  result = BvgaResetDisplayParameters;
  if ( BvgaResetDisplayParameters && BvgaDisplayState == 2 )
  {
    result = guard_dispatch_icall_no_overrides(80LL);
  }
  BvgaDisplayState = 0;
  return result;
}
