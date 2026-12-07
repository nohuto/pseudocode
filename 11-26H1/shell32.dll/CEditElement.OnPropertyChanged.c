/*
 * XREFs of ?OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetThemeOnControl@CEditElement@@AEAAXPEAVValue@DirectUI@@@Z
 *     ?DUI_GetForegroundColor@@YAKPEAVElement@DirectUI@@@Z
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z
 *     ?OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 *     ?UpdatePropertyFontFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z
 *     ?UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CEditElement::OnPropertyChanged(
        CEditElement *this,
        wchar_t **a2,
        unsigned int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  unsigned __int8 Bool; // al
  __int64 v10; // r14
  void (__fastcall *v11)(__int64, _QWORD); // rbx
  unsigned int ForegroundColor; // eax

  if ( !*((_QWORD *)this + 47) )
  {
    goto LABEL_21;
  }
  if ( a2 == &off_180722840 && ((_DWORD)a2[1] & 3) == a3 )
  {
    CEditElement::_SetThemeOnControl(this, a5);
    goto LABEL_18;
  }
  if ( DirectUI::Element::KeyFocusedProp() == (const struct DirectUI::PropertyInfo *)a2
    && a3 == 1
    && (unsigned int)DirectUI::Value::GetType((__int64)a5) != -1 )
  {
    if ( (unsigned int)IUnknown_HasFocusIO(*((_QWORD *)this + 47)) )
    {
      Bool = DirectUI::Value::GetBool((__int64)a5);
      IUnknown_UIActivateIO(*((_QWORD *)this + 47), Bool, 0LL);
    }
  }
  else
  {
LABEL_21:
    if ( DirectUI::PropNotify::IsEqual((const struct DirectUI::PropertyInfo *)a2, a3, DirectUI::Element::FontStyleProp) )
    {
      UpdatePropertyFontFlagsFromElement(*((struct IPropertyControlBase **)this + 47), this);
    }
    else if ( DirectUI::PropNotify::IsEqual(
                (const struct DirectUI::PropertyInfo *)a2,
                a3,
                DirectUI::Element::DirectionProp)
           || DirectUI::PropNotify::IsEqual(
                (const struct DirectUI::PropertyInfo *)a2,
                a3,
                DirectUI::Element::ContentAlignProp) )
    {
      UpdatePropertyPosFlagsFromElement(*((struct IPropertyControlBase **)this + 47), this);
    }
    else if ( DirectUI::PropNotify::IsEqual(
                (const struct DirectUI::PropertyInfo *)a2,
                a3,
                DirectUI::Element::ForegroundProp) )
    {
      v10 = *((_QWORD *)this + 47);
      if ( v10 )
      {
        v11 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 56LL);
        ForegroundColor = DUI_GetForegroundColor(this);
        v11(v10, ForegroundColor);
      }
    }
  }
LABEL_18:
  HWNDFloat::OnPropertyChanged((HWND *)this, (const struct DirectUI::PropertyInfo *)a2, a3, a4, a5);
}
