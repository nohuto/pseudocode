/*
 * XREFs of ?SetCurrentAppSpaceElement@CGridTileElement@@UEAAXPEAVCAppSpaceElement@@@Z @ 0x180347860
 * Callers:
 *     <none>
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VTouchSwitch@DirectUI@@@@QEAAJPEAVTouchSwitch@DirectUI@@@Z @ 0x180413A0C (-Assign@-$CSafeElementPtr@VTouchSwitch@DirectUI@@@@QEAAJPEAVTouchSwitch@DirectUI@@@Z.c)
 */

void __fastcall CGridTileElement::SetCurrentAppSpaceElement(CGridTileElement *this, struct CAppSpaceElement *a2)
{
  CSafeElementPtr<DirectUI::TouchSwitch>::Assign((char *)this + 192, *((_QWORD *)this - 13));
  *((_QWORD *)this - 13) = a2;
}
