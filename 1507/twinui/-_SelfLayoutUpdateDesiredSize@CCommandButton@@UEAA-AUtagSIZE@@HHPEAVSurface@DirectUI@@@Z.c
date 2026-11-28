/*
 * XREFs of ?_SelfLayoutUpdateDesiredSize@CCommandButton@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x18010EFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMaxHeight@CCommandButton@@QEAAHXZ @ 0x18010F174 (-GetMaxHeight@CCommandButton@@QEAAHXZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

struct tagSIZE __fastcall CCommandButton::_SelfLayoutUpdateDesiredSize(
        CCommandButton *this,
        __int64 a2,
        unsigned int a3,
        struct DirectUI::Surface *a4,
        __int64 a5)
{
  int MaxHeight; // esi
  struct DirectUI::Layout *Layout; // r14
  struct DirectUI::Value *v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = 0LL;
  MaxHeight = (int)a4;
  Layout = DirectUI::Element::GetLayout(this, &v11);
  if ( MaxHeight >= (int)CCommandButton::GetMaxHeight(this) )
    MaxHeight = CCommandButton::GetMaxHeight(this);
  (*(void (__fastcall **)(struct DirectUI::Layout *, __int64, CCommandButton *, _QWORD, int, __int64))(*(_QWORD *)Layout + 8LL))(
    Layout,
    a2,
    this,
    a3,
    MaxHeight,
    a5);
  CValuePtr::Release((CValuePtr *)&v11);
  return (struct tagSIZE)a2;
}
