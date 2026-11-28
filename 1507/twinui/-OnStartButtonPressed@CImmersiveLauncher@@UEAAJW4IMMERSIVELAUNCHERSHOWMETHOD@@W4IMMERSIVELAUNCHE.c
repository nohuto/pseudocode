/*
 * XREFs of ?OnStartButtonPressed@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x180289410
 * Callers:
 *     <none>
 * Callees:
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC (-IsStartMenuEnabled@@YA_NXZ.c)
 *     ?Dismiss@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x180288DF0 (-Dismiss@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z.c)
 *     ?ShowStartView@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x180289980 (-ShowStartView@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFL.c)
 *     ?_IsVisibleInDefaultView@CImmersiveLauncher@@AEBA_NXZ @ 0x18028A730 (-_IsVisibleInDefaultView@CImmersiveLauncher@@AEBA_NXZ.c)
 */

__int64 __fastcall CImmersiveLauncher::OnStartButtonPressed(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 result; // rax

  ++*(_DWORD *)(a1 + 96);
  if ( *(_DWORD *)(a1 + 256) == 4 || IsStartMenuEnabled() )
  {
    if ( CImmersiveLauncher::_IsVisibleInDefaultView((CImmersiveLauncher *)(a1 - 16)) )
      result = CImmersiveLauncher::Dismiss(a1, a3);
    else
      result = CImmersiveLauncher::ShowStartView(a1, a2);
  }
  else
  {
    result = 2147943568LL;
  }
  --*(_DWORD *)(a1 + 96);
  return result;
}
