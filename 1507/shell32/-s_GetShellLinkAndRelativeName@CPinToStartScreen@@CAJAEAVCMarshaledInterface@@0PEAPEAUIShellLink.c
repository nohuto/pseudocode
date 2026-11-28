/*
 * XREFs of ?s_GetShellLinkAndRelativeName@CPinToStartScreen@@CAJAEAVCMarshaledInterface@@0PEAPEAUIShellLinkW@@PEAPEAG22@Z @ 0x18059CEE0
 * Callers:
 *     ?s_CreateAndPinItemImpl@CPinToStartScreen@@CAJPEBGAEAVCMarshaledInterface@@1_N@Z @ 0x18059C86C (-s_CreateAndPinItemImpl@CPinToStartScreen@@CAJPEBGAEAVCMarshaledInterface@@1_N@Z.c)
 * Callees:
 *     ??$Unmarshal@UIShellItem@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180012B84 (--$Unmarshal@UIShellItem@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIShellItem@@@WRL@Mi.c)
 *     PathIsAbsolute @ 0x180030328 (PathIsAbsolute.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18009DC7C (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CreateLinkFromItem @ 0x18040C784 (CreateLinkFromItem.c)
 *     ??$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1805012A8 (--$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$Unmarshal@UIPersistFile@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIPersistFile@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18059A0E4 (--$Unmarshal@UIPersistFile@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIPersistFile@@@WR.c)
 *     ?s_GetNonFileSystemTargetPathFromLink@CPinToStartScreen@@CAJPEAUIShellLinkW@@PEAPEAG@Z @ 0x18059CDFC (-s_GetNonFileSystemTargetPathFromLink@CPinToStartScreen@@CAJPEAUIShellLinkW@@PEAPEAG@Z.c)
 */

__int64 __fastcall CPinToStartScreen::s_GetShellLinkAndRelativeName(
        struct CMarshaledInterface *a1,
        struct CMarshaledInterface *a2,
        struct IShellLinkW **a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6)
{
  unsigned __int16 **v6; // rbx
  int v9; // esi
  __int64 v10; // rdi
  const WCHAR *FileNameW; // rax
  __int64 v12; // rdx
  unsigned __int64 v13; // r9
  int v14; // eax
  int NonFileSystemTargetPathFromLink; // eax
  __int64 v16; // rcx
  IUnknown *v17; // rdi
  LPWSTR v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rdi
  __int64 v21; // rdi
  __int64 v22; // rdi
  __int64 SecuritySet; // [rsp+20h] [rbp-E0h]
  struct IShellLinkW *v25; // [rsp+38h] [rbp-C8h] BYREF
  BOOL v26[2]; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR pszPath; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B0h]
  __int64 v29; // [rsp+58h] [rbp-A8h]
  IUnknown *v30; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+68h] [rbp-98h] BYREF
  char *v32; // [rsp+70h] [rbp-90h] BYREF
  __int64 v33; // [rsp+78h] [rbp-88h]
  __int64 v34; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v35; // [rsp+88h] [rbp-78h] BYREF
  __int64 v36; // [rsp+90h] [rbp-70h]
  __int64 v37; // [rsp+98h] [rbp-68h]
  LPCWSTR v38; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v39; // [rsp+A8h] [rbp-58h]
  __int64 v40; // [rsp+B0h] [rbp-50h]
  __int64 v41; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v42; // [rsp+C0h] [rbp-40h]
  __int64 v43; // [rsp+C8h] [rbp-38h]
  _BYTE v44[16]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v45[528]; // [rsp+E0h] [rbp-20h] BYREF

  v6 = a6;
  *a3 = 0LL;
  *a4 = 0LL;
  *a5 = 0LL;
  *a6 = 0LL;
  v25 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  pszPath = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  if ( *(_QWORD *)a2 )
  {
    *(_QWORD *)v26 = 0LL;
    v9 = CMarshaledInterface::Unmarshal<IPersistFile>(a2, (void **)v26);
    if ( v9 < 0 )
    {
LABEL_14:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v26);
      goto LABEL_36;
    }
    v10 = *(_QWORD *)v26;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v28 = -1LL;
    v29 = -1LL;
    v9 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v10 + 64LL))(v10, &pszPath);
    if ( v9 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
      v33 = -1LL;
      v34 = -1LL;
      FileNameW = PathFindFileNameW(pszPath);
      v13 = -1LL;
      do
        ++v13;
      while ( FileNameW[v13] );
      v9 = _AllocStringWorker<CTCoAllocPolicy>((__int64)&v32, v12, FileNameW, v13, SecuritySet, &v32);
      if ( v9 >= 0 )
      {
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v25);
        v9 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IShellLinkW **))v26)(
               *(_QWORD *)v26,
               &GUID_000214f9_0000_0000_c000_000000000046,
               &v25);
        if ( v9 >= 0 )
        {
          v14 = ((__int64 (__fastcall *)(struct IShellLinkW *, _BYTE *, __int64, _QWORD, int))v25->lpVtbl->GetPath)(
                  v25,
                  v45,
                  260LL,
                  0LL,
                  4);
          v9 = v14;
          if ( !v14 )
          {
            NonFileSystemTargetPathFromLink = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                                (LPVOID *)&v35,
                                                (__int64)v45,
                                                0xFFFFFFFFFFFFFFFFuLL);
LABEL_12:
            v9 = NonFileSystemTargetPathFromLink;
            goto LABEL_13;
          }
          if ( v14 == 1 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
            v36 = -1LL;
            v37 = -1LL;
            NonFileSystemTargetPathFromLink = CPinToStartScreen::s_GetNonFileSystemTargetPathFromLink(
                                                v25,
                                                (char **)&v35);
            goto LABEL_12;
          }
        }
      }
    }
