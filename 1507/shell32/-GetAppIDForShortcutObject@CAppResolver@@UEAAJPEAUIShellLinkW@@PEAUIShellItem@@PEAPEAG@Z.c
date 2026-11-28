/*
 * XREFs of ?GetAppIDForShortcutObject@CAppResolver@@UEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z @ 0x1800127E0
 * Callers:
 *     ?GetAppIDForShortcut@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x180012720 (-GetAppIDForShortcut@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     ?_GetAppIDForShortcutImpl@CAppResolver@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z @ 0x180012570 (-_GetAppIDForShortcutImpl@CAppResolver@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolver::GetAppIDForShortcutObject(
        CAppResolverCacheManager **this,
        struct IShellLinkW *a2,
        struct IShellItem *a3,
        unsigned __int16 **a4)
{
  int AppIDForShortcutImpl; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  AppIDForShortcutImpl = CAppResolver::_GetAppIDForShortcutImpl(this - 1, a2, a3, a4);
  v5 = AppIDForShortcutImpl;
  if ( AppIDForShortcutImpl < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x3E0,
      (unsigned int)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)AppIDForShortcutImpl,
      v7);
  return v5;
}
