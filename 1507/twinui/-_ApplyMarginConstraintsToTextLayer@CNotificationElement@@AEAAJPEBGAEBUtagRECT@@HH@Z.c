/*
 * XREFs of ?_ApplyMarginConstraintsToTextLayer@CNotificationElement@@AEAAJPEBGAEBUtagRECT@@HH@Z @ 0x180361F60
 * Callers:
 *     ?_ApplyMarginConstraints@CNotificationElement@@AEAAJAEBUtagRECT@@HH@Z @ 0x180361EE8 (-_ApplyMarginConstraints@CNotificationElement@@AEAAJAEBUtagRECT@@HH@Z.c)
 * Callees:
 *     ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z @ 0x18010F4D8 (--$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z @ 0x1803568AC (-SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z.c)
 *     ?GetLineSpacing@RichText@DirectUI@@QEAAHXZ @ 0x180360EF8 (-GetLineSpacing@RichText@DirectUI@@QEAAHXZ.c)
 */

__int64 __fastcall CNotificationElement::_ApplyMarginConstraintsToTextLayer(
        CNotificationElement *this,
        const unsigned __int16 *a2,
        const struct tagRECT *a3,
        __int64 a4,
        int a5)
{
  int v6; // ebx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v10; // r15
  __int64 Children; // r14
  int Height; // edi
  int Width; // ebx
  LONG v14; // esi
  int v15; // eax
  LONG top; // r8d
  int v17; // r9d
  LONG bottom; // edx
  LONG v19; // ecx
  LONG left; // eax
  int v21; // esi
  __int64 v22; // rsi
  __int64 v23; // rcx
  DirectUI::Element *v24; // rax
  DirectUI::Element *v25; // rdi
  LONG v26; // ebx
  LONG v27; // eax
  int v28; // ebx
  int v29; // eax
  BOOL v30; // eax
  DirectUI::Element *v31; // rcx
  LONG LineSpacing; // ebx
  BOOL v33; // eax
  LONG v34; // edx
  LONG v35; // ecx
  int Direction; // r12d
  DirectUI::Value *Value; // rbx
  int v38; // eax
  int v39; // r15d
  int v40; // eax
  int v41; // eax
  int v43; // [rsp+20h] [rbp-51h]
  DirectUI::Value *v44; // [rsp+28h] [rbp-49h] BYREF
  RECT rcSrc1; // [rsp+30h] [rbp-41h] BYREF
  tagRECT rcDst; // [rsp+40h] [rbp-31h] BYREF
  int v47; // [rsp+50h] [rbp-21h]
  RECT rcSrc2; // [rsp+58h] [rbp-19h] BYREF
  tagRECT v49; // [rsp+68h] [rbp-9h] BYREF
  int v50; // [rsp+78h] [rbp+7h]

  v6 = 0;
  v44 = 0LL;
  v8 = StrToID(a2);
  Descendent = DirectUI::Element::FindDescendent(this, v8);
  v10 = Descendent;
  if ( Descendent )
  {
    Children = DirectUI::Element::GetChildren(Descendent, &v44);
    if ( Children )
    {
      Height = DirectUI::Element::GetHeight(v10);
      Width = DirectUI::Element::GetWidth(v10);
      v43 = DirectUI::Element::GetWidth(v10);
      v14 = DirectUI::Element::GetY(v10);
      v15 = DirectUI::Element::GetX(v10);
      top = a3->top;
      v17 = -v15;
      bottom = a3->bottom;
      v19 = a3->right - v15;
      rcDst.left = v15;
      rcDst.right = Width + v15;
      rcDst.bottom = Height + v14;
      left = a3->left;
      rcDst.top = v14;
      v21 = -v14;
      rcSrc2.right = v19;
      rcSrc2.left = v17 + left;
      rcSrc2.bottom = v21 + bottom;
      rcSrc2.top = v21 + top;
      v47 = DirectUI::Element::GetWidth(this);
      v22 = 0LL;
      v6 = SetElementRect(v10, (const struct ELEMENT_RECT *)&rcDst);
      if ( v6 >= 0 )
      {
        while ( 1 )
        {
          if ( (unsigned int)v22 >= (*(_DWORD *)Children & 0xFFFFFFFu) )
            goto LABEL_27;
          v23 = (*(_DWORD *)Children & 0x10000000) != 0 ? *(_QWORD *)(Children + 8) : Children + 8;
          v24 = (DirectUI::Element *)element_cast<DirectUI::RichText>(*(_QWORD *)(v23 + 8 * v22));
          v25 = v24;
          if ( v24 )
            break;
LABEL_26:
          v22 = (unsigned int)(v22 + 1);
          if ( v6 < 0 )
            goto LABEL_27;
        }
        v26 = DirectUI::Element::GetHeight(v24);
        v27 = DirectUI::Element::GetWidth(v25);
        rcSrc1.left = 0;
        rcSrc1.top = 0;
        rcSrc1.right = v27;
        rcSrc1.bottom = v26;
        v28 = DirectUI::Element::GetY(v25);
        v29 = DirectUI::Element::GetX(v25);
        rcSrc1.bottom += v28;
        rcSrc1.left += v29;
        rcSrc1.right += v29;
        rcSrc1.top += v28;
        rcDst = 0LL;
        v30 = IntersectRect(&rcDst, &rcSrc1, &rcSrc2);
        v31 = v25;
        if ( v30 )
        {
          LineSpacing = DirectUI::RichText::GetLineSpacing(v25);
          v33 = EqualRect(&rcDst, &rcSrc1);
          v34 = rcDst.bottom;
          if ( !v33 )
          {
            v35 = rcSrc1.bottom - rcSrc1.top;
            if ( rcDst.bottom - rcDst.top < rcSrc1.bottom - rcSrc1.top )
            {
              do
                v35 -= LineSpacing;
              while ( v35 > rcDst.bottom - rcDst.top );
              v34 = rcSrc1.top + v35;
              rcDst.bottom = rcSrc1.top + v35;
            }
          }
          if ( v34 - rcDst.top >= LineSpacing && LineSpacing )
          {
            Direction = DirectUI::Element::GetDirection(v25);
            v6 = DirectUI::Element::SetDirection(v25, a5);
            if ( v6 < 0 )
              goto LABEL_26;
            v50 = v43;
            v49 = rcDst;
            Value = DirectUI::Element::GetValue(
                      this,
                      (const struct DirectUI::PropertyInfo *(*)(void))CNotificationElement::SingleLineYOffsetProp,
                      2,
                      0LL);
            DirectUI::Value::GetInt(Value);
            v39 = v38;
            DirectUI::Value::Release(Value);
            v6 = SetElementRect(v25, (const struct ELEMENT_RECT *)&v49);
            if ( v6 < 0 )
              goto LABEL_26;
            if ( v39 && DirectUI::RichText::GetLineCount(v25) == 1 )
            {
              v40 = DirectUI::Element::GetY(v25);
              v6 = DirectUI::Element::SetY(v25, v39 + v40);
            }
            if ( v6 < 0 )
              goto LABEL_26;
            v41 = DirectUI::Element::SetDirection(v25, Direction);
            goto LABEL_25;
          }
          v31 = v25;
        }
        v41 = DirectUI::Element::SetVisible(v31, 0);
LABEL_25:
        v6 = v41;
        goto LABEL_26;
      }
    }
  }
LABEL_27:
  CValuePtr::Release(&v44);
  return (unsigned int)v6;
}
