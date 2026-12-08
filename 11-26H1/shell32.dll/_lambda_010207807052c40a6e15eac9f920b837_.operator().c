/*
 * XREFs of _lambda_010207807052c40a6e15eac9f920b837_::operator()
 * Callers:
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_010207807052c40a6e15eac9f920b837_::operator()(__int64 a1)
{
  int Instance; // eax
  unsigned int v3; // ebx
  struct IUnknownVtbl *lpVtbl; // rbx
  __int64 (__fastcall *v5)(struct IUnknownVtbl *, GUID *, __int64 *); // rdi
  int v6; // eax
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+38h] [rbp-20h] BYREF
  IUnknown v13; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+20h]

  v13.lpVtbl = 0LL;
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v13);
  Instance = SHExtCoCreateInstance(
               (__int64)&CLSID_ShellFileDefExt,
               0LL,
               1LL,
               2LL,
               (__int64)&GUID_4b770da6_d111_4015_96fd_8c1c56f06c55,
               (__int64)&v13);
  v3 = Instance;
  if ( Instance >= 0 )
  {
    v12 = 0LL;
    lpVtbl = v13.lpVtbl;
    v5 = *(__int64 (__fastcall **)(struct IUnknownVtbl *, GUID *, __int64 *))v13.lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v6 = v5(lpVtbl, &GUID_e157c3a1_a532_4de2_9480_1452b7426eee, &v12);
    v3 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1719LL,
        (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
        (const char *)(unsigned int)v6);
LABEL_5:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      goto LABEL_13;
    }
    v7 = *(_QWORD *)(*(_QWORD *)a1 + 8LL * **(unsigned int **)(a1 + 8) + 784);
    v11 = v7;
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 24LL))(v12, v7);
      v3 = v8;
      if ( v8 < 0 )
      {
        v9 = 1722LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v9,
          (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
          (const char *)(unsigned int)v8);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v11);
        goto LABEL_5;
      }
      v8 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD, __int64))v13.lpVtbl->QueryInterface + 3))(
             v13.lpVtbl,
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 1368LL) + 8LL * **(unsigned int **)(a1 + 16)),
             **(_QWORD **)(a1 + 24) + 4LL * **(unsigned int **)(a1 + 16));
      v3 = v8;
      if ( v8 < 0 )
      {
        v9 = 1723LL;
        goto LABEL_9;
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v3 = 0;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1717LL,
    (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
    (const char *)(unsigned int)Instance);
LABEL_13:
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v13);
  return v3;
}
