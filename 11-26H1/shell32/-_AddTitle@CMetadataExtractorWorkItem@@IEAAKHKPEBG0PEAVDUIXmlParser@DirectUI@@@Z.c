/*
 * XREFs of ?_AddTitle@CMetadataExtractorWorkItem@@IEAAKHKPEBG0PEAVDUIXmlParser@DirectUI@@@Z @ 0x18039B1E8
 * Callers:
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x180399F90 (-Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPEAVDUIXmlParser@DirectUI@@@Z @ 0x1801DC104 (-_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPE.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMetadataExtractorWorkItem::_AddTitle(
        CMetadataExtractorWorkItem *this,
        int a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        struct DirectUI::DUIXmlParser *a6)
{
  unsigned int v7; // r14d
  __int64 v9; // rcx
  BOOL v10; // ebx
  BOOL v11; // eax
  int v12; // ebx
  struct DirectUI::Element *Parent; // rax
  DirectUI::Element *v14; // rdi
  DirectUI::Element *v15; // rbx
  __int64 v16; // rax
  DirectUI::Value *Value; // rdi
  bool Bool; // bl
  struct DirectUI::Element *v19; // r9
  struct DirectUI::Element *v21; // [rsp+40h] [rbp-40h] BYREF
  struct _tagpropertykey v22; // [rsp+48h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-20h] BYREF

  v7 = a3;
  memset(&v22, 0, sizeof(v22));
  if ( !a2
    || (*(int (__fastcall **)(_QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 12) + 32LL))(
         *((_QWORD *)this + 12),
         a3,
         &v22) < 0 )
  {
    goto LABEL_10;
  }
  v9 = *((_QWORD *)this + 10);
  LODWORD(v21) = 0;
  memset(&pvar, 0, sizeof(pvar));
  v10 = 0;
  if ( (*(int (__fastcall **)(__int64, struct _tagpropertykey *, PROPVARIANT *, struct DirectUI::Element **))(*(_QWORD *)v9 + 72LL))(
         v9,
         &v22,
         &pvar,
         &v21) >= 0 )
  {
    v11 = (_DWORD)v21 == 3 || *((_DWORD *)this + 29) == 1;
    v12 = CMetadataExtractorWorkItem::_AddTitleRow(this, &v22, &pvar, a4, a5, v11, a6);
    PropVariantClear(&pvar);
    v10 = v12 >= 0;
  }
  ++v7;
  if ( !v10 )
  {
LABEL_10:
    Parent = DirectUI::Element::GetParent(*((DirectUI::Element **)this + 18));
    v14 = 0LL;
    v15 = Parent;
    if ( Parent )
    {
      v16 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Parent + 280LL))(Parent);
      if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v16 + 80LL))(
             v16,
             CPreviewMetadata::Class) )
      {
        v14 = v15;
      }
    }
    Value = DirectUI::Element::GetValue(
              v14,
              (const struct DirectUI::PropertyInfo *(*)(void))CPreviewMetadata::VerticalProp,
              2,
              0LL);
    Bool = DirectUI::Value::GetBool(Value);
    DirectUI::Value::Release(Value);
    if ( !Bool )
    {
      v19 = (struct DirectUI::Element *)*((_QWORD *)this + 18);
      v21 = 0LL;
      if ( (int)DirectUI::DUIXmlParser::CreateElement(a6, a4, 0LL, v19, 0LL, &v21) >= 0 )
        DirectUI::Element::Add(*((DirectUI::Element **)this + 18), v21);
    }
  }
  return v7;
}
