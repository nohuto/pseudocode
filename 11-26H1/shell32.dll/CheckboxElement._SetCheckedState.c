/*
 * XREFs of ?_SetCheckedState@CheckboxElement@@AEAAJW4CHECKED_STATE@@@Z
 * Callers:
 *     ?OnPropertyChanged@CheckboxElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CheckboxElement::_SetCheckedState(__int64 a1, int a2)
{
  unsigned int v2; // esi
  int v4; // ebx
  int v5; // edx
  int v6; // edx
  __int64 v7; // rdx

  v2 = 0;
  v4 = -2147024809;
  v5 = a2 - 1;
  if ( !v5 )
  {
    v4 = DirectUI::Element::RemoveLocalValue(a1, (__int64)DirectUI::Element::ClassProp);
    if ( v4 < 0 )
    {
      goto LABEL_11;
    }
    v7 = 0LL;
    goto LABEL_10;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v4 = DirectUI::Element::RemoveLocalValue(a1, (__int64)DirectUI::Element::ClassProp);
    if ( v4 < 0 )
    {
      goto LABEL_11;
    }
    LOBYTE(v7) = 1;
LABEL_10:
    v4 = DirectUI::Element::SetSelected(a1, v7);
    v2 = DirectUI::Element::GetAccState(a1) & 0xFFFFFFDF;
    goto LABEL_11;
  }
  if ( v6 == 1 )
  {
    v4 = DirectUI::Element::SetClass(a1, (__int64)L"mixed");
    if ( v4 >= 0 )
    {
      v4 = DirectUI::Element::SetSelected(a1, 0LL);
      v2 = DirectUI::Element::GetAccState(a1) | 0x20;
    }
  }
LABEL_11:
  DirectUI::Element::SetAccState(a1, v2);
  return (unsigned int)v4;
}
