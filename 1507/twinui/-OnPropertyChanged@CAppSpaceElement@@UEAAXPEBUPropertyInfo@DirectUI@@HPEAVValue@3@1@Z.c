/*
 * XREFs of ?OnPropertyChanged@CAppSpaceElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18034EFD0
 * Callers:
 *     ?OnPropertyChanged@CDesktopAppSpaceElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18035BB90 (-OnPropertyChanged@CDesktopAppSpaceElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x180546D04 (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CAppSpaceElement::OnPropertyChanged(
        CAppSpaceElement *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  bool IsEqual; // r14
  bool v9; // di
  bool v10; // si
  bool v11; // al
  bool v12; // r12
  int v13; // eax
  int v14; // r15d
  int v15; // eax
  int v16; // r14d
  int v17; // eax
  int v18; // esi
  int v19; // eax
  int v20; // edi
  char v21; // al

  IsEqual = DirectUI::PropNotify::IsEqual(
              a2,
              a3,
              (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::XProp);
  v9 = DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::YProp);
  v10 = DirectUI::PropNotify::IsEqual(
          a2,
          a3,
          (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::WidthProp);
  v11 = DirectUI::PropNotify::IsEqual(
          a2,
          a3,
          (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::HeightProp);
  v12 = v11;
  if ( (IsEqual || v9 || v10 || v11) && DirectUI::Element::IsHosted(this) )
  {
    if ( IsEqual )
    {
      DirectUI::Value::GetInt(a5);
      v14 = v13;
    }
    else
    {
      v14 = *((_DWORD *)this + 57);
    }
    if ( v9 )
    {
      DirectUI::Value::GetInt(a5);
      v16 = v15;
    }
    else
    {
      v16 = *((_DWORD *)this + 58);
    }
    if ( v10 )
    {
      DirectUI::Value::GetInt(a5);
      v18 = v17;
    }
    else
    {
      v18 = *((_DWORD *)this + 59) - *((_DWORD *)this + 57);
    }
    if ( v12 )
    {
      DirectUI::Value::GetInt(a5);
      v20 = v19;
    }
    else
    {
      v20 = *((_DWORD *)this + 60) - *((_DWORD *)this + 58);
    }
    DirectUI::Element::IsRTL(this);
    if ( v21 )
      DUI_GetElementExtent(this);
    *((_DWORD *)this + 57) = v14;
    *((_DWORD *)this + 59) = v18 + v14;
    *((_DWORD *)this + 60) = v20 + v16;
    *((_DWORD *)this + 58) = v16;
  }
  DirectUI::Element::OnPropertyChanged(this, a2, a3, a4, a5);
}