LABEL_13:
    v6 = a6;
    goto LABEL_14;
  }
  v30 = 0LL;
  v9 = CMarshaledInterface::Unmarshal<IShellItem>(a1, (void **)&v30);
  if ( v9 >= 0 )
  {
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v25);
    v9 = CreateLinkFromItem(v16, v30, 0, 0, SecuritySet, &v25);
    if ( v9 >= 0 )
    {
      v38 = 0LL;
      v39 = 0LL;
      v40 = 0LL;
      v17 = v30;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
      v39 = -1LL;
      v40 = -1LL;
      v9 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPCWSTR *))v17->lpVtbl[1].Release)(v17, 2148007937LL, &v38);
      if ( v9 >= 0 )
      {
        v18 = (unsigned int)PathIsAbsolute(v38) ? PathFindFileNameW(v38) : (LPWSTR)v38;
        v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (LPVOID *)&v32,
               (__int64)v18,
               0xFFFFFFFFFFFFFFFFuLL);
        if ( v9 >= 0 )
        {
          *(_QWORD *)v26 = 0LL;
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)v26);
          if ( (int)_GetRelatedItem<IIdentityName>(
                      (__int64)v30,
                      0LL,
                      v19,
                      (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      (__int64)v26) >= 0 )
          {
            v20 = *(_QWORD *)v26;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
            v28 = -1LL;
            v29 = -1LL;
            v9 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v20 + 40LL))(
                   v20,
                   2147844096LL,
                   &pszPath);
            if ( v9 )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
              v28 = -1LL;
              v29 = -1LL;
              v9 = CPinToStartScreen::s_GetNonFileSystemTargetPathFromLink(v25, (char **)&pszPath);
            }
            if ( v9 >= 0 )
              v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                     (__int64)&v35,
                     &pszPath);
            if ( ((unsigned int (__fastcall *)(IUnknown *, __int64, _BYTE *))v30->lpVtbl[2].QueryInterface)(
                   v30,
                   0x20000000LL,
                   v44) == 1 )
            {
              v31 = 0LL;
              v21 = *(_QWORD *)v26;
              Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v31);
              if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 32LL))(v21, &v31) >= 0 )
              {
                v41 = 0LL;
                v42 = 0LL;
                v43 = 0LL;
                v22 = v31;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
                v42 = -1LL;
                v43 = -1LL;
                if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v22 + 40LL))(
                       v22,
                       2147844096LL,
                       &v41) >= 0 )
                  ((void (__fastcall *)(struct IShellLinkW *, __int64))v25->lpVtbl->SetWorkingDirectory)(v25, v41);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
              }
              Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v31);
            }
          }
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)v26);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
      v6 = a6;
    }
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v30);
LABEL_36:
  if ( v9 >= 0 )
  {
    *a3 = v25;
    *a4 = (unsigned __int16 *)v32;
    *a5 = (unsigned __int16 *)pszPath;
    *v6 = v35;
    v25 = 0LL;
    v32 = 0LL;
    v34 = 0LL;
    v33 = 0LL;
    pszPath = 0LL;
    v29 = 0LL;
    v28 = 0LL;
    v35 = 0LL;
    v37 = 0LL;
    v36 = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v25);
  return (unsigned int)v9;
}
