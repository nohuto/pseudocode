/*
 * XREFs of KiIsWinPEBoot
 * Callers:
 *     KiDetermineImportOptimizationEnablement
 *     KiDetermineRetpolineEnablement
 * Callees:
 *     strstr
 */

bool __fastcall KiIsWinPEBoot(__int64 a1)
{
  const char *v1; // rcx

  v1 = *(const char **)(a1 + 216);
  return v1 && strstr(v1, "MININT") != 0LL;
}
