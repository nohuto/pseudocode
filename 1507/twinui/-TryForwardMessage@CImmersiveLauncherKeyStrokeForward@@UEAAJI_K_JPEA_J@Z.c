/*
 * XREFs of ?TryForwardMessage@CImmersiveLauncherKeyStrokeForward@@UEAAJI_K_JPEA_J@Z @ 0x1802A0AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_TryForwardMessage@CImmersiveLauncherKeyStrokeForward@@AEAAJW4MESSAGE_HANDLER_MESSAGE_TYPE@@I_K_JPEA_J@Z @ 0x1802A0BB0 (-_TryForwardMessage@CImmersiveLauncherKeyStrokeForward@@AEAAJW4MESSAGE_HANDLER_MESSAGE_TYPE@@I_K.c)
 */

__int64 __fastcall CImmersiveLauncherKeyStrokeForward::TryForwardMessage(
        CImmersiveLauncherKeyStrokeForward *this,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5)
{
  *a5 = 0LL;
  return CImmersiveLauncherKeyStrokeForward::_TryForwardMessage(this, 1LL, a2, a3, a4, a5);
}
