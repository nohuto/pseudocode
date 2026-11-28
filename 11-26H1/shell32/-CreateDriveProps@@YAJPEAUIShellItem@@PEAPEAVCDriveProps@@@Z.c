/*
 * XREFs of ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x18017B790
 * Callers:
 *     ?CreateDriveProps@@YAJPEAUIShellItemArray@@PEAPEAVCDriveProps@@@Z @ 0x1800B4E00 (-CreateDriveProps@@YAJPEAUIShellItemArray@@PEAPEAVCDriveProps@@@Z.c)
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x18035E8E4 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?CreateDriveProps@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z @ 0x18035F06C (-CreateDriveProps@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18002B978 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002C0F4 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?CMountedDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z @ 0x1801E329C (-CMountedDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z.c)
 *     ??1?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18023A2B4 (--1-$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CFileSystemDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z @ 0x18035EBA4 (-CFileSystemDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z.c)
 *     ?CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x18035EC5C (-CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreateDriveProps(struct IShellItem *a1, struct CDriveProps **a2)
{
  int Instance; // ebx
  int v5; // eax
  __int64 v6; // rax
  int MountPoint; // eax
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rdx
  int v12; // eax
  CMountPoint *v13; // [rsp+20h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF
  int v15; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  *a2 = 0LL;
  v15 = 0;
  Instance = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(
               a1,
               0x40000000LL,
               &v15);
  if ( Instance < 0 )
  {
    v9 = 1868LL;
    goto LABEL_15;
  }
  if ( (v15 & 0x40000000) == 0 )
  {
    Instance = CShellDriveProps_CreateInstance(a1, a2);
    if ( Instance >= 0 )
      return 0LL;
    v9 = 1903LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\shell32\\drvx.cpp",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  pv = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a1->lpVtbl->GetDisplayName)(
         a1,
         2147844096LL,
         &pv);
  Instance = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x751,
      (int)"shell\\shell32\\drvx.cpp",
      (const char *)(unsigned int)v5);
LABEL_30:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
    return (unsigned int)Instance;
  }
  v6 = -1LL;
  do
    ++v6;
  while ( *((_WORD *)pv + v6) );
  if ( v6 == 3 )
  {
    v13 = 0LL;
    MountPoint = CMountPoint::GetMountPoint((const WCHAR *)pv, 1u, &v13);
    Instance = MountPoint;
    if ( MountPoint < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x757,
        (int)"shell\\shell32\\drvx.cpp",
        (const char *)(unsigned int)MountPoint);
      if ( v13 )
        CMountPoint::Release(v13);
      if ( pv )
        CoTaskMemFree(pv);
      return (unsigned int)Instance;
    }
    v10 = CFileSystemDriveProps_CreateInstance(v13, (const unsigned __int16 *)pv, a2);
    Instance = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x758,
        (int)"shell\\shell32\\drvx.cpp",
        (const char *)(unsigned int)v10);
LABEL_21:
      wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>::~com_ptr_t<CMountPoint,wil::err_returncode_policy>(&v13);
      goto LABEL_30;
    }
    goto LABEL_25;
  }
  v13 = 0LL;
  if ( (int)CMountPoint::GetMountPoint((const WCHAR *)pv, 1u, &v13) < 0 )
  {
    if ( !PathIsUNCW((LPCWSTR)pv) )
    {
      wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>::~com_ptr_t<CMountPoint,wil::err_returncode_policy>(&v13);
      Instance = -2147467259;
      goto LABEL_30;
    }
    v12 = CShellDriveProps_CreateInstance(a1, a2);
    Instance = v12;
    if ( v12 >= 0 )
      goto LABEL_25;
    v11 = 1892LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\shell32\\drvx.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_21;
  }
  v12 = CMountedDriveProps_CreateInstance(v13, (const unsigned __int16 *)pv, a2);
  Instance = v12;
  if ( v12 < 0 )
  {
    v11 = 1888LL;
    goto LABEL_20;
  }
LABEL_25:
  wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>::~com_ptr_t<CMountPoint,wil::err_returncode_policy>(&v13);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
  return 0LL;
}
