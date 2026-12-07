/*
 * XREFs of RtlpFcDoesFeatureHaveUniqueState
 * Callers:
 *     RtlpFcCalculateRequiredSizeForNewFeatureTable
 *     RtlpFcCreateAndAddFeatureFromUpdate
 * Callees:
 *     <none>
 */

bool __fastcall RtlpFcDoesFeatureHaveUniqueState(_DWORD *a1)
{
  return *a1 && (a1[1] & 0xFF70) != 0;
}
