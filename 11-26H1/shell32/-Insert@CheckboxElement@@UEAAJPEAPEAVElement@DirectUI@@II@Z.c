/*
 * XREFs of ?Insert@CheckboxElement@@UEAAJPEAPEAVElement@DirectUI@@II@Z @ 0x1804B45D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall CheckboxElement::Insert(
        CheckboxElement *this,
        struct DirectUI::Element **a2,
        unsigned int a3,
        unsigned int a4)
{
  DirectUI::Element *v8; // rbx
  __int16 v9; // di
  DirectUI::Element *v10; // rbx
  __int16 v11; // di

  if ( a3 == 1
    && ((v8 = *a2, v9 = StrToID(L"CBE_Glyph"), DirectUI::Element::GetID(v8) == v9)
     || (v10 = *a2, v11 = StrToID(L"CBE_Content"), DirectUI::Element::GetID(v10) == v11)) )
  {
    return DirectUI::Element::Insert(this, a2, 1u, a4);
  }
  else
  {
    return (*(__int64 (__fastcall **)(_QWORD, struct DirectUI::Element **, _QWORD))(**((_QWORD **)this + 30) + 128LL))(
             *((_QWORD *)this + 30),
             a2,
             a3);
  }
}
