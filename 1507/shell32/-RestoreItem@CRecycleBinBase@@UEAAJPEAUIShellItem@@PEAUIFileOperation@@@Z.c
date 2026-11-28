/*
 * XREFs of ?RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x180458C50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromParsingName @ 0x180047620 (SHCreateItemFromParsingName.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     BindCtx_CreateWithObjectParam @ 0x1800B9F48 (BindCtx_CreateWithObjectParam.c)
 *     SHSimpleItemFromAttributes @ 0x1800EE200 (SHSimpleItemFromAttributes.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z @ 0x180459CC0 (-_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z.c)
 */

__int64 __fastcall CRecycleBinBase::RestoreItem(
        CRecycleBinBase *this,
        struct IShellItem *a2,
        struct IFileOperation *a3)
{
  CRecycleBinBase *v5; // rcx
  int RecycleData; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  int v10; // eax
  WCHAR *v11; // rbx
  LPWSTR FileNameW; // rax
  WCHAR *v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-60h]
  LPVOID pv; // [rsp+30h] [rbp-50h] BYREF
  PWSTR pszPath; // [rsp+38h] [rbp-48h] BYREF
  void *ppv; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v19[24]; // [rsp+48h] [rbp-38h] BYREF
  size_t cchPath; // [rsp+60h] [rbp-20h]
  LPCWSTR v21; // [rsp+68h] [rbp-18h]

  RecycleData = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(
                  a2,
                  2147647488LL,
                  &pv);
  if ( RecycleData >= 0 )
  {
    LODWORD(cchPath) = 0;
    v21 = 0LL;
    RecycleData = CRecycleBinBase::_ReadRecycleData(v5, (const unsigned __int16 *)pv, (struct RecycleDataV2 *)v19);
    if ( RecycleData >= 0 )
    {
      v9 = -1LL;
      pszPath = 0LL;
      do
        ++v9;
      while ( v21[v9] );
      v10 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v21, v9, v15, (char **)&pszPath);
      v11 = pszPath;
      RecycleData = v10;
      if ( v10 >= 0 )
      {
        RecycleData = PathCchStripPrefix(pszPath, (unsigned int)cchPath);
        if ( RecycleData >= 0 )
        {
          if ( PathRemoveFileSpecW(v11) )
          {
            RecycleData = PathCchAddBackslash(v11, (unsigned int)cchPath);
            if ( RecycleData >= 0 )
            {
              pszPath = 0LL;
              RecycleData = BindCtx_CreateWithObjectParam(L"Don't Translate Aliases", 0LL, (LPBC *)&pszPath);
              if ( RecycleData >= 0 )
              {
                ppv = 0LL;
                if ( SHCreateItemFromParsingName(
                       v11,
                       (IBindCtx *)pszPath,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       &ppv) >= 0
                  || (RecycleData = SHSimpleItemFromAttributes(
                                      v11,
                                      0x10u,
                                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                      &ppv),
                      RecycleData >= 0) )
                {
                  FileNameW = PathFindFileNameW(v21);
                  RecycleData = ((__int64 (__fastcall *)(struct IFileOperation *, struct IShellItem *, void *, LPWSTR, _QWORD))a3->lpVtbl->MoveItem)(
                                  a3,
                                  a2,
                                  ppv,
                                  FileNameW,
                                  0LL);
                }
                ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&ppv);
              }
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&pszPath);
            }
          }
          else
          {
            RecycleData = -2147467259;
          }
        }
      }
      CoTaskMemFree(v11);
    }
    CoTaskMemFree(pv);
    v13 = (WCHAR *)v21;
    v21 = 0LL;
    CoTaskMemFree(v13);
  }
  return (unsigned int)RecycleData;
}
