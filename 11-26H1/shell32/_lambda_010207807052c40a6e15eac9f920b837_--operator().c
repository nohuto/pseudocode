/*
 * XREFs of _lambda_010207807052c40a6e15eac9f920b837_::operator() @ 0x1802DBAB8
 * Callers:
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x180038100 (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x18021F910 (-InternalRelease@-$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_010207807052c40a6e15eac9f920b837_::operator()(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v5)(_QWORD, GUID *, __int64 *); // rdi
  int v6; // eax
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+38h] [rbp-20h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+20h]

  v13 = 0LL;
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((__int64 *)&v13);
  v2 = SHExtCoCreateInstance(&CLSID_ShellFileDefExt, 0LL, 1LL, 2LL, &GUID_4b770da6_d111_4015_96fd_8c1c56f06c55, &v13);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v12 = 0LL;
    v4 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v13;
    v5 = **v13;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v6 = v5(v4, &GUID_e157c3a1_a532_4de2_9480_1452b7426eee, &v12);
    v3 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6B7,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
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
          (void *)v9,
          (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
          (const char *)(unsigned int)v8);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v11);
        goto LABEL_5;
      }
      v8 = (*v13)[3](
             v13,
             *(GUID **)(*(_QWORD *)(*(_QWORD *)a1 + 1368LL) + 8LL * **(unsigned int **)(a1 + 16)),
             (__int64 *)(**(_QWORD **)(a1 + 24) + 4LL * **(unsigned int **)(a1 + 16)));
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
    (void *)0x6B5,
    (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
    (const char *)(unsigned int)v2);
LABEL_13:
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((__int64 *)&v13);
  return v3;
}
