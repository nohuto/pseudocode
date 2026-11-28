/*
 * XREFs of SimpleToRealIDListWithContext @ 0x1804E8A38
 * Callers:
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180461FF0 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_Browse@CheckAndReNavigateToParentTask@@AEAAXPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x18050D1DC (-_Browse@CheckAndReNavigateToParentTask@@AEAAXPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?_OnChange@CSFToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x18053FA30 (-_OnChange@CSFToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 * Callees:
 *     SHFullIDListFromFolderAndRelativeItem @ 0x180045778 (SHFullIDListFromFolderAndRelativeItem.c)
 *     SHBindToFolderIDListParent @ 0x180046850 (SHBindToFolderIDListParent.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     FailForceReturn @ 0x18014F6F0 (FailForceReturn.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x1804E7ADC (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     GetRealIDL @ 0x1804E7EB0 (GetRealIDL.c)
 *     BindCtx_RegisterFolderEnumMode @ 0x180515C30 (BindCtx_RegisterFolderEnumMode.c)
 */

__int64 __fastcall SimpleToRealIDListWithContext(__int64 a1, unsigned int a2, const ITEMIDLIST *a3, LPITEMIDLIST *a4)
{
  int ParsingBindCtx; // ebx
  const ITEMIDLIST *v8; // rdi
  int RealIDL; // eax
  int v10; // ecx
  void *v11; // rcx
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17[2]; // [rsp+50h] [rbp-10h] BYREF

  *a4 = 0LL;
  v17[0] = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v17);
  ParsingBindCtx = BindCtx_RegisterFolderEnumMode(0LL, a2, v17);
  if ( ParsingBindCtx >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
    ParsingBindCtx = SHBindToFolderIDListParent(0LL, a3, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv, &ppidlLast);
    if ( ParsingBindCtx >= 0 )
    {
      v8 = ppidlLast;
      pv = 0LL;
      RealIDL = GetRealIDL(v17[0], (IShellFolder *)ppv, ppidlLast, (LPITEMIDLIST *)&pv);
      ParsingBindCtx = RealIDL;
      if ( RealIDL >= 0 )
        goto LABEL_12;
      if ( (unsigned int)FailForceReturn(RealIDL) || v10 == -2147024809 )
      {
        ppidlLast = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppidlLast);
        ParsingBindCtx = GetParsingBindCtx((IShellFolder *)ppv, v8, 1, (struct IBindCtx **)&ppidlLast);
        if ( ParsingBindCtx >= 0 )
        {
          v16 = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v16);
          ParsingBindCtx = BindCtx_RegisterFolderEnumMode(ppidlLast, a2, &v16);
          if ( ParsingBindCtx >= 0 )
            ParsingBindCtx = GetRealIDL(v16, (IShellFolder *)ppv, v8, (LPITEMIDLIST *)&pv);
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v16);
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppidlLast);
      }
      if ( ParsingBindCtx >= 0 )
LABEL_12:
        ParsingBindCtx = SHFullIDListFromFolderAndRelativeItem((IUnknown *)ppv, (const ITEMIDLIST *)pv, a4);
      v11 = pv;
      pv = 0LL;
      CoTaskMemFree(v11);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v17);
  return (unsigned int)ParsingBindCtx;
}
