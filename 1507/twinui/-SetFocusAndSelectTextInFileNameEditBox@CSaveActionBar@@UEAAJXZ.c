/*
 * XREFs of ?SetFocusAndSelectTextInFileNameEditBox@CSaveActionBar@@UEAAJXZ @ 0x1804337D0
 * Callers:
 *     ?_HandleTabForSaveBarElement@CSaveActionBar@@AEAAJW4SAVEBAR_ELEMENT@@@Z @ 0x180436298 (-_HandleTabForSaveBarElement@CSaveActionBar@@AEAAJW4SAVEBAR_ELEMENT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSaveActionBar::SetFocusAndSelectTextInFileNameEditBox(CSaveActionBar *this)
{
  struct DirectUI::TouchEdit2 *v1; // rdx

  v1 = (struct DirectUI::TouchEdit2 *)*((_QWORD *)this + 13);
  if ( v1 )
    return CSaveActionBar::_SetFocusAndSelectTextInEditBox(this, v1);
  else
    return 2147500037LL;
}
