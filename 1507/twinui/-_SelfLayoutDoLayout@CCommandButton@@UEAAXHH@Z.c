/*
 * XREFs of ?_SelfLayoutDoLayout@CCommandButton@@UEAAXHH@Z @ 0x18010EF50
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CCommandButton::_SelfLayoutDoLayout(CCommandButton *this, unsigned int a2, unsigned int a3)
{
  struct DirectUI::Layout *Layout; // rdi
  struct DirectUI::Value *v7; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0LL;
  Layout = DirectUI::Element::GetLayout(this, &v7);
  (**(void (__fastcall ***)(struct DirectUI::Layout *, CCommandButton *, _QWORD, _QWORD))Layout)(Layout, this, a2, a3);
  CValuePtr::Release((CValuePtr *)&v7);
}
