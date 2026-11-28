/*
 * XREFs of ?s_GetShellLinkAndRelativeNameFromItem@@YAJAEAVCMarshaledInterface@@PEAPEAUIShellLinkW@@PEAPEAG22@Z @ 0x18059EE88
 * Callers:
 *     ?s_CreateAndPinItemImpl@@YAJAEAVCMarshaledInterface@@0_N@Z @ 0x18059E8F8 (-s_CreateAndPinItemImpl@@YAJAEAVCMarshaledInterface@@0_N@Z.c)
 * Callees:
 *     ??$Unmarshal@UIShellItem@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180012B84 (--$Unmarshal@UIShellItem@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIShellItem@@@WRL@Mi.c)
 *     PathIsAbsolute @ 0x180030328 (PathIsAbsolute.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18009DC7C (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CreateLinkFromItem @ 0x18040C784 (CreateLinkFromItem.c)
 *     ??$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1805012A8 (--$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_GetNonFileSystemTargetPathFromLink@@YAJPEAUIShellLinkW@@PEAPEAG@Z @ 0x18059ED74 (-s_GetNonFileSystemTargetPathFromLink@@YAJPEAUIShellLinkW@@PEAPEAG@Z.c)
 */

__int64 __fastcall s_GetShellLinkAndRelativeNameFromItem(
        struct CMarshaledInterface *a1,
        struct IShellLinkW **a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  IUnknown *v12; // rdi
  int v13; // eax
  __int64 v14; // rdx
  LPWSTR FileNameW; // rax
  __int64 v16; // r8
  __int64 v17; // rdi
  int v18; // eax
  int v19; // ebx
  int NonFileSystemTargetPathFromLink; // eax
  __int64 v21; // rdx
  __int64 v22; // rdi
  __int64 v23; // rdi
  __int64 SecuritySet; // [rsp+20h] [rbp-B1h]
  struct IShellLinkW *v26; // [rsp+30h] [rbp-A1h] BYREF
  IUnknown *v27; // [rsp+38h] [rbp-99h] BYREF
  BOOL v28[2]; // [rsp+40h] [rbp-91h] BYREF
  unsigned __int16 *v29; // [rsp+48h] [rbp-89h] BYREF
  __int64 v30; // [rsp+50h] [rbp-81h]
  __int64 v31; // [rsp+58h] [rbp-79h]
  __int64 v32; // [rsp+60h] [rbp-71h] BYREF
  LPCWSTR pszPath; // [rsp+68h] [rbp-69h] BYREF
  __int64 v34; // [rsp+70h] [rbp-61h]
  __int64 v35; // [rsp+78h] [rbp-59h]
  unsigned __int16 *v36; // [rsp+80h] [rbp-51h] BYREF
  __int64 v37; // [rsp+88h] [rbp-49h]
  __int64 v38; // [rsp+90h] [rbp-41h]
  __int64 v39; // [rsp+98h] [rbp-39h] BYREF
  __int64 v40; // [rsp+A0h] [rbp-31h]
  __int64 v41; // [rsp+A8h] [rbp-29h]
  unsigned __int16 *v42; // [rsp+B0h] [rbp-21h] BYREF
  __int64 v43; // [rsp+B8h] [rbp-19h]
  __int64 v44; // [rsp+C0h] [rbp-11h]
  _BYTE v45[8]; // [rsp+C8h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+57h]

  v26 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v27 = 0LL;
  v8 = CMarshaledInterface::Unmarshal<IShellItem>(a1, (void **)&v27);
  v9 = v8;
  if ( v8 >= 0 )
  {
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v26);
    v8 = CreateLinkFromItem(v11, v27, 0, 0, SecuritySet, &v26);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 125LL;
      goto LABEL_5;
    }
    v12 = v27;
    pszPath = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v34 = -1LL;
    v35 = -1LL;
    v13 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPCWSTR *))v12->lpVtbl[1].Release)(v12, 2148007937LL, &pszPath);
    v9 = v13;
    if ( v13 < 0 )
    {
      v14 = 127LL;
LABEL_13:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v14,
        (__int64)"shell\\shell32\\userpinnedtilemanager.cpp",
        (const char *)(unsigned int)v13);
