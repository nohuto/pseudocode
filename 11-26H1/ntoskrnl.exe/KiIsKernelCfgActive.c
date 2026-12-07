/*
 * XREFs of KiIsKernelCfgActive
 * Callers:
 *     sub_140C95040
 * Callees:
 *     VslGetNestedPageProtectionFlags
 */

_BOOL8 KiIsKernelCfgActive()
{
  return (VslGetNestedPageProtectionFlags(0LL) & 0x80u) != 0LL;
}
