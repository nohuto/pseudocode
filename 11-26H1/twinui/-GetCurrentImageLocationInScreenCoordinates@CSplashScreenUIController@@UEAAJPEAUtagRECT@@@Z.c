/*
 * XREFs of ?GetCurrentImageLocationInScreenCoordinates@CSplashScreenUIController@@UEAAJPEAUtagRECT@@@Z @ 0x18034BCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180378A68 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CSplashScreenUIController::GetCurrentImageLocationInScreenCoordinates(
        CSplashScreenUIController *this,
        struct tagRECT *a2)
{
  DirectUI::Element *v4; // rbx
  unsigned int v5; // edi
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v8; // rbx

  SetRectEmpty(a2);
  v4 = (DirectUI::Element *)*((_QWORD *)this + 8);
  v5 = -2147418113;
  if ( v4 )
  {
    v6 = StrToID(L"eltAppImage");
    Descendent = DirectUI::Element::FindDescendent(v4, v6);
    v8 = Descendent;
    if ( Descendent )
    {
      if ( DirectUI::Element::GetVisible(Descendent) )
        return (unsigned int)DUI_GetElementScreenBounds(v8, (LPPOINT)a2);
      else
        return (unsigned int)-2147467259;
    }
  }
  return v5;
}
