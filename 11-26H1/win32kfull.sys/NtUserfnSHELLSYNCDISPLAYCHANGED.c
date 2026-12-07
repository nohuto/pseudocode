/*
 * XREFs of NtUserfnSHELLSYNCDISPLAYCHANGED
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 NtUserfnSHELLSYNCDISPLAYCHANGED()
{
  PtiCurrent();
  UserSetLastError(5);
  return 0LL;
}
