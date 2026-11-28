/*
 * XREFs of ?SetForwardMode@CImmersiveLauncherKeyStrokeForward@@UEAAJW4KEY_FORWARD_MODE@@@Z @ 0x180153040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveLauncherKeyStrokeForward::SetForwardMode(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 44) = a2;
  return 0LL;
}
