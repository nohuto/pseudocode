/*
 * XREFs of ?IsNotifiedItemValid@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z
 */

char __fastcall IsNotifiedItemValid(const ITEMIDLIST *a1, __int64 a2, struct IBindCtx *a3)
{
  int AttributesFromFolderAndIDList; // eax
  char v5; // bl
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0;
  AttributesFromFolderAndIDList = _GetAttributesFromFolderAndIDList(0LL, a1, a3, 0x1000000, &v8);
  if ( AttributesFromFolderAndIDList >= 0 )
  {
    return 1;
  }
  if ( AttributesFromFolderAndIDList != -2147467263 )
  {
    v5 = 0;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      319LL,
      (__int64)"shell\\lib\\cnotifywndproc.cpp",
      (const char *)(unsigned int)AttributesFromFolderAndIDList);
    return v5;
  }
  v8 = 0x8000;
  return (int)SHGetNameAndFlagsW(a1, 0, 0LL, 0, &v8) >= 0 && (v8 & 0x8000) == 0;
}
