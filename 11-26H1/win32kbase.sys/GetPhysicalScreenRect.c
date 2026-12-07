/*
 * XREFs of GetPhysicalScreenRect
 * Callers:
 *     UserGetDisconnectDeviceResolutionHint
 * Callees:
 *     <none>
 */

_OWORD *__fastcall GetPhysicalScreenRect(_OWORD *a1, __int64 a2, __int64 a3)
{
  __int128 v4; // xmm0
  _OWORD *result; // rax

  v4 = *(_OWORD *)(**(_QWORD **)(W32GetUserSessionState(a1, a2, a3) + 58104) + 24LL);
  result = a1;
  *a1 = v4;
  return result;
}
