/*
 * XREFs of ?_UpdateZOrderForChildren@CGridListTileElement@@AEAAXXZ @ 0x18035B528
 * Callers:
 *     ?OnEvent@CGridListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803593F0 (-OnEvent@CGridListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_EnsureHoverFocusVisual@CGridListTileElement@@AEAAXXZ @ 0x18035A518 (-_EnsureHoverFocusVisual@CGridListTileElement@@AEAAXXZ.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SelectableTileSortChildrenZOrder@@YAXPEAVElement@DirectUI@@@Z @ 0x18059D3DC (-SelectableTileSortChildrenZOrder@@YAXPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CGridListTileElement::_UpdateZOrderForChildren(CGridListTileElement *this)
{
  DirectUI::Element *v2; // rcx
  DirectUI::Element *v3; // rcx
  struct DirectUI::Layout *Layout; // rsi
  __int64 LayoutPos; // rdi
  struct DirectUI::Value *v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = (DirectUI::Element *)*((_QWORD *)this + 69);
  if ( v2 )
  {
    DirectUI::Element::SortChildren(v2, (int (*)(const void *, const void *))CGridListTileElement::s_SortChildrenProc);
    SelectableTileSortChildrenZOrder(*((struct DirectUI::Element **)this + 69));
    if ( *((_QWORD *)this + 71) )
    {
      v3 = (DirectUI::Element *)*((_QWORD *)this + 69);
      v6 = 0LL;
      Layout = DirectUI::Element::GetLayout(v3, &v6);
      LayoutPos = (unsigned int)DirectUI::Element::GetLayoutPos(*((DirectUI::Element **)this + 71));
      (*(void (__fastcall **)(struct DirectUI::Layout *, _QWORD, _QWORD, __int64, int))(*(_QWORD *)Layout + 32LL))(
        Layout,
        *((_QWORD *)this + 69),
        *((_QWORD *)this + 71),
        LayoutPos,
        -3);
      (*(void (__fastcall **)(struct DirectUI::Layout *, _QWORD, _QWORD, __int64, _DWORD))(*(_QWORD *)Layout + 32LL))(
        Layout,
        *((_QWORD *)this + 69),
        *((_QWORD *)this + 71),
        4294967293LL,
        LayoutPos);
      CValuePtr::Release(&v6);
    }
  }
}
