/*
 * XREFs of ?RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     BindCtx_CreateWithObjectParam_5
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CRecycleBinBase::RestoreItem(
        CRecycleBinBase *this,
        struct IShellItem *a2,
        struct IFileOperation *a3)
{
  CRecycleBinBase *v5; // rcx
  int v6; // edi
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
  void *v19; // [rsp+50h] [rbp-30h] BYREF
  size_t cchPath; // [rsp+68h] [rbp-18h]
  LPCWSTR v21; // [rsp+70h] [rbp-10h] BYREF

  pv = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(
         a2,
         2147647488LL,
         &pv);
  if ( v6 >= 0 )
  {
    LODWORD(cchPath) = 0;
    v21 = 0LL;
    v6 = CRecycleBinBase::_ReadRecycleData(v5, (const unsigned __int16 *)pv, &v19);
    if ( v6 >= 0 )
    {
      pszPath = 0LL;
      v6 = _AllocString<CTCoAllocPolicy>(v8, v7, v21, &pszPath);
      if ( v6 >= 0 )
      {
        v9 = pszPath;
        v6 = PathCchStripPrefix(pszPath, (unsigned int)cchPath);
        if ( v6 >= 0 )
        {
          if ( PathRemoveFileSpecW(v9) )
          {
            v6 = PathCchAddBackslash(v9, (unsigned int)cchPath);
            if ( v6 >= 0 )
            {
              pbc = 0LL;
              v6 = BindCtx_CreateWithObjectParam_5(v11, v10, &pbc);
              if ( v6 >= 0 )
              {
                ppv = 0LL;
                if ( SHCreateItemFromParsingName(v9, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0
                  || (v6 = SHSimpleItemFromAttributes(v9, 0x10u, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv),
                      v6 >= 0) )
                {
                  MoveItem = a3->lpVtbl->MoveItem;
                  FileNameW = PathFindFileNameW(v21);
                  v6 = ((__int64 (__fastcall *)(struct IFileOperation *, struct IShellItem *, void *, LPWSTR, _QWORD))MoveItem)(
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
            v6 = -2147467259;
          }
        }
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pszPath);
    }
    CoTaskMemFree(pv);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v21);
  }
  return (unsigned int)v6;
}
