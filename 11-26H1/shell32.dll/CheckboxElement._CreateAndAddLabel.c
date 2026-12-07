/*
 * XREFs of ?_CreateAndAddLabel@CheckboxElement@@AEAAJXZ
 * Callers:
 *     ?Initialize@CheckboxElement@@QEAAJPEAVElement@DirectUI@@PEAK@Z
 * Callees:
 *     ??$CreateAndInit@VCheckboxContentElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CheckboxElement::_CreateAndAddLabel(CheckboxElement *this)
{
  int v2; // ebx
  __int64 v3; // r14
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = 0LL;
  v2 = DirectUI::CreateAndInit<CheckboxContentElement,int>((__int64)this, (__int64)this, 0LL, &v7);
  if ( v2 >= 0 )
  {
    v3 = v7;
    v4 = 0LL;
    if ( v7 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 280LL))(v7);
      if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v5 + 80LL))(
             v5,
             CheckboxContentElement::s_pClassInfo) )
      {
        v4 = v3;
      }
    }
    v2 = DirectUI::Element::SetID(v4, (__int64)L"CBE_Content");
    if ( v2 < 0
      || (v2 = DirectUI::Element::Add((__int64)this, v4), v2 < 0)
      || (v2 = DirectUI::Element::SetLayoutPos(v4, 0LL), v2 < 0) )
    {
      DirectUI::Element::Destroy(v3, 0LL);
    }
    else
    {
      *((_QWORD *)this + 30) = v4;
    }
  }
  return (unsigned int)v2;
}
