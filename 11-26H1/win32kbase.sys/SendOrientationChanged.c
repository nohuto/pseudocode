/*
 * XREFs of SendOrientationChanged
 * Callers:
 *     NtSetShellCursorState
 * Callees:
 *     SendMessageTo
 */

__int64 __fastcall SendOrientationChanged(double a1)
{
  _QWORD v2[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v3; // [rsp+30h] [rbp-18h]

  *(double *)&v2[1] = a1;
  v2[0] = 5LL;
  v3 = 0LL;
  return SendMessageTo(0LL, v2, 32LL);
}
