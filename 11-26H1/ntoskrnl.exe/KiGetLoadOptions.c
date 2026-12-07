/*
 * XREFs of KiGetLoadOptions
 * Callers:
 *     CcInitializeBcbProfiler
 *     sub_140C95040
 * Callees:
 *     <none>
 */

__int64 KiGetLoadOptions()
{
  return *(_QWORD *)(KeLoaderBlock_0 + 216);
}
