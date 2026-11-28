/*
 * XREFs of ?GetViewRect@CPickerController@@UEAAJPEAUtagRECT@@@Z @ 0x1804154B0
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180546F94 (-DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CPickerController::GetViewRect(CPickerController *this, tagPOINT *a2)
{
  DirectUI::Element *v4; // rbx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v7; // rdx
  int RootRelativeBounds; // ebx

  *a2 = 0LL;
  a2[1] = 0LL;
  v4 = (DirectUI::Element *)*((_QWORD *)this + 63);
  if ( v4 && (v5 = StrToID(L"Content"), (Descendent = DirectUI::Element::FindDescendent(v4, v5)) != 0LL) )
  {
    RootRelativeBounds = DUI_GetRootRelativeBounds(Descendent, v7, a2);
    if ( RootRelativeBounds >= 0 )
      MapWindowPoints(*((HWND *)this + 79), 0LL, a2, 2u);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)RootRelativeBounds;
}
