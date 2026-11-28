/*
 * XREFs of ?IsHttpUri@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18024B330
 * Callers:
 *     CreateLinkToPidl @ 0x18024C688 (CreateLinkToPidl.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall IsHttpUri(const ITEMIDLIST *a1)
{
  int v1; // ebp
  unsigned int v2; // esi
  int v3; // ebx
  int v5; // [rsp+30h] [rbp-28h] BYREF
  BOOL v6[2]; // [rsp+38h] [rbp-20h] BYREF
  void *v7; // [rsp+40h] [rbp-18h] BYREF

  v1 = 0;
  v7 = 0LL;
  if ( SHCreateItemFromIDList(a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v7) < 0 )
    goto LABEL_9;
  *(_QWORD *)v6 = 0LL;
  v2 = 1;
  v3 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)v7 + 24LL))(
         v7,
         0LL,
         &BHID_SFObject,
         &GUID_a39ee748_6a27_4817_a6f2_13914bef5890,
         v6);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)v6 + 192LL))(*(_QWORD *)v6, &v5);
    if ( v3 >= 0 && (v5 == 2 || v5 == 11) )
      v1 = 1;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v6);
  if ( v3 < 0 || !v1 )
LABEL_9:
    v2 = 0;
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v7);
  return v2;
}
