/*
 * XREFs of ?SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x1800733CC
 * Callers:
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18005E840 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x180073060 (-AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z.c)
 * Callees:
 *     ?_ReleaseNamespace@CMergedFldrNamespace@@IEAAXXZ @ 0x1800735F0 (-_ReleaseNamespace@CMergedFldrNamespace@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFldrNamespace::SetNamespace(
        IUnknown **ppv,
        struct IShellFolder2 *a2,
        const struct _GUID *a3,
        IUnknown *a4,
        const ITEMIDLIST *pidl,
        unsigned int a6,
        unsigned int a7)
{
  void **v11; // rdi
  IUnknown *v12; // rcx
  struct IShellFolderVtbl *lpVtbl; // rax
  __int128 v14; // xmm0
  __int64 result; // rax
  _QWORD v16[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v17[132]; // [rsp+40h] [rbp-C0h] BYREF

  CMergedFldrNamespace::_ReleaseNamespace((CMergedFldrNamespace *)ppv);
  if ( a4 )
  {
    *ppv = a4;
    ((void (__fastcall *)(IUnknown *))a4->lpVtbl->AddRef)(a4);
  }
  else if ( pidl )
  {
    SHBindToObject(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)ppv);
    v11 = (void **)(ppv + 3);
    goto LABEL_17;
  }
  v11 = (void **)(ppv + 3);
  if ( pidl )
  {
LABEL_17:
    *v11 = ILClone(pidl);
    goto LABEL_10;
  }
  v12 = *ppv;
  *v11 = 0LL;
  v16[0] = 0LL;
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, _QWORD *))v12->lpVtbl->QueryInterface)(
         v12,
         &GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf,
         v16) >= 0 )
  {
    memset_0(v17, 0, sizeof(v17));
    if ( (*(int (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)v16[0] + 56LL))(v16[0], v17) >= 0 )
      *v11 = (void *)v17[0];
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v16[0] + 16LL))(v16[0]);
  }
  if ( !*v11 )
    SHGetIDListFromObject(a4, (LPITEMIDLIST *)ppv + 3);
LABEL_10:
  if ( !*ppv || !*v11 )
    return 2147500037LL;
  lpVtbl = (struct IShellFolderVtbl *)a4->lpVtbl;
  v16[0] = 0LL;
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, _QWORD *))lpVtbl->QueryInterface)(
         a4,
         &GUID_0681c275_472b_4097_97b3_f19e4875fdc9,
         v16) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, struct IShellFolder2 *))(*(_QWORD *)v16[0] + 24LL))(v16[0], a2);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v16[0] + 16LL))(v16[0]);
  }
  if ( !a3 )
    a3 = &GUID_NULL;
  v14 = (__int128)*a3;
  *((_DWORD *)ppv + 8) = a6;
  *((_DWORD *)ppv + 271) = 0;
  *((_DWORD *)ppv + 273) = 0;
  *(_OWORD *)(ppv + 1) = v14;
  *((_WORD *)ppv + 22) = 0;
  *((_DWORD *)ppv + 274) = -1;
  *((_DWORD *)ppv + 275) = -1;
  *((_DWORD *)ppv + 9) = a7;
  result = 0LL;
  *((_DWORD *)ppv + 272) = -1;
  return result;
}
