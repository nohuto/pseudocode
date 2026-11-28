/*
 * XREFs of ?OnDoLayout@DesiredSizeWithLimiter@@UEAAJPEAVElement@DirectUI@@HH@Z @ 0x180442D80
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesiredSizeWithLimiter::OnDoLayout(
        DesiredSizeWithLimiter *this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        unsigned int a4)
{
  struct DirectUI::Layout *Layout; // rax
  struct DirectUI::Value *v9; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h]

  v10 = -2LL;
  v9 = 0LL;
  Layout = DirectUI::Element::GetLayout(a2, &v9);
  if ( Layout )
    (**(void (__fastcall ***)(struct DirectUI::Layout *, struct DirectUI::Element *, _QWORD, _QWORD, struct DirectUI::Value *, __int64))Layout)(
      Layout,
      a2,
      a3,
      a4,
      v9,
      v10);
  CValuePtr::Release(&v9);
  return 0LL;
}
