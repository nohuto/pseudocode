/*
 * XREFs of ShouldNavPaneShowLibraries @ 0x18008B700
 * Callers:
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ @ 0x18009B058 (-_EnsureLibraries@CProperTreeHost@@AEAAJXZ.c)
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803E4A00 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1803E5AC0 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1803E6728 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_ValidateNavPaneSettings@@YAXXZ @ 0x18008B824 (-_ValidateNavPaneSettings@@YAXXZ.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800B1500 (SHRegGetBOOLWithREGSAM.c)
 */

_BOOL8 ShouldNavPaneShowLibraries()
{
  int v0; // r9d
  int v1; // ecx
  _BOOL8 result; // rax
  int v3; // [rsp+40h] [rbp+8h] BYREF

  _ValidateNavPaneSettings();
  v1 = g_tbNavPaneShowLibraries;
  if ( g_tbNavPaneShowLibraries )
    return v1 == 1;
  if ( (int)SHRegGetBOOLWithREGSAM(
              -2147483647,
              (unsigned int)L"Software\\Classes\\CLSID\\{031E4825-7B94-4dc3-B131-E946B44C8DD5}",
              (unsigned int)L"System.IsPinnedToNameSpaceTree",
              v0,
              (__int64)&v3) < 0
    || !v3 )
  {
    v1 = 2;
    g_tbNavPaneShowLibraries = 2;
    return v1 == 1;
  }
  result = 1LL;
  g_tbNavPaneShowLibraries = 1;
  return result;
}
