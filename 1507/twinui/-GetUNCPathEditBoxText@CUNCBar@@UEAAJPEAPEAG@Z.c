/*
 * XREFs of ?GetUNCPathEditBoxText@CUNCBar@@UEAAJPEAPEAG@Z @ 0x180431090
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CUNCBar::GetUNCPathEditBoxText(CUNCBar *this, unsigned __int16 **a2)
{
  DirectUI::Element *v4; // rcx
  unsigned int v5; // ebx
  const unsigned __int16 *ContentString; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-28h]
  struct DirectUI::Value *v12; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = (DirectUI::Element *)*((_QWORD *)this + 21);
  if ( v4 && DirectUI::Element::HasContent(v4) )
  {
    v12 = 0LL;
    ContentString = DirectUI::Element::GetContentString(*((DirectUI::Element **)this + 21), &v12);
    v9 = -1LL;
    do
      ++v9;
    while ( ContentString[v9] );
    v5 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, ContentString, v9, v11, a2);
    CValuePtr::Release(&v12);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v5;
}
