/*
 * XREFs of ?IsExpandedDisplayMode@COperationStatusService@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall COperationStatusService::IsExpandedDisplayMode(COperationStatusService *this)
{
  __int64 v1; // rbx
  char v2; // di
  unsigned __int16 v3; // ax
  __int64 Descendent; // rax

  v1 = *((_QWORD *)this + 15);
  v2 = 0;
  v3 = StrToID((__int64)L"eltDisplayModeBtn");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  if ( Descendent )
  {
    return DirectUI::Element::GetSelected(Descendent);
  }
  return v2;
}
