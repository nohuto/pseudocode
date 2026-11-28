/*
 * XREFs of ?_GetDefaultLeftRightAdjacent@CCommandBar@@AEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x1802E2DEC
 * Callers:
 *     ?GetAdjacent@CCommandBar@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x1802E22E0 (-GetAdjacent@CCommandBar@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

struct DirectUI::Element *__fastcall CCommandBar::_GetDefaultLeftRightAdjacent(
        CCommandBar *this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  struct DirectUI::Layout *Layout; // rax
  __int64 v10; // rbx
  struct DirectUI::Layout *v11; // rsi
  struct DirectUI::Value *v13[5]; // [rsp+30h] [rbp-28h] BYREF

  v13[0] = 0LL;
  Layout = DirectUI::Element::GetLayout(this, v13);
  v10 = 0LL;
  v11 = Layout;
  if ( Layout )
  {
    v10 = (*(__int64 (__fastcall **)(struct DirectUI::Layout *, CCommandBar *, struct DirectUI::Element *, _QWORD, const struct DirectUI::NavReference *, unsigned int))(*(_QWORD *)Layout + 56LL))(
            Layout,
            this,
            a2,
            a3,
            a4,
            a5);
    if ( !v10 )
      v10 = (*(__int64 (__fastcall **)(struct DirectUI::Layout *, CCommandBar *, _QWORD, _QWORD, const struct DirectUI::NavReference *, unsigned int))(*(_QWORD *)v11 + 56LL))(
              v11,
              this,
              0LL,
              a3 != 8 ? 2 : 0,
              a4,
              a5);
  }
  CValuePtr::Release(v13);
  return (struct DirectUI::Element *)v10;
}
