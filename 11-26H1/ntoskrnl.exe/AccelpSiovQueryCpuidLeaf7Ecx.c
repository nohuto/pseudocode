/*
 * XREFs of AccelpSiovQueryCpuidLeaf7Ecx
 * Callers:
 *     AccelpSiovInternalOperationHandler
 * Callees:
 *     <none>
 */

__int64 AccelpSiovQueryCpuidLeaf7Ecx()
{
  if ( AccelCpuidLeaf7Probed == -1 )
  {
    _RAX = 7LL;
    AccelCpuidLeaf7Probed = 1;
    __asm { cpuid }
    AccelCpuidLeaf7Ecx = _RCX;
  }
  return (unsigned int)AccelCpuidLeaf7Ecx;
}
