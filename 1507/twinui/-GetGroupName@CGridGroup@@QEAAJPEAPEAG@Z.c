/*
 * XREFs of ?GetGroupName@CGridGroup@@QEAAJPEAPEAG@Z @ 0x1802E69D8
 * Callers:
 *     ?_UpdateTooltip@CGridGroup@@AEAAXXZ @ 0x1802EA6FC (-_UpdateTooltip@CGridGroup@@AEAAXXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??$element_cast@VCLauncherText@@@@YAPEAVCLauncherText@@PEAVElement@DirectUI@@@Z @ 0x1802E50F8 (--$element_cast@VCLauncherText@@@@YAPEAVCLauncherText@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetGroupHeader@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ @ 0x1802E6938 (-GetGroupHeader@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ.c)
 */

__int64 __fastcall CGridGroup::GetGroupName(CGridGroup *this, unsigned __int16 **a2)
{
  struct DirectUI::Element *GroupHeader; // rax
  DirectUI::Element *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  const unsigned __int16 *ContentString; // rax
  const WCHAR *v8; // rcx
  HRESULT v9; // ebx
  __int64 v11; // [rsp+20h] [rbp-18h]
  struct DirectUI::Value *v12; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  GroupHeader = CGridGroup::GetGroupHeader(this);
  v4 = (DirectUI::Element *)element_cast<CLauncherText>((__int64)GroupHeader);
  if ( !v4 )
    return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v6, v5, (const unsigned __int16 *)&pszStr1, 0LL, v11, a2);
  v12 = 0LL;
  ContentString = DirectUI::Element::GetContentString(v4, &v12);
  v8 = &pszStr1;
  if ( ContentString )
    v8 = (const WCHAR *)ContentString;
  v9 = SHStrDupW(v8, (LPWSTR *)a2);
  CValuePtr::Release(&v12);
  if ( v9 < 0 )
    return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v6, v5, (const unsigned __int16 *)&pszStr1, 0LL, v11, a2);
  return (unsigned int)v9;
}
