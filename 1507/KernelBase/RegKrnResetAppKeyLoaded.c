/*
 * XREFs of RegKrnResetAppKeyLoaded @ 0x1800AE030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RegKrnResetAppKeyLoaded()
{
  return (unsigned int)_InterlockedCompareExchange(&dword_1801B874C, 1, 0);
}
