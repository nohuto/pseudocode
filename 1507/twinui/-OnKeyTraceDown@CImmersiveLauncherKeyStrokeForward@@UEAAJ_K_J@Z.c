/*
 * XREFs of ?OnKeyTraceDown@CImmersiveLauncherKeyStrokeForward@@UEAAJ_K_J@Z @ 0x1802A09A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveLauncherKeyStrokeForward::OnKeyTraceDown(
        CImmersiveLauncherKeyStrokeForward *this,
        unsigned __int64 a2,
        __int64 a3)
{
  return CImmersiveLauncherKeyStrokeForward::_TryForwardMessageFromThreadInputManager(
           (CImmersiveLauncherKeyStrokeForward *)((char *)this - 8),
           0x100u,
           a2,
           a3);
}
