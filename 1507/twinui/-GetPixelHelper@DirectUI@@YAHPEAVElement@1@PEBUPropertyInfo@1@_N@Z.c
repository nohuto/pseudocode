/*
 * XREFs of ?GetPixelHelper@DirectUI@@YAHPEAVElement@1@PEBUPropertyInfo@1@_N@Z @ 0x180360F68
 * Callers:
 *     ?GetBaseline@RichText@DirectUI@@QEAAHXZ @ 0x180360ED0 (-GetBaseline@RichText@DirectUI@@QEAAHXZ.c)
 *     ?GetLineSpacing@RichText@DirectUI@@QEAAHXZ @ 0x180360EF8 (-GetLineSpacing@RichText@DirectUI@@QEAAHXZ.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall DirectUI::GetPixelHelper(
        DirectUI *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3)
{
  struct DirectUI::Value *RawValue; // rax
  DirectUI::Value *v5; // rbx
  DirectUI::Value *v7; // [rsp+48h] [rbp+20h] BYREF

  RawValue = DirectUI::Element::GetRawValue(this, a2, 2, 0LL);
  v7 = 0LL;
  v5 = RawValue;
  CValuePtr::Release(&v7);
  v7 = v5;
  LODWORD(v5) = DirectUI::Value::GetElementScaledInt(v5, this);
  CValuePtr::Release(&v7);
  return (unsigned int)v5;
}
