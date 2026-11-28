/*
 * XREFs of ?GetAdjacent@FlowUIBase@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x180306600
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x1803054D4 (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct DirectUI::Element *__fastcall FlowUIBase::GetAdjacent(
        FlowUIBase *this,
        struct DirectUI::Element *a2,
        int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  DirectUI::Element *Root; // rbx
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rax

  if ( !a2 )
    return DirectUI::Element::GetAdjacent(this, a2, a3, a4, a5);
  if ( !a4 )
    return DirectUI::Element::GetAdjacent(this, a2, a3, a4, a5);
  if ( !*((_QWORD *)a4 + 1) )
    return DirectUI::Element::GetAdjacent(this, a2, a3, a4, a5);
  Root = DirectUI::Element::GetRoot(a2);
  v10 = StrToID(L"UpButton");
  Descendent = DirectUI::Element::FindDescendent(Root, v10);
  v12 = Descendent;
  if ( !Descendent || DirectUI::Element::GetLayoutPos(Descendent) == -3 || ((a3 - 9) & 0xFFFFFFFC) != 0 || a3 == 10 )
    return DirectUI::Element::GetAdjacent(this, a2, a3, a4, a5);
  v13 = *((_QWORD *)a4 + 1);
  if ( !v13
    || (v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 280LL))(v13),
        !(*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v14 + 80LL))(
           v14,
           QuickLinkTile::s_pClassInfo)) )
  {
    if ( !element_cast<ProgressTile>(*((_QWORD *)a4 + 1)) )
      return DirectUI::Element::GetAdjacent(this, a2, a3, a4, a5);
  }
  return v12;
}
