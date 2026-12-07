/*
 * XREFs of ?Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAPEAUHFONT__@@PEAPEAVFontCache@DirectUI@@@Z
 *     ?_UninitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAUHFONT__@@PEAVFontCache@DirectUI@@@Z
 *     ?GetPosFlagsFromElement@@YAHPEAVElement@DirectUI@@@Z
 *     ?PropCtrlToDrawTextFlags@@YAIHPEAUHDC__@@@Z
 *     ?UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDisplayElement::Paint(
        struct IPropertyControlBase **this,
        HDC hdc,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *a5)
{
  HGDIOBJ v7; // r12
  unsigned int v8; // r15d
  struct IPropertyControlBase *v9; // rdi
  void (__fastcall *v10)(struct IPropertyControlBase *, _QWORD, __int64); // rbx
  unsigned __int8 IsRTL; // al
  HDC v12; // rdx
  __int64 Value; // rdi
  __int16 PosFlagsFromElement; // ax
  UINT v15; // r15d
  COLORREF TextColor; // ebx
  __int64 String; // rax
  const WCHAR *v18; // rax
  __int64 format; // [rsp+20h] [rbp-40h]
  tagRECT *p_rc; // [rsp+28h] [rbp-38h]
  HGDIOBJ h; // [rsp+30h] [rbp-30h] BYREF
  struct DirectUI::FontCache *v22; // [rsp+38h] [rbp-28h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-20h] BYREF

  p_rc = &rc;
  HIDWORD(format) = HIDWORD(a5);
  rc = 0LL;
  DirectUI::Element::Paint((__int64)this);
  h = 0LL;
  v22 = 0LL;
  CDisplayElement::_InitFont((CDisplayElement *)this, hdc, (HFONT *)&h, &v22);
  v7 = SelectObject(hdc, h);
  if ( this[28] )
  {
    v8 = 0;
    if ( !*((_DWORD *)this + 54) && (unsigned __int8)DirectUI::Element::GetMouseFocused((__int64)this) )
    {
      v8 = 2;
    }
    v9 = this[28];
    v10 = *(void (__fastcall **)(struct IPropertyControlBase *, _QWORD, __int64))(*(_QWORD *)v9 + 72LL);
    IsRTL = DirectUI::Element::IsRTL((__int64)this);
    v10(v9, IsRTL << 9, 512LL);
    UpdatePropertyPosFlagsFromElement(this[28], (struct DirectUI::Element *)this);
    (*(void (__fastcall **)(struct IPropertyControlBase *, HDC, tagRECT *, _QWORD, struct tagRECT *, tagRECT *))(*(_QWORD *)this[28] + 136LL))(
      this[28],
      hdc,
      &rc,
      v8,
      a5,
      &rc);
  }
  else
  {
    Value = DirectUI::Element::GetValue((__int64)this, (__int64)DirectUI::Element::ContentProp, 2LL, 0LL);
    if ( (unsigned int)DirectUI::Value::GetType(Value) == 5 )
    {
      PosFlagsFromElement = GetPosFlagsFromElement((struct DirectUI::Element *)this);
      v15 = PropCtrlToDrawTextFlags(PosFlagsFromElement, hdc) | 0x8820;
      if ( (DirectUI::Element::GetFontStyle((__int64)this) & 8) != 0 )
      {
        TextColor = GetTextColor(hdc);
        String = DirectUI::Value::GetString(Value);
        LODWORD(p_rc) = TextColor;
        LODWORD(format) = v15;
        DUIDrawShadowText((__int64)hdc, String, 0xFFFFFFFFLL, (__int64)&rc, format, (__int64)p_rc);
      }
      else
      {
        v18 = (const WCHAR *)DirectUI::Value::GetString(Value);
        DrawTextW(hdc, v18, -1, &rc, v15);
      }
    }
    DirectUI::Value::Release(Value);
  }
  SelectObject(hdc, v7);
  CDisplayElement::_UninitFont((CDisplayElement *)this, v12, (HFONT)h, v22);
}
