/*
 * XREFs of ?OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180093810
 * Callers:
 *     ?OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1803AEAE0 (-OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?SyncFont@HWNDFloat@@IEAAXXZ @ 0x180093DE0 (-SyncFont@HWNDFloat@@IEAAXXZ.c)
 *     ?SyncBackground@HWNDFloat@@IEAAXXZ @ 0x180093FB8 (-SyncBackground@HWNDFloat@@IEAAXXZ.c)
 *     ?SyncText@HWNDFloat@@IEAAXXZ @ 0x180094194 (-SyncText@HWNDFloat@@IEAAXXZ.c)
 *     ?SyncVisible@HWNDFloat@@IEAAXH@Z @ 0x1800942BC (-SyncVisible@HWNDFloat@@IEAAXH@Z.c)
 *     ?ResetFont@HWNDFloat@@IEAAXXZ @ 0x18009441C (-ResetFont@HWNDFloat@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall HWNDFloat::OnPropertyChanged(
        HWND *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  _DWORD *v9; // r14
  HWND Focus; // rax
  HWND v11; // rcx
  const WCHAR *AccName; // rax
  struct DirectUI::Value *v13; // [rsp+30h] [rbp-48h] BYREF

  if ( this[26] )
  {
    v9 = (_DWORD *)((char *)a2 + 8);
    if ( a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::FontFaceProp() && (*v9 & 3) == a3
      || a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::FontSizeProp() && (*v9 & 3) == a3
      || a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::FontWeightProp() && (*v9 & 3) == a3
      || a2 == DirectUI::Element::FontStyleProp() && (*v9 & 3) == a3
      || a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::FontQualityProp() && (*v9 & 3) == a3 )
    {
      HWNDFloat::ResetFont((HWNDFloat *)this);
      HWNDFloat::SyncFont((HWNDFloat *)this);
    }
    else if ( a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::BackgroundProp() && (*v9 & 3) == a3 )
    {
      HWNDFloat::SyncBackground((HWNDFloat *)this);
    }
    else if ( a2 == DirectUI::Element::ContentProp() && (*v9 & 3) == a3 )
    {
      HWNDFloat::SyncText((HWNDFloat *)this);
    }
    else if ( a2 == DirectUI::Element::VisibleProp() && (*((_DWORD *)a2 + 2) & 3) == a3 )
    {
      HWNDFloat::SyncVisible((HWNDFloat *)this, 1);
    }
    else if ( a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccNameProp()
           && (*((_DWORD *)a2 + 2) & 3) == a3
           && this[29] )
    {
      v13 = 0LL;
      AccName = DirectUI::Element::GetAccName((DirectUI::Element *)this, &v13);
      SetWindowTextW(this[29], AccName);
      DirectUI::Value::Release(v13);
    }
    if ( a2 == DirectUI::Element::KeyFocusedProp() && a3 == 1 && DirectUI::Value::GetType(a5) != -1 )
    {
      Focus = GetFocus();
      v11 = this[26];
      if ( Focus != v11 && !IsChild(v11, Focus) )
        SetFocus(this[26]);
    }
  }
  if ( a2 != DirectUI::Element::KeyFocusedProp() || a3 != 2 )
    DirectUI::Element::OnPropertyChanged((DirectUI::Element *)this, a2, a3, a4, a5);
}
