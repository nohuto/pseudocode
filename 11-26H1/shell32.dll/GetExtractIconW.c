/*
 * XREFs of ?GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z
 * Callers:
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     BindCtx_AddObjectParam_6
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetExtractIconW(IShellFolder *psfParent, LPCITEMIDLIST pidl, __int16 a3, struct IExtractIconW **a4)
{
  LPBC v7; // rdx
  signed int v8; // ebx
  __int64 v9; // rdx
  CDummyUnknown *v10; // r8
  LPBC v11; // rdx
  _QWORD *v13; // rax
  _QWORD *v14; // rbx
  LPBC v15; // rcx
  __int64 v16; // rbx
  LPBC ppbc; // [rsp+40h] [rbp-40h] BYREF
  struct IExtractIconW *v18; // [rsp+48h] [rbp-38h] BYREF
  void *ppvItem; // [rsp+50h] [rbp-30h] BYREF
  LPCITEMIDLIST v20; // [rsp+58h] [rbp-28h] BYREF
  _QWORD v21[2]; // [rsp+60h] [rbp-20h] BYREF

  v20 = pidl;
  v18 = 0LL;
  if ( !pidl )
  {
    v8 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, _QWORD, _QWORD, GUID *, _QWORD, struct IExtractIconW **))psfParent->lpVtbl->GetUIObjectOf)(
           psfParent,
           0LL,
           0LL,
           0LL,
           &GUID_000214fa_0000_0000_c000_000000000046,
           0LL,
           &v18);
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
        v11 = ppbc;
        ppbc = 0LL;
        if ( v11 )
        {
          ((void (__fastcall *)(LPBC))v11->lpVtbl->Release)(v11);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
LABEL_13:
        if ( v8 >= 0 && v18 )
        {
          goto LABEL_15;
        }
        goto LABEL_17;
      }
      v21[0] = 16LL;
      v21[1] = 0LL;
      v8 = ((__int64 (__fastcall *)(LPBC, _QWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v21);
      if ( v8 < 0 )
      {
        SafeRelease<IUpdatableItemSet>((__int64 *)&ppbc);
        goto LABEL_10;
      }
      v8 = BindCtx_AddObjectParam_6((__int64)ppbc, v9, v10);
      if ( v8 < 0 )
      {
        goto LABEL_10;
      }
      v7 = ppbc;
    }
    v8 = (*(__int64 (__fastcall **)(void *, LPBC, const GUID *, GUID *, struct IExtractIconW **))(*(_QWORD *)ppvItem
                                                                                                + 24LL))(
           ppvItem,
           v7,
           &BHID_ThumbnailHandler,
           &GUID_000214fa_0000_0000_c000_000000000046,
           &v18);
    goto LABEL_10;
  }
LABEL_17:
  if ( v20 && (a3 & 0x20) != 0 )
  {
    v8 = -2147483638;
  }
  else
  {
    ppbc = 0LL;
    v8 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, bool, unsigned __int64, GUID *, _QWORD, LPBC *))psfParent->lpVtbl->GetUIObjectOf)(
           psfParent,
           0LL,
           v20 != 0LL,
           (unsigned __int64)&v20 & -(__int64)(v20 != 0LL),
           &GUID_000214eb_0000_0000_c000_000000000046,
           0LL,
           &ppbc);
    if ( v8 >= 0 )
    {
      if ( ppbc )
      {
        v13 = operator new(0x128uLL, (const struct std::nothrow_t *)&std::nothrow);
        v14 = v13;
        ppvItem = v13;
        if ( v13 )
        {
          v15 = ppbc;
          *v13 = &CExtractIconWForA::`vftable'{for `IExtractIconA'};
          v13[1] = &CExtractIconWForA::`vftable'{for `IExtractIconW'};
          *((_DWORD *)v13 + 4) = 1;
          v13[3] = v15;
          ((void (__fastcall *)(LPBC))v15->lpVtbl->AddRef)(v15);
          memset_0(v14 + 4, 0, 0x104uLL);
        }
        else
        {
          v14 = 0LL;
        }
        v16 = (unsigned __int64)(v14 + 1) & -(__int64)(v14 != 0LL);
        v18 = (struct IExtractIconW *)v16;
        ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
        v8 = v16 == 0 ? 0x8007000E : 0;
      }
      else
      {
        v8 = -2147467259;
      }
    }
  }
LABEL_15:
  *a4 = v18;
  return (unsigned int)v8;
}
