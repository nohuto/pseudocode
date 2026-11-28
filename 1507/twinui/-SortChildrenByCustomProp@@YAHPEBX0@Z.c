/*
 * XREFs of ?SortChildrenByCustomProp@@YAHPEBX0@Z @ 0x1802E8230
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall SortChildrenByCustomProp(DirectUI::Element **a1, DirectUI::Element **a2)
{
  DirectUI::Element *v2; // rbx
  unsigned int v3; // esi
  DirectUI::Element *v4; // rcx
  int v5; // edi
  DirectUI::Value *Value; // rbp
  DirectUI::Value *v7; // rbx
  int v8; // eax
  int v9; // ebx
  int v10; // eax
  DirectUI::Value *v12; // [rsp+40h] [rbp+8h] BYREF
  DirectUI::Value *v13; // [rsp+48h] [rbp+10h] BYREF

  v2 = *a2;
  v3 = 0;
  v4 = *a1;
  v13 = 0LL;
  v5 = 1;
  v12 = 0LL;
  Value = DirectUI::Element::GetValue(v4, DirectUI::Element::CustomProp, 1, 0LL);
  CValuePtr::Release(&v13);
  v13 = Value;
  v7 = DirectUI::Element::GetValue(v2, DirectUI::Element::CustomProp, 1, 0LL);
  CValuePtr::Release(&v12);
  v12 = v7;
  if ( Value && v7 && DirectUI::Value::GetType(Value) == 1 && DirectUI::Value::GetType(v7) == 1 )
  {
    DirectUI::Value::GetInt(v7);
    v9 = v8;
    DirectUI::Value::GetInt(Value);
    if ( v10 < v9 )
      v5 = -1;
    v3 = v5;
  }
  CValuePtr::Release(&v12);
  CValuePtr::Release(&v13);
  return v3;
}
