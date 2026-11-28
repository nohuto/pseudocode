/*
 * XREFs of ?RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x1804AAD80
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z @ 0x18002AC18 (-_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180196B60 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     BindCtx_CreateWithObjectParam_5 @ 0x18042EF48 (BindCtx_CreateWithObjectParam_5.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CRecycleBinBase::RestoreItem(
        CRecycleBinBase *this,
        struct IShellItem *a2,
        struct IFileOperation *a3)
{
  CRecycleBinBase *v5; // rcx
  int RecycleData; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  WCHAR *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  HRESULT (__stdcall *MoveItem)(IFileOperation *, IShellItem *, IShellItem *, LPCWSTR, IFileOperationProgressSink *); // rbx
  LPWSTR FileNameW; // rax
  IBindCtx *pbc; // [rsp+30h] [rbp-50h] BYREF
  PWSTR pszPath; // [rsp+38h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-40h] BYREF
  void *ppv; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v19[24]; // [rsp+50h] [rbp-30h] BYREF
  size_t cchPath; // [rsp+68h] [rbp-18h]
  LPCWSTR v21; // [rsp+70h] [rbp-10h] BYREF

  pv = 0LL;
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
      pszPath = 0LL;
      RecycleData = _AllocString<CTCoAllocPolicy>(v8, v7, v21, &pszPath);
      if ( RecycleData >= 0 )
      {
        v9 = pszPath;
        RecycleData = PathCchStripPrefix(pszPath, (unsigned int)cchPath);
        if ( RecycleData >= 0 )
        {
          if ( PathRemoveFileSpecW(v9) )
          {
            RecycleData = PathCchAddBackslash(v9, (unsigned int)cchPath);
            if ( RecycleData >= 0 )
            {
              pbc = 0LL;
              RecycleData = BindCtx_CreateWithObjectParam_5(v11, v10, &pbc);
              if ( RecycleData >= 0 )
              {
                ppv = 0LL;
                if ( SHCreateItemFromParsingName(v9, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0
                  || (RecycleData = SHSimpleItemFromAttributes(
                                      v9,
                                      0x10u,
                                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                      &ppv),
                      RecycleData >= 0) )
                {
                  MoveItem = a3->lpVtbl->MoveItem;
                  FileNameW = PathFindFileNameW(v21);
                  RecycleData = ((__int64 (__fastcall *)(struct IFileOperation *, struct IShellItem *, void *, LPWSTR, _QWORD))MoveItem)(
                                  a3,
                                  a2,
                                  ppv,
                                  FileNameW,
                                  0LL);
                }
                wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
              }
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pbc);
            }
          }
          else
          {
            RecycleData = -2147467259;
          }
        }
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pszPath);
    }
    CoTaskMemFree(pv);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v21);
  }
  return (unsigned int)RecycleData;
}
