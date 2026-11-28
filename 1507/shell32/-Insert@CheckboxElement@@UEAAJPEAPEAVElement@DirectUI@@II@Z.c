/*
 * XREFs of ?Insert@CheckboxElement@@UEAAJPEAPEAVElement@DirectUI@@II@Z @ 0x18044B7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

int __fastcall CheckboxElement::Insert(
        CheckboxElement *this,
        struct DirectUI::Element **a2,
        unsigned int a3,
        unsigned int a4)
{
  __int16 v8; // bx
  __int64 v9; // rdx
  __int16 v10; // bx

  if ( a3 == 1
    && ((v8 = StrToID(L"CBE_Glyph", a2), DirectUI::Element::GetID(*a2) == v8)
     || (v10 = StrToID(L"CBE_Content", v9), DirectUI::Element::GetID(*a2) == v10)) )
  {
    return DirectUI::Element::Insert(this, a2, 1u, a4);
  }
  else
  {
    return (*(__int64 (__fastcall **)(_QWORD, struct DirectUI::Element **, _QWORD))(**((_QWORD **)this + 29) + 128LL))(
             *((_QWORD *)this + 29),
             a2,
             a3);
  }
}
