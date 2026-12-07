/*
 * XREFs of PsGetNativeNtdllFilePath
 * Callers:
 *     StartFirstUserProcess
 * Callees:
 *     <none>
 */

_UNKNOWN **PsGetNativeNtdllFilePath()
{
  return PspSystemDlls[0] + 2;
}
