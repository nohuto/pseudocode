/*
 * XREFs of ?_TryForwardMessage@CImmersiveLauncherKeyStrokeForward@@AEAAJW4MESSAGE_HANDLER_MESSAGE_TYPE@@I_K_JPEA_J@Z @ 0x1802A0BB0
 * Callers:
 *     ?TryForwardMessage@CImmersiveLauncherKeyStrokeForward@@UEAAJI_K_JPEA_J@Z @ 0x1802A0AE0 (-TryForwardMessage@CImmersiveLauncherKeyStrokeForward@@UEAAJI_K_JPEA_J@Z.c)
 *     ?_TryForwardMessageFromThreadInputManager@CImmersiveLauncherKeyStrokeForward@@AEAAJI_K_J@Z @ 0x1802A0C50 (-_TryForwardMessageFromThreadInputManager@CImmersiveLauncherKeyStrokeForward@@AEAAJI_K_J@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncherKeyStrokeForward::_TryForwardMessage(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  unsigned int v6; // r10d
  __int64 v7; // rsi

  v6 = 1;
  *a6 = 0LL;
  v7 = *(_QWORD *)(a1 + 32);
  if ( v7 && *(_DWORD *)(a1 + 44) != 1 && a3 - 256 <= 9 )
    return (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, __int64, __int64, _QWORD *))(*(_QWORD *)v7 + 24LL))(
             v7,
             a2,
             a3,
             a4,
             a5,
             a6);
  return v6;
}
