/*
 * XREFs of ?_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18024BE3C
 * Callers:
 *     SHGetLocalizedName @ 0x18024D190 (SHGetLocalizedName.c)
 *     SHRemoveLocalizedName @ 0x18024D640 (SHRemoveLocalizedName.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromParsingName @ 0x180047620 (SHCreateItemFromParsingName.c)
 *     BindCtx_CreateWithObjectParam @ 0x1800B9F48 (BindCtx_CreateWithObjectParam.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetLocalizableItemFromPath(PCWSTR pszPath, const struct _GUID *a2, void **a3)
{
  int v5; // ebx
  IBindCtx *pbc; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0LL;
  pbc = 0LL;
  v5 = BindCtx_CreateWithObjectParam(L"Don't Translate Aliases", 0LL, &pbc);
  if ( v5 >= 0 )
  {
    ppv = 0LL;
    v5 = SHCreateItemFromParsingName(pszPath, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, GUID *, void **))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &BHID_LocalizableItem,
             &GUID_62a940a4_48ba_42e4_9466_2387e736fa70,
             a3);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&ppv);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&pbc);
  return (unsigned int)v5;
}
