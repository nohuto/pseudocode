/*
 * XREFs of ?Insert@CheckboxElement@@UEAAJPEAPEAVElement@DirectUI@@II@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CheckboxElement::Insert(
        CheckboxElement *this,
        struct DirectUI::Element **a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 v8; // rbx
  __int16 v9; // di
  __int64 v10; // rbx
  __int16 v11; // di

  if ( a3 == 1
    && ((v8 = (__int64)*a2, v9 = StrToID((__int64)L"CBE_Glyph"), (unsigned __int16)DirectUI::Element::GetID(v8) == v9)
     || (v10 = (__int64)*a2,
         v11 = StrToID((__int64)L"CBE_Content"),
         (unsigned __int16)DirectUI::Element::GetID(v10) == v11)) )
  {
    return DirectUI::Element::Insert((__int64)this, (__int64)a2, 1LL, a4);
  }
  else
  {
    return (*(__int64 (__fastcall **)(_QWORD, struct DirectUI::Element **, _QWORD))(**((_QWORD **)this + 30) + 128LL))(
             *((_QWORD *)this + 30),
             a2,
             a3);
  }
}
