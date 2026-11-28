/*
 * XREFs of ?DUI_GetLocalHeight@@YAHPEAVElement@DirectUI@@@Z @ 0x18038EBB4
 * Callers:
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x18030A71C (-_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800AA9FC (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall DUI_GetLocalHeight(struct DirectUI::Element *a1)
{
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v2; // rbx
  DirectUI::Value *v4; // [rsp+38h] [rbp+10h] BYREF

  Value = DirectUI::Element::GetValue(
            a1,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp,
            1,
            0LL);
  v4 = 0LL;
  v2 = Value;
  CValuePtr::Release(&v4);
  v4 = v2;
  LODWORD(v2) = DirectUI::Value::GetInt(v2);
  CValuePtr::Release(&v4);
  return (unsigned int)v2;
}
