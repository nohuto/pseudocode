/*
 * XREFs of ?SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x1802C3D60
 * Callers:
 *     ?AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x1802C08D0 (-AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z.c)
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C0A20 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ILClone @ 0x1800C9220 (ILClone.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SetWrapper@@YAXPEAUIShellFolder@@PEAUIShellFolder2@@@Z @ 0x1802C40BC (-SetWrapper@@YAXPEAUIShellFolder@@PEAUIShellFolder2@@@Z.c)
 *     ?_ReleaseNamespace@CMergedFldrNamespace@@IEAAXXZ @ 0x1802C6FE4 (-_ReleaseNamespace@CMergedFldrNamespace@@IEAAXXZ.c)
 */

__int64 __fastcall CMergedFldrNamespace::SetNamespace(
        IUnknown **ppv,
        struct IShellFolder2 *a2,
        struct _GUID *a3,
        IUnknown *a4,
        LPCITEMIDLIST pidl,
        unsigned int a6,
        unsigned int a7)
{
  void **v11; // r14
  IUnknown *v12; // rdi
  GUID *v13; // rax
  GUID v14; // xmm0
  __int64 result; // rax
  __int64 v16; // [rsp+30h] [rbp-478h] BYREF
  void *v17; // [rsp+40h] [rbp-468h] BYREF

  CMergedFldrNamespace::_ReleaseNamespace((CMergedFldrNamespace *)ppv);
  if ( a4 )
  {
    *ppv = a4;
    ((void (__fastcall *)(IUnknown *))a4->lpVtbl->AddRef)(a4);
  }
  else
  {
    if ( !pidl )
      goto LABEL_7;
    SHBindToObject(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)ppv);
  }
  if ( pidl )
  {
    v11 = (void **)(ppv + 3);
    ppv[3] = (IUnknown *)ILClone(pidl);
    goto LABEL_13;
  }
LABEL_7:
  v12 = *ppv;
  v11 = (void **)(ppv + 3);
  ppv[3] = 0LL;
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v12->lpVtbl->QueryInterface)(
         v12,
         &GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf,
         &v16) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, void **))(*(_QWORD *)v16 + 56LL))(v16, &v17) >= 0 )
      *v11 = v17;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  if ( !*v11 )
    SHGetIDListFromObject(a4, (LPITEMIDLIST *)ppv + 3);
LABEL_13:
  if ( !*ppv || !*v11 )
    return 2147500037LL;
  SetWrapper((struct IShellFolder *)a4, a2);
  v13 = &GUID_NULL;
  if ( a3 )
    v13 = a3;
  v14 = *v13;
  *((_DWORD *)ppv + 8) = a6;
  *(GUID *)(ppv + 1) = v14;
  *((_WORD *)ppv + 22) = 0;
  *((_DWORD *)ppv + 272) = -1;
  *((_DWORD *)ppv + 274) = -1;
  *((_DWORD *)ppv + 275) = -1;
  *((_DWORD *)ppv + 9) = a7;
  result = 0LL;
  *((_DWORD *)ppv + 271) = 0;
  *((_DWORD *)ppv + 273) = 0;
  return result;
}
