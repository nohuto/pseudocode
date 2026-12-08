/*
 * XREFs of ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z
 *     ?_ShouldShowAppList@CFilePickerController@@AEAA_NXZ
 *     ?_ValidateInitialLocation@CPickerController@@IEAAJXZ
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z
 *     ?GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z
 *     ?GetLibraryAncestor@@YAJPEAUIShellItem@@HPEAPEAU1@@Z
 *     ?GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z
 *     ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestrictionCategory@@PEA_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     BindCtx_CreateWithObjectParam_3
 */

// Hidden C++ exception states: #wind=7
void __fastcall CFilePickerController::v_DetermineInitialNavigationLocation(CFilePickerController *this)
{
  char *v2; // rdi
  int (__fastcall *v3)(char *, __int64 *); // rbx
  unsigned int i; // r15d
  __int64 v5; // rbx
  int (__fastcall *v6)(__int64, _QWORD, _QWORD); // rdi
  void (__fastcall ***v7)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v8)(_QWORD, const PROPERTYKEY *, LPCWCH *); // rdi
  __int64 v9; // rdx
  void (__fastcall ***v10)(_QWORD, _QWORD, _QWORD); // rbx
  void (__fastcall *v11)(_QWORD, GUID *, char *); // rdi
  __int64 v12; // rax
  struct IShellItem *v13; // rdx
  struct IShellItem **v14; // rdi
  __int64 v15; // r8
  int v16; // ebx
  __int64 v17; // rsi
  __int64 (__fastcall *v18)(__int64, char *); // rbx
  struct IShellItem **v19; // rsi
  int ShouldAllowAccessToFolder; // eax
  IBindCtx *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  unsigned int v26; // r9d
  IBindCtx *v27; // rcx
  __int64 (__fastcall ***v28)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-28h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-20h] BYREF
  __int64 v30; // [rsp+40h] [rbp-18h]
  __int64 v31; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+40h]
  struct IShellItem *v33; // [rsp+A0h] [rbp+48h] BYREF
  void (__fastcall ***v34)(_QWORD, GUID *, char *); // [rsp+A8h] [rbp+50h] BYREF
  __int64 v35; // [rsp+B0h] [rbp+58h] BYREF
  __int64 v36; // [rsp+B8h] [rbp+60h] BYREF

  v2 = (char *)this - 48;
  if ( !*((_BYTE *)this + 1048)
    || !CFilePickerController::_ShouldShowAppList((CFilePickerController *)((char *)this - 48)) )
  {
    v12 = *((_QWORD *)this + 32);
    v13 = *(struct IShellItem **)(v12 + 56);
    if ( v13 )
    {
      v14 = (struct IShellItem **)((char *)this + 144);
      Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)this + 18, v13);
      *((_BYTE *)this + 264) = 1;
      v16 = 0;
      goto LABEL_26;
    }
    v17 = *(_QWORD *)(v12 + 80);
    if ( v17 )
    {
      v18 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v17 + 32LL);
      v14 = (struct IShellItem **)((char *)this + 144);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 18);
      v16 = v18(v17, (char *)this + 144);
      v19 = (struct IShellItem **)((char *)this + 144);
      if ( v16 >= 0 )
      {
LABEL_26:
        v34 = 0LL;
        LOBYTE(v33) = 0;
        ShouldAllowAccessToFolder = NamespaceRestrictionHelper::ShouldAllowAccessToFolder(
                                      (NamespaceRestrictionHelper *)&v34,
                                      *v14,
                                      v15,
                                      (bool *)&v33);
        if ( ShouldAllowAccessToFolder >= 0 )
        {
          if ( !(_BYTE)v33 )
          {
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v14);
            v16 = -2147467259;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            386LL,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
            (const char *)(unsigned int)ShouldAllowAccessToFolder);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
        v19 = v14;
        if ( v16 >= 0 )
        {
LABEL_32:
          if ( (int)CPickerController::_ValidateInitialLocation(this) >= 0 )
          {
            v14 = v19;
            v33 = 0LL;
            if ( (int)GetLibraryAncestor(*v19, v22, (IUnknown **)&v33) < 0 )
            {
              return;
            }
            ((void (__fastcall *)(struct IShellItem *))v33->lpVtbl->Release)(v33);
            if ( (unsigned int)GetShouldNavPaneShowLibrariesFromRegistry(v24, v23, v25, v26) )
            {
              return;
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v19);
          }
LABEL_36:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v14);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v14);
          CPickerController::_MapFolderToPreferredLocation(
            v27,
            *(struct IShellItem **)(*((_QWORD *)this + 32) + 64LL),
            v14);
          return;
        }
LABEL_31:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v14);
        if ( (int)CFilePickerController::GetPickerOverrideFolder(v21, v14) < 0 )
        {
          goto LABEL_36;
        }
        goto LABEL_32;
      }
    }
    else
    {
      v19 = (struct IShellItem **)((char *)this + 144);
    }
    v14 = v19;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v19);
    if ( (int)CPickerStatePersistence::GetLastLocation((const unsigned __int16 **)this + 25, v19) < 0 )
    {
      goto LABEL_31;
    }
    v16 = CPickerController::_ValidatePersistedLocationForMode(this, *v19);
    if ( v16 < 0 )
    {
      goto LABEL_31;
    }
    goto LABEL_26;
  }
  v35 = 0LL;
  v3 = *(int (__fastcall **)(char *, __int64 *))(*(_QWORD *)v2 + 112LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  if ( v3(v2, &v35) >= 0 )
  {
    LODWORD(v33) = 0;
    if ( (*(int (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v35 + 56LL))(v35, &v33) >= 0 )
    {
      for ( i = 0; i < (unsigned int)v33; ++i )
      {
        v28 = 0LL;
        v5 = v35;
        v6 = *(int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v35 + 64LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
        if ( v6(v5, i, &v28) >= 0 )
        {
          v34 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(&v28, (__int64 *)&v34) >= 0 )
          {
            lpString1 = 0LL;
            v30 = 0LL;
            v31 = 0LL;
            v7 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v34;
            v8 = (int (__fastcall *)(_QWORD, const PROPERTYKEY *, LPCWCH *))(*v34)[17];
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
            v30 = -1LL;
            v31 = -1LL;
            if ( v8(v7, &PKEY_AppUserModel_ID, &lpString1) >= 0
              && CompareStringOrdinal(lpString1, -1, *((LPCWCH *)this + 132), -1, 1) == 2 )
            {
              v36 = 0LL;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
              if ( (int)BindCtx_CreateWithObjectParam_3((__int64)L"BindApplicationAsFolder", v9, &v36) >= 0
                && ((int (__fastcall *)(void (__fastcall ***)(_QWORD, GUID *, char *), __int64))(*v34)[12])(v34, v36) >= 0 )
              {
                v10 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v34;
                v11 = **v34;
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 18);
                v11(v10, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (char *)this + 144);
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
}
