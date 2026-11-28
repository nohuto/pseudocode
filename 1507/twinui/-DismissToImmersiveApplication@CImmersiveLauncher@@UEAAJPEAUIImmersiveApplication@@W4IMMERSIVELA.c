/*
 * XREFs of ?DismissToImmersiveApplication@CImmersiveLauncher@@UEAAJPEAUIImmersiveApplication@@W4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x180288E40
 * Callers:
 *     <none>
 * Callees:
 *     ?_DismissHelper@CImmersiveLauncher@@AEAAJPEAUIImmersiveApplication@@W4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x180289DC8 (-_DismissHelper@CImmersiveLauncher@@AEAAJPEAUIImmersiveApplication@@W4IMMERSIVELAUNCHERDISMISSME.c)
 */

__int64 __fastcall CImmersiveLauncher::DismissToImmersiveApplication(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  ++*(_DWORD *)(a1 + 96);
  result = CImmersiveLauncher::_DismissHelper(a1 - 16, a2, a3);
  --*(_DWORD *)(a1 + 96);
  return result;
}
