/*
 * XREFs of ?_AddTitle@CMetadataExtractorWorkItem@@IEAAKHKPEBG0PEAVDUIXmlParser@DirectUI@@@Z
 * Callers:
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ
 * Callees:
 *     ?_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPEAVDUIXmlParser@DirectUI@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  __int64 Parent; // rax
  __int64 v14; // rdi
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 Value; // rdi
  char Bool; // bl
  __int64 v19; // r9
  __int64 v21; // [rsp+40h] [rbp-40h] BYREF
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
  if ( (*(int (__fastcall **)(__int64, struct _tagpropertykey *, PROPVARIANT *, __int64 *))(*(_QWORD *)v9 + 72LL))(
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
    Parent = DirectUI::Element::GetParent(*((_QWORD *)this + 18));
    v14 = 0LL;
    v15 = Parent;
    if ( Parent )
    {
      v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)Parent + 280LL))(Parent);
      if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v16 + 80LL))(
             v16,
             CPreviewMetadata::Class) )
      {
        v14 = v15;
      }
    }
    Value = DirectUI::Element::GetValue(v14, (__int64)CPreviewMetadata::VerticalProp, 2LL, 0LL);
    Bool = DirectUI::Value::GetBool(Value);
    DirectUI::Value::Release(Value);
    if ( !Bool )
    {
      v19 = *((_QWORD *)this + 18);
      v21 = 0LL;
      if ( (int)DirectUI::DUIXmlParser::CreateElement((__int64)a6, (__int64)a4, 0LL, v19, 0LL, (__int64)&v21) >= 0 )
      {
        DirectUI::Element::Add(*((_QWORD *)this + 18), v21);
      }
    }
  }
  return v7;
}
