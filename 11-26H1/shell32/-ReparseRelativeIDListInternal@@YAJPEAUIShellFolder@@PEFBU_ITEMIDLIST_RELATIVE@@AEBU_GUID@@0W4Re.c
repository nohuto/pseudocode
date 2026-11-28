/*
 * XREFs of ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x18005D24C
 * Callers:
 *     ?ReparseItemArrayFromFolder@@YAJPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@I0HPEAPEAPEAU2@@Z @ 0x1801C549C (-ReparseItemArrayFromFolder@@YAJPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@I0HPEAPEAPEAU2@@Z.c)
 *     ?_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18051A4C8 (-_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseRelativeIdListFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A1160 (-ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     BindCtx_AddObjectParam @ 0x18005D6EC (BindCtx_AddObjectParam.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x18005D76C (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18005DD3C (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x18005DED0 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ??$_CreatePropertyBagBindCtx@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@PEAPEAU0@@Z @ 0x180485570 (--$_CreatePropertyBagBindCtx@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@PEAPEAU0@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ReparseRelativeIDListInternal(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, IShellFolder **),
        const ITEMIDLIST *a2,
        __int64 a3,
        __int64 (__fastcall ***a4)(_QWORD, GUID *, IUnknown **),
        char a5,
        __int64 a6,
        LPITEMIDLIST *a7)
{
  HRESULT ParsingBindCtx; // ebx
  LPITEMIDLIST v10; // r14
  LPCITEMIDLIST v11; // rcx
  GUID Buf2; // [rsp+40h] [rbp-C0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-B0h] BYREF
  void *ppv; // [rsp+58h] [rbp-A8h] BYREF
  LPITEMIDLIST v16; // [rsp+60h] [rbp-A0h] BYREF
  IShellFolder *psfRoot; // [rsp+68h] [rbp-98h] BYREF
  IUnknown *ppunk; // [rsp+70h] [rbp-90h] BYREF
  LPWSTR ppsz; // [rsp+78h] [rbp-88h] BYREF
  IUnknown *punk[2]; // [rsp+80h] [rbp-80h] BYREF
  STRRET pstr; // [rsp+90h] [rbp-70h] BYREF

  *a7 = 0LL;
  psfRoot = 0LL;
  ParsingBindCtx = (**a1)(a1, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &psfRoot);
  if ( ParsingBindCtx >= 0 )
  {
    ppunk = 0LL;
    ParsingBindCtx = (**a4)(a4, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppunk);
    if ( ParsingBindCtx >= 0 )
    {
      Buf2 = GUID_NULL;
      while ( a2 && a2->mkid.cb )
      {
        if ( ParsingBindCtx < 0 )
          goto LABEL_31;
        v10 = ILCloneFirst(a2);
        if ( v10 )
        {
          ppsz = 0LL;
          ppv = 0LL;
          pidl = 0LL;
          ParsingBindCtx = SHBindToFolderIDListParent(
                             psfRoot,
                             v10,
                             &GUID_000214e6_0000_0000_c000_000000000046,
                             &ppv,
                             &pidl);
          if ( ParsingBindCtx >= 0 )
          {
            memset_0(&pstr, 0, sizeof(pstr));
            ParsingBindCtx = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, __int64, STRRET *))(*(_QWORD *)ppv + 88LL))(
                               ppv,
                               pidl,
                               32769LL,
                               &pstr);
            if ( ParsingBindCtx >= 0 )
              ParsingBindCtx = StrRetToStrW(&pstr, pidl, &ppsz);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          if ( ParsingBindCtx >= 0 )
          {
            pidl = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pidl);
            ParsingBindCtx = GetParsingBindCtx(
                               (struct IShellFolder2 *)psfRoot,
                               (const struct _ITEMID_CHILD *)v10,
                               a5 & 1,
                               (struct IBindCtx **)&pidl);
            if ( ParsingBindCtx >= 0 )
            {
              if ( (a5 & 2) == 0
                || (ParsingBindCtx = BindCtx_AddObjectParam(pidl, L"ParseUseSourceItemAsDelegateItem"),
                    ParsingBindCtx >= 0) )
              {
                BindCtx_AddObjectParam(pidl, L"ValidateRegItems");
                if ( (unsigned int)ILIsChild((const struct _ITEMIDLIST_RELATIVE *)a2) )
                {
                  if ( memcmp_0(&GUID_NULL, &Buf2, 0x10uLL) )
                  {
                    ppv = 0LL;
                    *(GUID *)punk = GUID_NULL;
                    if ( (int)_CreatePropertyBagBindCtx<_GUID>((struct IBindCtx *)pidl) >= 0 )
                    {
                      IUnknown_Set((IUnknown **)&pidl, (IUnknown *)ppv);
                      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
                    }
                  }
                }
                v16 = 0LL;
                ParsingBindCtx = ((__int64 (__fastcall *)(IUnknown *, _QWORD, LPCITEMIDLIST, LPWSTR, _QWORD, LPITEMIDLIST *, _QWORD))ppunk->lpVtbl[1].QueryInterface)(
                                   ppunk,
                                   0LL,
                                   pidl,
                                   ppsz,
                                   0LL,
                                   &v16,
                                   0LL);
                if ( ParsingBindCtx >= 0 )
                {
                  if ( (unsigned int)ILIsChild((const struct _ITEMIDLIST_RELATIVE *)a2) )
                  {
                    ParsingBindCtx = _ILCombineAndFree(*a7, v16, (struct _ITEMIDLIST_RELATIVE **)a7);
                    v16 = 0LL;
                  }
                  else
                  {
                    punk[0] = 0LL;
                    ParsingBindCtx = ((__int64 (__fastcall *)(IUnknown *, LPITEMIDLIST, _QWORD, GUID *, IUnknown **))ppunk->lpVtbl[1].Release)(
                                       ppunk,
                                       v16,
                                       0LL,
                                       &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                                       punk);
                    if ( ParsingBindCtx >= 0 )
                    {
                      IUnknown_Set(&ppunk, punk[0]);
                      ParsingBindCtx = _ILCombineAndFree(*a7, v16, (struct _ITEMIDLIST_RELATIVE **)a7);
                      v16 = 0LL;
                      if ( ParsingBindCtx >= 0 )
                      {
                        ppv = 0LL;
                        ParsingBindCtx = ((__int64 (__fastcall *)(IShellFolder *, LPITEMIDLIST, _QWORD, GUID *, void **))psfRoot->lpVtbl->BindToObject)(
                                           psfRoot,
                                           v10,
                                           0LL,
                                           &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                                           &ppv);
                        if ( ParsingBindCtx >= 0 )
                        {
                          IUnknown_Set((IUnknown **)&psfRoot, (IUnknown *)ppv);
                          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
                        }
                      }
                      ((void (__fastcall *)(IUnknown *))punk[0]->lpVtbl->Release)(punk[0]);
                    }
                  }
                  ILFree(v16);
                }
              }
            }
            CoTaskMemFree(ppsz);
            v11 = pidl;
            if ( pidl )
            {
              pidl = 0LL;
              (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&v11->mkid.cb + 16LL))(v11);
            }
          }
          ILFree(v10);
        }
        else
        {
          ParsingBindCtx = -2147024882;
        }
        a2 = (const ITEMIDLIST *)((char *)a2 + a2->mkid.cb);
      }
      if ( ParsingBindCtx < 0 )
      {
LABEL_31:
        ILFree(*a7);
        *a7 = 0LL;
        goto LABEL_32;
      }
      if ( !*a7 )
        ParsingBindCtx = -2147467259;
LABEL_32:
      ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
    }
    ((void (__fastcall *)(IShellFolder *))psfRoot->lpVtbl->Release)(psfRoot);
  }
  return (unsigned int)ParsingBindCtx;
}
