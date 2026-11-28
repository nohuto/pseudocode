/*
 * XREFs of ?SetDenseAPV@CSubGroupLabelElementText@@QEAAJ_N@Z @ 0x1802ED03C
 * Callers:
 *     ?CreateFromMarkup@CSubGroupLabelElement@@SAJAEBVCDUIResourceManager@@W4DEVICE_SCALE_FACTOR@@PEAPEAVElement@DirectUI@@@Z @ 0x1802EC734 (-CreateFromMarkup@CSubGroupLabelElement@@SAJAEBVCDUIResourceManager@@W4DEVICE_SCALE_FACTOR@@PEAP.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSubGroupLabelElementText::SetDenseAPV(CSubGroupLabelElementText *this, bool a2)
{
  struct DirectUI::Value *Bool; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  Bool = DirectUI::Value::CreateBool(a2);
  v4 = Bool;
  if ( !Bool )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(
         this,
         (const struct DirectUI::PropertyInfo *(*)(void))CSubGroupLabelElementText::DenseAPVProp,
         1,
         Bool);
  DirectUI::Value::Release(v4);
  return v6;
}
