/*
 * XREFs of ?_ILCloneNoDelegate@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU2@@Z @ 0x18040480C
 * Callers:
 *     ?_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z @ 0x1804048B4 (-_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     SHILCloneFirst @ 0x1800AD25C (SHILCloneFirst.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800B7874 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800C88EC (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_CopyHiddenData@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@W4CREATE_IDLIST_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803FC1BC (-_CopyHiddenData@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@W4CREATE_IDLIST_FLAGS@@PEAPEAU_ITEMI.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180404EB8 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

__int64 __fastcall CFSFolder::_ILCloneNoDelegate(
        CFSFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct _ITEMIDLIST_RELATIVE **a3)
{
  struct _ITEMIDLIST_ABSOLUTE *v3; // rbx
  const ITEMIDLIST *v6; // rax
  __int64 v7; // rcx
  int v8; // edi
  struct _ITEMIDLIST_ABSOLUTE *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = this;
  v3 = 0LL;
  *a3 = 0LL;
  v6 = (const ITEMIDLIST *)CFSFolder::_IsValidID(this, a2);
  v8 = SHILCloneFirst(v6, (LPITEMIDLIST *)&v10);
  if ( v8 >= 0 )
  {
    v8 = CFSFolder::_CopyHiddenData(v7, (unsigned __int16 *)a2, 2, (LPVOID *)&v10);
    if ( v8 >= 0 )
    {
      if ( (unsigned int)ILIsChild(a2) )
      {
        *a3 = v10;
      }
      else
      {
        v3 = v10;
        v8 = SHILCombine((const ITEMIDLIST *)v10, (const ITEMIDLIST *)((char *)a2 + *(unsigned __int16 *)a2), a3);
      }
      CoTaskMemFree(v3);
    }
  }
  return (unsigned int)v8;
}
