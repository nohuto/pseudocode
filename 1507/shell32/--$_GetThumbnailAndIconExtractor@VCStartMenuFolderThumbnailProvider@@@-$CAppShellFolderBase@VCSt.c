/*
 * XREFs of ??$_GetThumbnailAndIconExtractor@VCStartMenuFolderThumbnailProvider@@@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A6258
 * Callers:
 *     ?GetThumbnailHandler@CStartMenuFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A7520 (-GetThumbnailHandler@CStartMenuFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 *     ?GetUIObjectOf@CStartMenuFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1805A7540 (-GetUIObjectOf@CStartMenuFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x1800494B0 (SHCreateItemWithParent.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801E7F40 (--1-$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CStartMenuFolderThumbnailProvider@@QEAA@XZ @ 0x1805A6404 (--0CStartMenuFolderThumbnailProvider@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCStartMenuFolderThumbnailProvider@@@WRL@Microsoft@@QEAAXPEAVCStartMenuFolderThumbnailProvider@@@Z @ 0x1805A66B8 (-Attach@-$ComPtr@VCStartMenuFolderThumbnailProvider@@@WRL@Microsoft@@QEAAXPEAVCStartMenuFolderTh.c)
 */

__int64 __fastcall CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>::_GetThumbnailAndIconExtractor<CStartMenuFolderThumbnailProvider>(
        __int64 a1,
        IShellFolder *a2,
        const ITEMIDLIST *a3,
        __int64 a4,
        _QWORD *a5)
{
  char *v5; // rbx
  char *v9; // rax
  CStartMenuFolderThumbnailProvider *v10; // rax
  HRESULT v11; // edi
  char *v13; // [rsp+30h] [rbp-20h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-18h] BYREF

  v5 = 0LL;
  *(_QWORD *)SecuritySet = 0LL;
  *a5 = 0LL;
  v9 = (char *)operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v9;
  if ( v9 )
  {
    v10 = CStartMenuFolderThumbnailProvider::CStartMenuFolderThumbnailProvider((CStartMenuFolderThumbnailProvider *)v9);
    Microsoft::WRL::ComPtr<CStartMenuFolderThumbnailProvider>::Attach(SecuritySet, v10);
    v13 = 0LL;
    v5 = *(char **)SecuritySet;
  }
  Microsoft::WRL::Details::MakeAllocator<CCellArray>::~MakeAllocator<CCellArray>((void **)&v13);
  if ( v5 )
    v5 += 8;
  v13 = v5;
  if ( v5 )
  {
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)SecuritySet);
    v11 = SHCreateItemWithParent(0LL, a2, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)SecuritySet);
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, *(_QWORD *)SecuritySet, 0LL);
      if ( v11 >= 0 )
        v11 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))v5)(v5, a4, a5);
    }
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)SecuritySet);
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v11;
}
