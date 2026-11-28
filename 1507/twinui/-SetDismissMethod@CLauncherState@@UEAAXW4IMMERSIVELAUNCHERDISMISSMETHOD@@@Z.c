/*
 * XREFs of ?SetDismissMethod@CLauncherState@@UEAAXW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x1801611C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CLauncherState::SetDismissMethod(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 44) = a2;
}
