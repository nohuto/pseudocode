/*
 * XREFs of ?OnEventFired@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHEREVENT@@@Z @ 0x1802892C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveLauncher::OnEventFired(__int64 a1)
{
  __int64 result; // rax

  ++*(_DWORD *)(a1 + 24);
  result = *(_DWORD *)(a1 + 184) != 4 ? 0x80070490 : 0;
  --*(_DWORD *)(a1 + 24);
  return result;
}
