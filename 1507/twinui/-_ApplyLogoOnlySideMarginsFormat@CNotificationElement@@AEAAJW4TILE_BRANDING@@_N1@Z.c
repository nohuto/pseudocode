/*
 * XREFs of ?_ApplyLogoOnlySideMarginsFormat@CNotificationElement@@AEAAJW4TILE_BRANDING@@_N1@Z @ 0x180361DF8
 * Callers:
 *     ?ApplyDynamicFormat@CNotificationElement@@QEAAJPEAUIAppSpace@@AEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@W4TILE_BRANDING@@_N4@Z @ 0x18036040C (-ApplyDynamicFormat@CNotificationElement@@QEAAJPEAUIAppSpace@@AEBUTILE_COMMON_TRAITS@@AEBUTILE_M.c)
 * Callees:
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180096674 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?ApplyPeekMargin@CNotificationElement@@QEAAJXZ @ 0x180360638 (-ApplyPeekMargin@CNotificationElement@@QEAAJXZ.c)
 *     ?_ApplyMarginConstraints@CNotificationElement@@AEAAJAEBUtagRECT@@HH@Z @ 0x180361EE8 (-_ApplyMarginConstraints@CNotificationElement@@AEAAJAEBUtagRECT@@HH@Z.c)
 */

__int64 __fastcall CNotificationElement::_ApplyLogoOnlySideMarginsFormat(int *a1, int a2, __int64 a3, char a4)
{
  int v7; // esi
  wchar_t **(*v8)(void); // rdx
  int v9; // r8d
  DirectUI::Value *Value; // [rsp+20h] [rbp-20h] BYREF
  struct tagRECT v12; // [rsp+30h] [rbp-10h] BYREF

  v7 = 0;
  DirectUI::Element::GetHeight((DirectUI::Element *)a1);
  DirectUI::Element::GetWidth((DirectUI::Element *)a1);
  *(_QWORD *)&v12.left = 0LL;
  *(_QWORD *)&v12.right = 0LL;
  v8 = CNotificationElement::LogoAndBadgeMarginsProp;
  if ( a2 != 2 )
    v8 = CNotificationElement::BadgeMarginsProp;
  Value = DirectUI::Element::GetValue(
            (DirectUI::Element *)a1,
            (const struct DirectUI::PropertyInfo *(*)(void))v8,
            2,
            0LL);
  v12 = *DirectUI::Value::GetRect(Value);
  if ( Geometry::CRect::IsEmpty((Geometry::CRect *)&v12)
    || (v7 = CNotificationElement::_ApplyMarginConstraints((CNotificationElement *)a1, &v12, v9, a1[48]), v7 >= 0) )
  {
    if ( a4 )
      v7 = CNotificationElement::ApplyPeekMargin((CNotificationElement *)a1);
  }
  CValuePtr::Release(&Value);
  return (unsigned int)v7;
}
