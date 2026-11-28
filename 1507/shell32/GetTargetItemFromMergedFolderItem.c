/*
 * XREFs of GetTargetItemFromMergedFolderItem @ 0x18001919C
 * Callers:
 *     CDBurn_GetStagingPathOrNormalPath @ 0x18001911C (CDBurn_GetStagingPathOrNormalPath.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     GetTargetFromMergedFolder @ 0x18020C260 (GetTargetFromMergedFolder.c)
 */

__int64 __fastcall GetTargetItemFromMergedFolderItem(__int64 *a1, __int64 a2, __int64 a3, void **a4)
{
  __int64 v4; // rax
  HRESULT TargetFromMergedFolder; // esi
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-38h] BYREF
  BOOL v9[2]; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0LL;
  v4 = *a1;
  pidl = 0LL;
  TargetFromMergedFolder = (*(__int64 (__fastcall **)(__int64 *, _QWORD, const GUID *, GUID *, BOOL *))(v4 + 24))(
                             a1,
                             0LL,
                             &BHID_SFObject,
                             &GUID_2f711b17_773c_41d4_93fa_7f23edcecb66,
                             v9);
  if ( TargetFromMergedFolder >= 0 )
  {
    TargetFromMergedFolder = GetTargetFromMergedFolder(*(_QWORD *)v9, &CLSID_StagingFolder, &pidl);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v9 + 16LL))(*(_QWORD *)v9);
  }
  if ( TargetFromMergedFolder >= 0 )
  {
    TargetFromMergedFolder = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a4);
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)TargetFromMergedFolder;
}
