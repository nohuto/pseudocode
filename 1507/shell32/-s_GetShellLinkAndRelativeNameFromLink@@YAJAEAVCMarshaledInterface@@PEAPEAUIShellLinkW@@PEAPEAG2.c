/*
 * XREFs of ?s_GetShellLinkAndRelativeNameFromLink@@YAJAEAVCMarshaledInterface@@PEAPEAUIShellLinkW@@PEAPEAG22@Z @ 0x18059F284
 * Callers:
 *     ?s_CreateAndPinItemImpl@@YAJAEAVCMarshaledInterface@@0_N@Z @ 0x18059E8F8 (-s_CreateAndPinItemImpl@@YAJAEAVCMarshaledInterface@@0_N@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Unmarshal@UIPersistFile@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIPersistFile@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18059A0E4 (--$Unmarshal@UIPersistFile@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIPersistFile@@@WR.c)
 *     ?s_GetNonFileSystemTargetPathFromLink@@YAJPEAUIShellLinkW@@PEAPEAG@Z @ 0x18059ED74 (-s_GetNonFileSystemTargetPathFromLink@@YAJPEAUIShellLinkW@@PEAPEAG@Z.c)
 */

__int64 __fastcall s_GetShellLinkAndRelativeNameFromLink(
        struct CMarshaledInterface *a1,
        struct IShellLinkW **a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5)
{
  unsigned __int16 *v6; // r14
  unsigned __int16 *v7; // r15
  int v9; // eax
  int v10; // ebx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  void *v13; // rdi
  int v14; // eax
  const WCHAR *FileNameW; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // r9
  int v18; // eax
  int v19; // edi
  const WCHAR *v20; // rax
  __int64 v21; // rdx
  unsigned __int64 v22; // r9
  int NonFileSystemTargetPathFromLink; // eax
  unsigned __int16 *v24; // rax
  __int64 v26; // [rsp+20h] [rbp-E0h]
  struct IShellLinkW *v28; // [rsp+40h] [rbp-C0h] BYREF
  char *v29; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B0h]
  __int64 v31; // [rsp+58h] [rbp-A8h]
  void *v32; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v33; // [rsp+68h] [rbp-98h] BYREF
  __int64 v34; // [rsp+70h] [rbp-90h]
  __int64 v35; // [rsp+78h] [rbp-88h]
  LPCWSTR pszPath; // [rsp+80h] [rbp-80h] BYREF
  __int64 v37; // [rsp+88h] [rbp-78h]
  __int64 v38; // [rsp+90h] [rbp-70h]
  WCHAR v39[264]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v28 = 0LL;
  v6 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v7 = 0LL;
  v31 = 0LL;
  pszPath = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v32 = 0LL;
  v9 = CMarshaledInterface::Unmarshal<IPersistFile>(a1, &v32);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v13 = v32;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v37 = -1LL;
    v38 = -1LL;
    v14 = (*(__int64 (__fastcall **)(void *, LPCWSTR *))(*(_QWORD *)v13 + 64LL))(v13, &pszPath);
    if ( v14 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
      v30 = -1LL;
      v31 = -1LL;
      FileNameW = PathFindFileNameW(pszPath);
      v17 = -1LL;
      do
        ++v17;
      while ( FileNameW[v17] );
      v18 = _AllocStringWorker<CTCoAllocPolicy>((__int64)&v29, v16, FileNameW, v17, v26, &v29);
      v10 = v18;
      if ( v18 < 0 )
      {
        v11 = (unsigned int)v18;
        v12 = 82LL;
        goto LABEL_23;
      }
      v6 = (unsigned __int16 *)v29;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        79LL,
        (__int64)"shell\\shell32\\userpinnedtilemanager.cpp",
        (const char *)(unsigned int)v14);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v28);
    v10 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IShellLinkW **))v32)(
            v32,
            &GUID_000214f9_0000_0000_c000_000000000046,
            &v28);
    if ( v10 < 0 )
    {
      v12 = 84LL;
LABEL_22:
      v11 = (unsigned int)v10;
      goto LABEL_23;
    }
    LODWORD(v26) = 4;
    v19 = ((__int64 (__fastcall *)(struct IShellLinkW *, WCHAR *, __int64, _QWORD))v28->lpVtbl->GetPath)(
            v28,
            v39,
            260LL,
            0LL);
    if ( !v6 || !*v6 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
      v30 = -1LL;
      v31 = -1LL;
      v20 = PathFindFileNameW(v39);
      v22 = -1LL;
      do
        ++v22;
      while ( v20[v22] );
      v10 = _AllocStringWorker<CTCoAllocPolicy>((__int64)&v29, v21, v20, v22, v26, &v29);
      if ( v10 < 0 )
      {
        v12 = 90LL;
        goto LABEL_22;
      }
      v6 = (unsigned __int16 *)v29;
    }
    if ( !v19 )
    {
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (LPVOID *)&v33,
              (__int64)v39,
              0xFFFFFFFFFFFFFFFFuLL);
      if ( v10 < 0 )
      {
        v12 = 95LL;
        goto LABEL_22;
      }
      goto LABEL_27;
    }
    if ( v19 == 1 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
      v34 = -1LL;
      v35 = -1LL;
      NonFileSystemTargetPathFromLink = s_GetNonFileSystemTargetPathFromLink(v28, (char **)&v33);
      v19 = NonFileSystemTargetPathFromLink;
      if ( NonFileSystemTargetPathFromLink >= 0 )
      {
LABEL_27:
        v7 = v33;
LABEL_29:
        *a2 = v28;
        v24 = (unsigned __int16 *)pszPath;
        *a3 = v6;
        *a4 = v24;
        v28 = 0LL;
        v29 = 0LL;
        v31 = 0LL;
        *a5 = v7;
        v30 = 0LL;
        pszPath = 0LL;
        v38 = 0LL;
        v37 = 0LL;
        v33 = 0LL;
        v35 = 0LL;
        v34 = 0LL;
        goto LABEL_30;
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x63,
        (__int64)"shell\\shell32\\userpinnedtilemanager.cpp",
        (const char *)(unsigned int)NonFileSystemTargetPathFromLink);
    }
    else if ( v19 >= 0 )
    {
      goto LABEL_29;
    }
LABEL_30:
    v10 = v19;
    goto LABEL_31;
  }
  v11 = (unsigned int)v9;
  v12 = 78LL;
LABEL_23:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v12,
    (__int64)"shell\\shell32\\userpinnedtilemanager.cpp",
    (const char *)v11);
LABEL_31:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v28);
  return (unsigned int)v10;
}
