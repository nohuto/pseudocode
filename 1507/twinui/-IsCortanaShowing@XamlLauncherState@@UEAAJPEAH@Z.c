/*
 * XREFs of ?IsCortanaShowing@XamlLauncherState@@UEAAJPEAH@Z @ 0x18001B740
 * Callers:
 *     ?IsCortanaShowing@XamlLauncher@@UEAAJPEAH@Z @ 0x18001B080 (-IsCortanaShowing@XamlLauncher@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?IsCortanaVisible@XamlLauncherState@@UEAA_NXZ @ 0x180068E00 (-IsCortanaVisible@XamlLauncherState@@UEAA_NXZ.c)
 */

__int64 __fastcall XamlLauncherState::IsCortanaShowing(XamlLauncherState *this, int *a2)
{
  int IsCortanaVisible; // ecx
  __int64 result; // rax

  IsCortanaVisible = XamlLauncherState::IsCortanaVisible((XamlLauncherState *)((char *)this - 8));
  result = 0LL;
  *a2 = IsCortanaVisible;
  return result;
}
