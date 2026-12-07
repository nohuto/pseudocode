/*
 * XREFs of ?_SelfLayoutUpdateDesiredSize@CSplashScreenElement@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct tagSIZE __fastcall CSplashScreenElement::_SelfLayoutUpdateDesiredSize(
        CSplashScreenElement *this,
        unsigned int *a2,
        unsigned int a3,
        struct DirectUI::Surface *a4,
        __int64 a5)
{
  unsigned int v6; // esi
  unsigned __int16 v9; // ax
  __int64 Descendent; // rax
  struct tagSIZE result; // rax
  char v12; // [rsp+48h] [rbp+10h] BYREF

  v6 = (unsigned int)a4;
  v9 = StrToID((__int64)L"eltAppImage");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v9);
  if ( Descendent )
  {
    DirectUI::Element::_UpdateDesiredSize(Descendent, (__int64)&v12, a3, v6, a5);
  }
  result = (struct tagSIZE)a2;
  *a2 = a3;
  a2[1] = v6;
  return result;
}
