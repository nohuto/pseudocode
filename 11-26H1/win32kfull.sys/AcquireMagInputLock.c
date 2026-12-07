/*
 * XREFs of AcquireMagInputLock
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

signed __int64 __fastcall AcquireMagInputLock(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct _KTHREAD *CurrentThread; // rbx
  signed __int64 result; // rax

  CurrentThread = KeGetCurrentThread();
  while ( 1 )
  {
    result = _InterlockedCompareExchange64(
               (volatile signed __int64 *)(W32GetUserSessionState(a1, a2, a3, a4) + 67184),
               (signed __int64)CurrentThread,
               0LL);
    if ( !result )
    {
      break;
    }
    UserSleep(1LL);
  }
  return result;
}
