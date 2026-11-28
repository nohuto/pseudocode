/*
 * XREFs of ?ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z @ 0x18012AEA0
 * Callers:
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1800F3B40 (-_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     IsIDListUnderHomeGroup @ 0x1800BEF20 (IsIDListUnderHomeGroup.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?GetTopViewAwareItemFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUITopViewAwareItem@@@Z @ 0x1800F2F24 (-GetTopViewAwareItemFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUITopViewAwareItem@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ConvertIDListEnumMode @ 0x1804F44D0 (ConvertIDListEnumMode.c)
 *     ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z @ 0x180505FA8 (-LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z.c)
 */

__int64 __fastcall ConvertTopViewIDList(
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        const unsigned __int16 *a2,
        LPITEMIDLIST *a3,
        int a4)
{
  int TopViewAwareItemFromIDList; // esi
  int v9; // r8d
  int v10; // r9d
  int TopView; // eax
  IUnknown *ppunk; // [rsp+20h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v15[32]; // [rsp+38h] [rbp-28h] BYREF

  *a3 = 0LL;
  pv = 0LL;
  TopViewAwareItemFromIDList = GetTopViewAwareItemFromIDList(Src, (struct ITopViewAwareItem **)&ppunk, (int)a3, a4);
  if ( TopViewAwareItemFromIDList < 0 )
  {
    if ( IsIDListUnderHomeGroup((const ITEMIDLIST *)Src) )
    {
      TopViewAwareItemFromIDList = ConvertIDListEnumMode(0LL, Src, &pv);
      if ( TopViewAwareItemFromIDList < 0 )
        goto LABEL_4;
      TopViewAwareItemFromIDList = GetTopViewAwareItemFromIDList(
                                     (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                                     (struct ITopViewAwareItem **)&punk,
                                     v9,
                                     v10);
      if ( TopViewAwareItemFromIDList < 0 )
        goto LABEL_4;
      IUnknown_Set(&ppunk, punk);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    if ( TopViewAwareItemFromIDList < 0 )
      goto LABEL_4;
  }
  if ( ((int (__fastcall *)(IUnknown *, _BYTE *))ppunk->lpVtbl[1].QueryInterface)(ppunk, v15) < 0 )
  {
    if ( a2 )
      TopView = LoadTopView((struct ITopViewAwareItem *)ppunk, a2, (struct TOPVIEWKEY *)v15);
    else
      TopView = -2147467259;
    if ( TopView >= 0
      || (TopViewAwareItemFromIDList = ((__int64 (__fastcall *)(IUnknown *, _BYTE *))ppunk->lpVtbl[1].AddRef)(
                                         ppunk,
                                         v15),
          TopViewAwareItemFromIDList >= 0) )
    {
      TopViewAwareItemFromIDList = ((__int64 (__fastcall *)(IUnknown *, _BYTE *, IUnknown **))ppunk->lpVtbl[1].Release)(
                                     ppunk,
                                     v15,
                                     &punk);
      if ( TopViewAwareItemFromIDList >= 0 )
      {
        TopViewAwareItemFromIDList = SHGetIDListFromObject(punk, a3);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
    }
  }
  else
  {
    TopViewAwareItemFromIDList = SHILClone(Src, (struct _ITEMIDLIST_RELATIVE **)a3);
  }
  ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
LABEL_4:
  CoTaskMemFree(pv);
  return (unsigned int)TopViewAwareItemFromIDList;
}
