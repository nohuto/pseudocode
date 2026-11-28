/*
 * XREFs of ?_GetSpecifiedCommandFolderAndView@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIShellFolder@@PEAPEAUIShellView@@@Z @ 0x1802DCC9C
 * Callers:
 *     ?_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z @ 0x1802DC92C (-_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CCommandStoreShimOverCommandFolder::_GetSpecifiedCommandFolderAndView(
        CCommandStoreShimOverCommandFolder *this,
        struct IShellFolder **a2,
        struct IShellView **a3)
{
  void *v3; // rbx
  HRESULT v6; // eax
  int v7; // edi
  struct IShellFolder *v8; // rax
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-38h] BYREF
  void *ppv; // [rsp+38h] [rbp-30h] BYREF

  *a2 = 0LL;
  v3 = 0LL;
  *a3 = 0LL;
  ppv = 0LL;
  if ( *((_BYTE *)this + 136) )
  {
    v6 = SHGetKnownFolderItem(
           (const KNOWNFOLDERID *const)((char *)this + 120),
           KF_FLAG_DONT_VERIFY,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv);
    v3 = ppv;
    v7 = v6;
  }
  else
  {
    v7 = -2147467259;
  }
  if ( v7 >= 0 )
  {
    *(_QWORD *)SecuritySet = 0LL;
    v7 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)v3 + 24LL))(
           v3,
           0LL,
           &BHID_SFObject,
           &GUID_000214e6_0000_0000_c000_000000000046,
           SecuritySet);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, struct IShellView **))(**(_QWORD **)SecuritySet + 64LL))(
             *(_QWORD *)SecuritySet,
             0LL,
             &GUID_000214e3_0000_0000_c000_000000000046,
             a3);
      if ( v7 >= 0 )
      {
        v8 = *(struct IShellFolder **)SecuritySet;
        *(_QWORD *)SecuritySet = 0LL;
        *a2 = v8;
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&ppv);
  return (unsigned int)v7;
}
