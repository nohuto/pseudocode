/*
 * XREFs of ?_GetEditBoxText@CSaveActionBar@@AEAAJPEAVTouchEdit2@DirectUI@@PEAPEAG@Z @ 0x180435890
 * Callers:
 *     ?GetFileNameEditBoxText@CSaveActionBar@@UEAAJPEAPEAG@Z @ 0x180430F20 (-GetFileNameEditBoxText@CSaveActionBar@@UEAAJPEAPEAG@Z.c)
 *     ?GetFolderNameEditBoxText@CSaveActionBar@@UEAAJPEAPEAG@Z @ 0x180430F50 (-GetFolderNameEditBoxText@CSaveActionBar@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSaveActionBar::_GetEditBoxText(
        CSaveActionBar *this,
        struct DirectUI::TouchEdit2 *a2,
        unsigned __int16 **a3)
{
  unsigned int v5; // ebx
  const unsigned __int16 *ContentString; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-28h]
  struct DirectUI::Value *v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = this;
  v5 = 0;
  *a3 = 0LL;
  if ( DirectUI::Element::HasContent(a2) )
  {
    v12 = 0LL;
    ContentString = DirectUI::Element::GetContentString(a2, &v12);
    v9 = -1LL;
    do
      ++v9;
    while ( ContentString[v9] );
    v5 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, ContentString, v9, v11, a3);
    CValuePtr::Release(&v12);
  }
  return v5;
}
