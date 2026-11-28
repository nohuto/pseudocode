/*
 * XREFs of ?_SelfLayoutUpdateDesiredSize@CSubView@@EEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x18011E2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

struct tagSIZE __fastcall CSubView::_SelfLayoutUpdateDesiredSize(
        CSubView *this,
        __int64 a2,
        unsigned int a3,
        struct DirectUI::Surface *a4,
        __int64 a5)
{
  int v6; // ebp
  struct DirectUI::Layout *Layout; // rdi
  DirectUI::Value *v10; // rcx
  struct DirectUI::Value *v12; // [rsp+58h] [rbp+10h] BYREF

  v12 = 0LL;
  v6 = (int)a4;
  Layout = DirectUI::Element::GetLayout(this, &v12);
  (*(void (__fastcall **)(struct DirectUI::Layout *, __int64, CSubView *, _QWORD, int, __int64))(*(_QWORD *)Layout + 8LL))(
    Layout,
    a2,
    this,
    a3,
    v6,
    a5);
  v10 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    DirectUI::Value::Release(v10);
  }
  return (struct tagSIZE)a2;
}
