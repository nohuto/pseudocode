/*
 * XREFs of ?SetImmersiveSystemModeAtShow@CLauncherState@@UEAAXW4IMM_SYSTEM_MODE@@@Z @ 0x1801611D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CLauncherState::SetImmersiveSystemModeAtShow(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 48) = a2;
}
