/*
 * XREFs of ?IsKernelDebuggerEnabled@@YAHXZ
 * Callers:
 *     ?MilInstrumentationBreak@@YAXK_N@Z
 * Callees:
 *     <none>
 */

__int64 IsKernelDebuggerEnabled(void)
{
  if ( !byte_180128E82 )
  {
    byte_180128E82 = NtQuerySystemInformation(SystemKernelDebuggerInformation, &byte_180128E80, 2u, 0LL) >= 0;
  }
  return (unsigned __int8)byte_180128E80;
}
