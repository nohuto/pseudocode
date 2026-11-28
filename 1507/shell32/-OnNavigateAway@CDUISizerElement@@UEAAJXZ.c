/*
 * XREFs of ?OnNavigateAway@CDUISizerElement@@UEAAJXZ @ 0x180098830
 * Callers:
 *     ?DUI_SendNavigateAwayToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180095540 (-DUI_SendNavigateAwayToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x1800981AC (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_WriteLoadedToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x1800983C4 (-_WriteLoadedToPropBag@CDUISizerElement@@AEAAJH@Z.c)
 *     ?_StopListening@CDUISizerElement@@AEAAXXZ @ 0x180098E20 (-_StopListening@CDUISizerElement@@AEAAXXZ.c)
 */

__int64 __fastcall CDUISizerElement::OnNavigateAway(CDUISizerElement *this)
{
  CDUISizerElement *v1; // rsi
  int v3; // edi

  *((_DWORD *)this + 18) = 0;
  v1 = (CDUISizerElement *)((char *)this - 216);
  CDUISizerElement::_StopListening((CDUISizerElement *)((char *)this - 216));
  v3 = 0;
  if ( *((_QWORD *)this + 10) )
  {
    v3 = CDUISizerElement::SaveToStream(v1);
    if ( v3 >= 0 )
      CDUISizerElement::_WriteLoadedToPropBag(v1, 0);
  }
  return (unsigned int)v3;
}
