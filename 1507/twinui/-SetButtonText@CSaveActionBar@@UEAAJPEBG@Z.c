/*
 * XREFs of ?SetButtonText@CSaveActionBar@@UEAAJPEBG@Z @ 0x180433340
 * Callers:
 *     ?_SetUpAndInitializeButtons@CSaveActionBar@@AEAAJPEBG@Z @ 0x180436D44 (-_SetUpAndInitializeButtons@CSaveActionBar@@AEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CSaveActionBar::SetButtonText(CSaveActionBar *this, const unsigned __int16 *a2)
{
  if ( !*((_QWORD *)this + 87) )
    return -2147467259;
  if ( *a2 )
    return DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 87), a2);
  return CSaveActionBar::_SetDefaultCommitButtonText(this);
}
