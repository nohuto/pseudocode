/*
 * XREFs of NtDxgkDestroyDoorbell
 * Callers:
 *     <none>
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 NtDxgkDestroyDoorbell()
{
  WdLogSingleEntry1(2LL, -1073741637LL);
  WdLogGlobalForLineNumber = 4430;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"NtDxgkDestroyDoorbell is deprecated starting DXGK_FEATURE_USER_MODE_SUBMISSION v2, returning 0x%I64x",
    -1073741637LL,
    0LL,
    0LL,
    0LL,
    0LL);
  return 3221225659LL;
}
