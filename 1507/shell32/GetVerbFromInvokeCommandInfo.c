/*
 * XREFs of GetVerbFromInvokeCommandInfo @ 0x1804ED210
 * Callers:
 *     ?InvokeCommand@CResultsMenuWrap@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18035B300 (-InvokeCommand@CResultsMenuWrap@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CDecryptWrapperMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803F75D0 (-InvokeCommand@CDecryptWrapperMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CPinnedList@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180461D40 (-InvokeCommand@CPinnedList@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CContextMenuRenameVerb@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804EBE40 (-InvokeCommand@CContextMenuRenameVerb@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ContextMenu_GetCommandStringVerb @ 0x1800ADDD4 (ContextMenu_GetCommandStringVerb.c)
 */

__int64 __fastcall GetVerbFromInvokeCommandInfo(CDefFolderMenu *this, __int64 a2, char *a3, unsigned int a4)
{
  const CHAR *v6; // rcx
  unsigned int v7; // ebx
  unsigned int CommandStringVerb; // eax
  char *v9; // r8

  *(_WORD *)a3 = 0;
  v6 = *(const CHAR **)(a2 + 16);
  v7 = -2147467259;
  if ( ((unsigned __int64)v6 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( *(_DWORD *)a2 >= 0x60u && (*(_DWORD *)(a2 + 4) & 0x4000) != 0 && (v9 = *(char **)(a2 + 64)) != 0LL )
      CommandStringVerb = StringCchCopyW(a3, a4, v9);
    else
      CommandStringVerb = SHAnsiToUnicode(v6, (PWSTR)a3, a4) == 0 ? 0x80004005 : 0;
  }
  else
  {
    CommandStringVerb = ContextMenu_GetCommandStringVerb(this, (unsigned __int16)v6, a3, a4);
  }
  if ( *(_WORD *)a3 )
    return CommandStringVerb;
  return v7;
}
