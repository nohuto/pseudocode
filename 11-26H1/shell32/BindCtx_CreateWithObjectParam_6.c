/*
 * XREFs of BindCtx_CreateWithObjectParam_6 @ 0x18044EBD0
 * Callers:
 *     ?CompareIDListCallback@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0_J@Z @ 0x18044ECD0 (-CompareIDListCallback@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0_J@Z.c)
 *     ?_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z @ 0x180450708 (-_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180451948 (-_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z @ 0x180453178 (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z.c)
 * Callees:
 *     ??0CDummyUnknown@@QEAA@XZ @ 0x18009ADE4 (--0CDummyUnknown@@QEAA@XZ.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x18014AE18 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BindCtx_CreateWithObjectParam_6(__int64 a1, __int64 a2, LPBC *a3)
{
  HRESULT v4; // ebx
  LPBC v5; // rbx
  CDummyUnknown *v6; // rax
  LPBC v7; // rcx
  CDummyUnknown *v9; // [rsp+20h] [rbp-28h] BYREF
  LPBC ppbc; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  ppbc = 0LL;
  v4 = CreateBindCtx(0, &ppbc);
  if ( v4 >= 0 )
  {
    v5 = ppbc;
    v6 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v6;
    if ( v6 && (v9 = CDummyUnknown::CDummyUnknown(v6)) != 0LL )
    {
      v4 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, CDummyUnknown *))v5->lpVtbl->RegisterObjectParam)(
             v5,
             L"Full Parse Bind",
             v9);
      SafeRelease<CDummyUnknown>((_DWORD **)&v9);
      if ( v4 >= 0 )
      {
        v7 = ppbc;
        *a3 = ppbc;
        ((void (__fastcall *)(LPBC))v7->lpVtbl->AddRef)(v7);
      }
    }
    else
    {
      v4 = -2147024882;
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v4;
}
