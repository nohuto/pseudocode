/*
 * XREFs of ?GetPeekMargin@CNotificationElement@@QEAAHXZ @ 0x180360F20
 * Callers:
 *     ?ApplyPeekMargin@CNotificationElement@@QEAAJXZ @ 0x180360638 (-ApplyPeekMargin@CNotificationElement@@QEAAJXZ.c)
 *     ?BindNotificationContent@CNotificationElement@@QEAAJPEAUIAppSpace@@AEBUTILE_TEMPLATE_BIND_CONTEXT@@@Z @ 0x1803607E0 (-BindNotificationContent@CNotificationElement@@QEAAJPEAUIAppSpace@@AEBUTILE_TEMPLATE_BIND_CONTEX.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CNotificationElement::GetPeekMargin(CNotificationElement *this)
{
  DirectUI::Value *Value; // rdi
  unsigned int v2; // eax
  unsigned int v3; // ebx

  Value = DirectUI::Element::GetValue(
            this,
            (const struct DirectUI::PropertyInfo *(*)(void))CNotificationElement::PeekMarginProp,
            2,
            0LL);
  DirectUI::Value::GetInt(Value);
  v3 = v2;
  DirectUI::Value::Release(Value);
  return v3;
}
