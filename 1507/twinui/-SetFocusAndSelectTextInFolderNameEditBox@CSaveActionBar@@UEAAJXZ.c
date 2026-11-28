/*
 * XREFs of ?SetFocusAndSelectTextInFolderNameEditBox@CSaveActionBar@@UEAAJXZ @ 0x1804337F0
 * Callers:
 *     ?_HandleTabForNewFolderBarElement@CSaveActionBar@@AEAAJW4NEWFOLDERBAR_ELEMENT@@@Z @ 0x18043621C (-_HandleTabForNewFolderBarElement@CSaveActionBar@@AEAAJW4NEWFOLDERBAR_ELEMENT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSaveActionBar::SetFocusAndSelectTextInFolderNameEditBox(CSaveActionBar *this)
{
  struct DirectUI::TouchEdit2 *v1; // rdx

  v1 = (struct DirectUI::TouchEdit2 *)*((_QWORD *)this + 16);
  if ( v1 )
    return CSaveActionBar::_SetFocusAndSelectTextInEditBox(this, v1);
  else
    return 2147500037LL;
}
