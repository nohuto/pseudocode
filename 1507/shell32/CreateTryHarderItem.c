/*
 * XREFs of CreateTryHarderItem @ 0x1804FE1F0
 * Callers:
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x18027D73C (-_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z @ 0x18027E2EC (-_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x18027E5B4 (-_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Init@CTryHarderItem@@QEAAJW4TRYHARDERSCOPES@@IPEBG11PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804FDE48 (-Init@CTryHarderItem@@QEAAJW4TRYHARDERSCOPES@@IPEBG11PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CreateTryHarderItem(
        int a1,
        int a2,
        const WCHAR *a3,
        const WCHAR *a4,
        const WCHAR *a5,
        struct _ITEMIDLIST_RELATIVE *a6,
        __int64 a7,
        _QWORD *a8)
{
  HRESULT v12; // esi
  _QWORD *v13; // rax
  __int64 v14; // rdi

  v12 = -2147024882;
  *a8 = 0LL;
  v13 = operator new((DirectUI *)0x48, (const struct std::nothrow_t *)&std::nothrow);
  v14 = (__int64)v13;
  if ( v13 )
  {
    v13[2] = 0LL;
    *((_DWORD *)v13 + 6) = 0;
    *((_DWORD *)v13 + 7) = 0;
    v13[4] = 0LL;
    v13[6] = 0LL;
    v13[7] = 0LL;
    v13[8] = 0LL;
    *v13 = &CTryHarderItem::`vftable'{for `ITryHarderItem'};
    v13[1] = &CTryHarderItem::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v13 + 10) = 1;
  }
  else
  {
    v14 = 0LL;
  }
  if ( v14 )
  {
    v12 = CTryHarderItem::Init(v14, a1, a2, a3, a4, a5, a6);
    if ( v12 >= 0 )
      v12 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v14)(
              v14,
              &GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
              a8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v12;
}
