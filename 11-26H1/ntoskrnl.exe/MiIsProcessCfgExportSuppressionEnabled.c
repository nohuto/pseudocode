/*
 * XREFs of MiIsProcessCfgExportSuppressionEnabled
 * Callers:
 *     MiCfgMarkValidEntries
 *     MiValidateUserCallTarget
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiIsProcessCfgExportSuppressionEnabled(__int64 a1)
{
  return *(_QWORD *)(*(_QWORD *)(a1 + 1040) + 1392LL) && (*(_DWORD *)(a1 + 1872) & 2) != 0;
}
