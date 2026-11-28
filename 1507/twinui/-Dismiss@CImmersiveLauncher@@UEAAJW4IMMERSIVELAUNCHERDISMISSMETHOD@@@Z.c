/*
 * XREFs of ?Dismiss@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x180288DF0
 * Callers:
 *     ?OnShellHookMessage@CImmersiveLauncher@@UEAAJ_K_J@Z @ 0x180110FC0 (-OnShellHookMessage@CImmersiveLauncher@@UEAAJ_K_J@Z.c)
 *     ?OnStartButtonPressed@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x180289410 (-OnStartButtonPressed@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHE.c)
 * Callees:
 *     ?_DismissHelper@CImmersiveLauncher@@AEAAJPEAUIImmersiveApplication@@W4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x180289DC8 (-_DismissHelper@CImmersiveLauncher@@AEAAJPEAUIImmersiveApplication@@W4IMMERSIVELAUNCHERDISMISSME.c)
 */

__int64 __fastcall CImmersiveLauncher::Dismiss(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  ++*(_DWORD *)(a1 + 96);
  result = CImmersiveLauncher::_DismissHelper(a1 - 16, 0LL, a2);
  --*(_DWORD *)(a1 + 96);
  return result;
}
