/*
 * XREFs of ReleaseMagInputLock
 * Callers:
 *     _GetMagnificationMonitorInputTransform
 *     _SetMagnificationInputTransform
 *     ApplyMagInputTransform
 *     EditionMagnificationMousePosition
 *     MagpClearDesktopMonitorInputTransforms
 *     MagpSetInputTransformList
 *     TransformForInputMagnification
 * Callees:
 *     <none>
 */

__int64 __fastcall ReleaseMagInputLock(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = W32GetUserSessionState(a1, a2, a3, a4);
  _InterlockedExchange64((volatile __int64 *)(result + 67184), 0LL);
  return result;
}
