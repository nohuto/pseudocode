/*
 * XREFs of ?GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z @ 0x180036928
 * Callers:
 *     ?InvokeCommand@CPinnedList@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1801E28B0 (-InvokeCommand@CPinnedList@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CResultsMenuWrap@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180448980 (-InvokeCommand@CResultsMenuWrap@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CContextMenuRenameVerb@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1805380A0 (-InvokeCommand@CContextMenuRenameVerb@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CContextMenuReplaceVerb@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180538160 (-InvokeCommand@CContextMenuReplaceVerb@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x18003869C (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall GetVerbFromInvokeCommandInfo(
        struct IContextMenu *a1,
        struct _CMINVOKECOMMANDINFO *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  const CHAR *lpVerb; // rcx
  unsigned int v7; // ebx
  unsigned int CommandStringVerb; // eax
  const unsigned __int16 *hwnd; // r8

  *a3 = 0;
  lpVerb = a2->lpVerb;
  v7 = -2147467259;
  if ( (unsigned __int64)lpVerb >= 0x10000 )
  {
    if ( a2->cbSize >= 0x60 && (a2->fMask & 0x4000) != 0 && (hwnd = (const unsigned __int16 *)a2[1].hwnd) != 0LL )
      CommandStringVerb = StringCchCopyW(a3, a4, hwnd);
    else
      CommandStringVerb = SHAnsiToUnicode(lpVerb, a3, a4) == 0 ? 0x80004005 : 0;
  }
  else
  {
    CommandStringVerb = ContextMenu_GetCommandStringVerb(a1, (unsigned __int16)lpVerb, a3, a4);
  }
  if ( *a3 )
    return CommandStringVerb;
  return v7;
}
