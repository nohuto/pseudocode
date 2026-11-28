/*
 * XREFs of ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z @ 0x180219B1C
 * Callers:
 *     Def_ArePasteEffectsAvailable @ 0x18001EB70 (Def_ArePasteEffectsAvailable.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJH@Z @ 0x18021A598 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJH@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002EB14 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 */

__int64 __fastcall _GetClipboard(LPDATAOBJECT *ppDataObj)
{
  unsigned int Clipboard; // ebx
  HWND ClipboardOwner; // rax

  *ppDataObj = 0LL;
  Clipboard = -2147467259;
  ClipboardOwner = GetClipboardOwner();
  if ( !ClipboardOwner || !IsHungAppWindow(ClipboardOwner) )
  {
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csGetClipboard);
    Clipboard = OleGetClipboard(ppDataObj);
    LeaveCriticalSection(&g_csGetClipboard);
  }
  return Clipboard;
}
