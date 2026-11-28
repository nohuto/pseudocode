/*
 * XREFs of ?GetDisplayName@CCommandButton@@UEAAJPEAPEAG@Z @ 0x1802EF430
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_GetDisplayNameElement@CCommandButton@@IEAAPEAVRichText@DirectUI@@XZ @ 0x18010ED14 (-_GetDisplayNameElement@CCommandButton@@IEAAPEAVRichText@DirectUI@@XZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall CCommandButton::GetDisplayName(CCommandButton *this, unsigned __int16 **a2)
{
  DirectUI::Element *DisplayNameElement; // rax
  const unsigned __int16 *ContentString; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  unsigned int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-18h]
  struct DirectUI::Value *v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = 0LL;
  DisplayNameElement = CCommandButton::_GetDisplayNameElement((CCommandButton *)((char *)this - 360));
  ContentString = DirectUI::Element::GetContentString(DisplayNameElement, &v11);
  v7 = -1LL;
  do
    ++v7;
  while ( ContentString[v7] );
  v8 = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, ContentString, v7, v10, a2);
  CValuePtr::Release(&v11);
  return v8;
}
