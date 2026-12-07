/*
 * XREFs of ?_DoesUserHaveAccessToFolderForExtension@CNewMenu@@AEAAHPEBG@Z
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z
 * Callees:
 *     ?_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z
 */

_BOOL8 __fastcall CNewMenu::_DoesUserHaveAccessToFolderForExtension(LPCITEMIDLIST *this, LPCWSTR pszStr1)
{
  return !StrCmpICW(pszStr1, L"Folder") && CNewMenu::_DoesUserHaveAccessToFolder(this, 4u) == 0;
}
