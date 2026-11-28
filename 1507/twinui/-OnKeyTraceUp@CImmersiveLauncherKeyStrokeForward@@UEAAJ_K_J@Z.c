/*
 * XREFs of ?OnKeyTraceUp@CImmersiveLauncherKeyStrokeForward@@UEAAJ_K_J@Z @ 0x1802A09C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveLauncherKeyStrokeForward::OnKeyTraceUp(
        CImmersiveLauncherKeyStrokeForward *this,
        unsigned __int64 a2,
        __int64 a3)
{
  return CImmersiveLauncherKeyStrokeForward::_TryForwardMessageFromThreadInputManager(
           (CImmersiveLauncherKeyStrokeForward *)((char *)this - 8),
           0x101u,
           a2,
           a3);
}
