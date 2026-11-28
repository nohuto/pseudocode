/*
 * XREFs of ?_CreateViewObject@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEAUIShellFolder@@PEAPEAX@Z @ 0x1805A7DD4
 * Callers:
 *     ?CreateViewObject@CStartMenuFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A69C0 (-CreateViewObject@CStartMenuFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateShellFolderView @ 0x180088CC0 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCStartMenuFolderViewCB@@UIShellFolderViewCB@@AEBQEAU_ITEMIDLIST_ABSOLUTE@@@Details@WRL@Microsoft@@YAJPEAPEAUIShellFolderViewCB@@AEBQEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805A61A4 (--$MakeAndInitialize@VCStartMenuFolderViewCB@@UIShellFolderViewCB@@AEBQEAU_ITEMIDLIST_ABSOLUTE@@.c)
 */

__int64 __fastcall CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>::_CreateViewObject(
        __int64 a1,
        IShellFolder *a2,
        IShellView **a3)
{
  int v5; // ebx
  SFV_CREATE pcsfv; // [rsp+20h] [rbp-30h] BYREF
  IShellFolderViewCB *v8; // [rsp+40h] [rbp-10h] BYREF

  pcsfv.cbSize = 32;
  v8 = 0LL;
  pcsfv.psvOuter = 0LL;
  pcsfv.psfvcb = 0LL;
  pcsfv.pshf = a2;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v8);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CStartMenuFolderViewCB,IShellFolderViewCB,_ITEMIDLIST_ABSOLUTE * const &>(
         &v8,
         (const struct _ITEMIDLIST_RELATIVE **)(a1 + 16));
  if ( v5 >= 0 )
  {
    pcsfv.psfvcb = v8;
    v5 = SHCreateShellFolderView(&pcsfv, a3);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v5;
}
