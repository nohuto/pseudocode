/*
 * XREFs of ?_EnsureLayeredChildren@CSubView@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18011E0EC
 * Callers:
 *     ?OnHosted@CSubView@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18011E1A0 (-OnHosted@CSubView@@UEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x18011E9CC (--$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall CSubView::_EnsureLayeredChildren(CSubView *this, struct DirectUI::Element *a2)
{
  _DWORD *Children; // rax
  _DWORD *v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rbp
  _DWORD *v6; // rax
  DirectUI::Element *v7; // rsi
  struct HGADGET__ *DisplayNode; // rax
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a2, &v9);
  v3 = Children;
  if ( Children && (*Children & 0xFFFFFFF) != 0 )
  {
    v4 = 0LL;
    v5 = *Children & 0xFFFFFFF;
    do
    {
      if ( (*v3 & 0x10000000) != 0 )
        v6 = (_DWORD *)*((_QWORD *)v3 + 1);
      else
        v6 = v3 + 2;
      v7 = *(DirectUI::Element **)&v6[v4];
      if ( v7 && !element_cast<DirectUI::TouchScrollViewer>(*(_QWORD *)&v6[v4]) )
      {
        DisplayNode = DirectUI::Element::GetDisplayNode(v7);
        AddLayeredRef(DisplayNode);
      }
      v4 += 2LL;
      --v5;
    }
    while ( v5 );
  }
  CValuePtr::Release((CValuePtr *)&v9);
}
