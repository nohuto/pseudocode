/*
 * XREFs of ?IsExpandedDisplayMode@COperationStatusService@@UEBA_NXZ @ 0x180332750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall COperationStatusService::IsExpandedDisplayMode(DirectUI::Element **this, __int64 a2)
{
  char v3; // di
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax

  v3 = 0;
  v4 = StrToID(L"eltDisplayModeBtn", a2);
  Descendent = DirectUI::Element::FindDescendent(this[15], v4);
  if ( Descendent )
    return DirectUI::Element::GetSelected(Descendent);
  return v3;
}