LABEL_31:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      goto LABEL_32;
    }
    if ( (unsigned int)PathIsAbsolute(pszPath) )
    {
      FileNameW = PathFindFileNameW(pszPath);
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (LPVOID *)&v36,
              (__int64)FileNameW,
              0xFFFFFFFFFFFFFFFFuLL);
      v9 = v13;
      if ( v13 < 0 )
      {
        v14 = 135LL;
        goto LABEL_13;
      }
    }
    else
    {
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (LPVOID *)&v36,
              (__int64)pszPath,
              0xFFFFFFFFFFFFFFFFuLL);
      v9 = v13;
      if ( v13 < 0 )
      {
        v14 = 139LL;
        goto LABEL_13;
      }
    }
    *(_QWORD *)v28 = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)v28);
    if ( (int)_GetRelatedItem<IIdentityName>(
                (__int64)v27,
                0LL,
                v16,
                (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (__int64)v28) >= 0 )
    {
      v17 = *(_QWORD *)v28;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
      v30 = -1LL;
      v31 = -1LL;
      v18 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int16 **))(*(_QWORD *)v17 + 40LL))(
              v17,
              2147844096LL,
              &v29);
      v19 = v18;
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          148LL,
          (__int64)"shell\\shell32\\userpinnedtilemanager.cpp",
          (const char *)(unsigned int)v18);
      if ( v19 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
        v30 = -1LL;
        v31 = -1LL;
        NonFileSystemTargetPathFromLink = s_GetNonFileSystemTargetPathFromLink(v26, (char **)&v29);
        v9 = NonFileSystemTargetPathFromLink;
        if ( NonFileSystemTargetPathFromLink < 0 )
        {
          v21 = 150LL;
LABEL_22:
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v21,
            (__int64)"shell\\shell32\\userpinnedtilemanager.cpp",
            (const char *)(unsigned int)NonFileSystemTargetPathFromLink);
LABEL_30:
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)v28);
          goto LABEL_31;
        }
      }
      NonFileSystemTargetPathFromLink = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                                          (__int64)&v42,
                                          &v29);
      v9 = NonFileSystemTargetPathFromLink;
      if ( NonFileSystemTargetPathFromLink < 0 )
      {
        v21 = 152LL;
        goto LABEL_22;
      }
      if ( ((unsigned int (__fastcall *)(IUnknown *, __int64, _BYTE *))v27->lpVtbl[2].QueryInterface)(
             v27,
             0x20000000LL,
             v45) == 1 )
      {
        v22 = *(_QWORD *)v28;
        v32 = 0LL;
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v32);
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 32LL))(v22, &v32) >= 0 )
        {
          v23 = v32;
          v39 = 0LL;
          v40 = 0LL;
          v41 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
          v40 = -1LL;
          v41 = -1LL;
          if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v23 + 40LL))(v23, 2147844096LL, &v39) >= 0 )
            ((void (__fastcall *)(struct IShellLinkW *, __int64))v26->lpVtbl->SetWorkingDirectory)(v26, v39);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
        }
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v32);
      }
    }
    v9 = 0;
    *a2 = v26;
    *a3 = v36;
    *a4 = v29;
    *a5 = v42;
    v26 = 0LL;
    v36 = 0LL;
    v38 = 0LL;
    v37 = 0LL;
    v29 = 0LL;
    v31 = 0LL;
    v30 = 0LL;
    v42 = 0LL;
    v44 = 0LL;
    v43 = 0LL;
    goto LABEL_30;
  }
  v10 = 124LL;
LABEL_5:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v10,
    (__int64)"shell\\shell32\\userpinnedtilemanager.cpp",
    (const char *)(unsigned int)v8);
LABEL_32:
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v27);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v26);
  return v9;
}
