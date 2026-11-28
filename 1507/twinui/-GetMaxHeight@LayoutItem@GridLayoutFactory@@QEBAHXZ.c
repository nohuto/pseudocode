/*
 * XREFs of ?GetMaxHeight@LayoutItem@GridLayoutFactory@@QEBAHXZ @ 0x1800A9184
 * Callers:
 *     ?GetNextMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ @ 0x18008779C (-GetNextMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ.c)
 *     ??$_ForEachGridItem@V_lambda_9c9225cc87848cb905095f2773908f7a_@@@GridLayoutFactory@@AEAAJAEBV_lambda_9c9225cc87848cb905095f2773908f7a_@@@Z @ 0x1800A2DB8 (--$_ForEachGridItem@V_lambda_9c9225cc87848cb905095f2773908f7a_@@@GridLayoutFactory@@AEAAJAEBV_la.c)
 *     ?SetHeight@LayoutItem@GridLayoutFactory@@QEAAXH@Z @ 0x1801BEED4 (-SetHeight@LayoutItem@GridLayoutFactory@@QEAAXH@Z.c)
 * Callees:
 *     ?GetMaxHeight@CSwitchItemElement@@UEAAHXZ @ 0x18008A960 (-GetMaxHeight@CSwitchItemElement@@UEAAHXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GridLayoutFactory::LayoutItem::GetMaxHeight(CSwitchItemElement **this)
{
  __int64 (__fastcall *v1)(CSwitchItemElement *); // rdi

  v1 = *(__int64 (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)*this + 56LL);
  if ( v1 == CSwitchItemElement::GetMaxHeight )
    return CSwitchItemElement::GetMaxHeight(*this);
  else
    return v1(*this);
}
