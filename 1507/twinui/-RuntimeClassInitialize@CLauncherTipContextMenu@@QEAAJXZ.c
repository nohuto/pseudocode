/*
 * XREFs of ?RuntimeClassInitialize@CLauncherTipContextMenu@@QEAAJXZ @ 0x1800F4730
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherTipContextMenu@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800F4C30 (--$MakeAndInitialize@VCLauncherTipContextMenu@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800CDD78 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?_RegisterWindowClass@CLauncherTipContextMenu@@AEAAXXZ @ 0x1800F46A8 (-_RegisterWindowClass@CLauncherTipContextMenu@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CLauncherTipContextMenu::RuntimeClassInitialize(CLauncherTipContextMenu *this)
{
  _OWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF

  CLauncherTipContextMenu::_RegisterWindowClass(this);
  v3[0] = IID_ILauncherTipContextMenu;
  v3[1] = 0LL;
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CLauncherTipContextMenu *)((char *)this + 16),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)v3,
           1LL);
}
