/*
 * XREFs of ?GetModuleID@CFrameModule@@UEAAJPEAPEAG@Z @ 0x18017FDB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFrameModule::GetModuleID(CFrameModule *this, unsigned __int16 **a2)
{
  DirectUI::Value *Value; // rdi
  const WCHAR *String; // rax

  Value = DirectUI::Element::GetValue(
            (CFrameModule *)((char *)this - 224),
            (const struct DirectUI::PropertyInfo *)&off_1805F1978,
            2,
            0LL);
  String = DirectUI::Value::GetString(Value);
  LODWORD(a2) = SHStrDupW(String, a2);
  DirectUI::Value::Release(Value);
  return (unsigned int)a2;
}
