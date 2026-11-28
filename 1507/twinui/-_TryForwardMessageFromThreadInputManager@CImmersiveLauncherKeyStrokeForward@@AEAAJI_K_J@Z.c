/*
 * XREFs of ?_TryForwardMessageFromThreadInputManager@CImmersiveLauncherKeyStrokeForward@@AEAAJI_K_J@Z @ 0x1802A0C50
 * Callers:
 *     ?OnKeyTraceDown@CImmersiveLauncherKeyStrokeForward@@UEAAJ_K_J@Z @ 0x1802A09A0 (-OnKeyTraceDown@CImmersiveLauncherKeyStrokeForward@@UEAAJ_K_J@Z.c)
 *     ?OnKeyTraceUp@CImmersiveLauncherKeyStrokeForward@@UEAAJ_K_J@Z @ 0x1802A09C0 (-OnKeyTraceUp@CImmersiveLauncherKeyStrokeForward@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?_TryForwardMessage@CImmersiveLauncherKeyStrokeForward@@AEAAJW4MESSAGE_HANDLER_MESSAGE_TYPE@@I_K_JPEA_J@Z @ 0x1802A0BB0 (-_TryForwardMessage@CImmersiveLauncherKeyStrokeForward@@AEAAJW4MESSAGE_HANDLER_MESSAGE_TYPE@@I_K.c)
 */

__int64 __fastcall CImmersiveLauncherKeyStrokeForward::_TryForwardMessageFromThreadInputManager(
        CImmersiveLauncherKeyStrokeForward *this,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 11) )
    CImmersiveLauncherKeyStrokeForward::_TryForwardMessage((__int64)this, 0, a2, a3, a4, &v5);
  return 1LL;
}
