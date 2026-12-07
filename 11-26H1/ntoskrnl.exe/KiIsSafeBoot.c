/*
 * XREFs of KiIsSafeBoot
 * Callers:
 *     KiDetermineImportOptimizationEnablement
 *     KiDetermineRetpolineEnablement
 * Callees:
 *     strstr
 */

bool __fastcall KiIsSafeBoot(__int64 a1)
{
  const char *v1; // rcx

  v1 = *(const char **)(a1 + 216);
  return v1 && strstr(v1, "SAFEBOOT:") != 0LL;
}
