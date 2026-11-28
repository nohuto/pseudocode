/*
 * XREFs of ?GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z @ 0x180146834
 * Callers:
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x1801F4AA0 (-ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     BindCtx_AddObjectParam_6 @ 0x180237C5C (BindCtx_AddObjectParam_6.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetExtractIconW(IShellFolder *psfParent, LPCITEMIDLIST pidl, __int16 a3, struct IExtractIconW **a4)
{
  LPBC v7; // rdx
  HRESULT v8; // ebx
  LPBC v9; // rdx
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  LPBC v13; // rcx
  __int64 v14; // rbx
  LPBC ppbc; // [rsp+40h] [rbp-40h] BYREF
  struct IExtractIconW *v16; // [rsp+48h] [rbp-38h] BYREF
  void *ppvItem; // [rsp+50h] [rbp-30h] BYREF
  LPCITEMIDLIST v18; // [rsp+58h] [rbp-28h] BYREF
  _QWORD v19[2]; // [rsp+60h] [rbp-20h] BYREF

  v18 = pidl;
  v16 = 0LL;
  if ( !pidl )
  {
    v8 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, _QWORD, _QWORD, GUID *, _QWORD, struct IExtractIconW **))psfParent->lpVtbl->GetUIObjectOf)(
           psfParent,
           0LL,
           0LL,
           0LL,
           &GUID_000214fa_0000_0000_c000_000000000046,
           0LL,
           &v16);
    goto LABEL_13;
  }
  ppvItem = 0LL;
  if ( SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem) >= 0 )
  {
    v7 = 0LL;
    ppbc = 0LL;
    if ( (a3 & 0x820) != 0 )
    {
      v8 = CreateBindCtx(0, &ppbc);
      if ( v8 < 0 )
      {
LABEL_10:
        v9 = ppbc;
        ppbc = 0LL;
        if ( v9 )
          ((void (__fastcall *)(LPBC))v9->lpVtbl->Release)(v9);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
LABEL_13:
        if ( v8 >= 0 && v16 )
          goto LABEL_15;
        goto LABEL_17;
      }
      v19[0] = 16LL;
      v19[1] = 0LL;
      v8 = ((__int64 (__fastcall *)(LPBC, _QWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v19);
      if ( v8 < 0 )
      {
        SafeRelease<IUpdatableItemSet>((__int64 *)&ppbc);
        goto LABEL_10;
      }
      v8 = BindCtx_AddObjectParam_6(ppbc);
      if ( v8 < 0 )
        goto LABEL_10;
      v7 = ppbc;
    }
    v8 = (*(__int64 (__fastcall **)(void *, LPBC, const GUID *, GUID *, struct IExtractIconW **))(*(_QWORD *)ppvItem
                                                                                                + 24LL))(
           ppvItem,
           v7,
           &BHID_ThumbnailHandler,
           &GUID_000214fa_0000_0000_c000_000000000046,
           &v16);
    goto LABEL_10;
  }
LABEL_17:
  if ( v18 && (a3 & 0x20) != 0 )
  {
    v8 = -2147483638;
  }
  else
  {
    ppbc = 0LL;
    v8 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, bool, unsigned __int64, GUID *, _QWORD, LPBC *))psfParent->lpVtbl->GetUIObjectOf)(
           psfParent,
           0LL,
           v18 != 0LL,
           (unsigned __int64)&v18 & -(__int64)(v18 != 0LL),
           &GUID_000214eb_0000_0000_c000_000000000046,
           0LL,
           &ppbc);
    if ( v8 >= 0 )
    {
      if ( ppbc )
      {
        v11 = operator new(0x128uLL, (const struct std::nothrow_t *)&std::nothrow);
        v12 = v11;
        ppvItem = v11;
        if ( v11 )
        {
          v13 = ppbc;
          *v11 = &CExtractIconWForA::`vftable'{for `IExtractIconA'};
          v11[1] = &CExtractIconWForA::`vftable'{for `IExtractIconW'};
          *((_DWORD *)v11 + 4) = 1;
          v11[3] = v13;
          ((void (__fastcall *)(LPBC))v13->lpVtbl->AddRef)(v13);
          memset_0(v12 + 4, 0, 0x104uLL);
        }
        else
        {
          v12 = 0LL;
        }
        v14 = (unsigned __int64)(v12 + 1) & -(__int64)(v12 != 0LL);
        v16 = (struct IExtractIconW *)v14;
        ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
        v8 = v14 == 0 ? 0x8007000E : 0;
      }
      else
      {
        v8 = -2147467259;
      }
    }
  }
LABEL_15:
  *a4 = v16;
  return (unsigned int)v8;
}
