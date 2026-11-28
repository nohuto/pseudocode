/*
 * XREFs of ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x18008FFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x180090358 (-_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z @ 0x180090560 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z.c)
 *     ?GetLibraryAncestor@@YAJPEAUIShellItem@@HPEAPEAU1@@Z @ 0x1800AA858 (-GetLibraryAncestor@@YAJPEAUIShellItem@@HPEAPEAU1@@Z.c)
 *     ?_ShouldShowAppList@CFilePickerController@@AEAA_NXZ @ 0x1800BEFEC (-_ShouldShowAppList@CFilePickerController@@AEAA_NXZ.c)
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestrictionCategory@@PEA_N@Z @ 0x1800D30E4 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestricti.c)
 *     ?GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1800F2CD4 (-GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180194F24 (--$As@UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellIt.c)
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1802B3700 (-_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_ValidateInitialLocation@CPickerController@@IEAAJXZ @ 0x1802B3F24 (-_ValidateInitialLocation@CPickerController@@IEAAJXZ.c)
 *     BindCtx_CreateWithObjectParam_3 @ 0x1802BBF74 (BindCtx_CreateWithObjectParam_3.c)
 *     ?GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z @ 0x1802C2BBC (-GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ @ 0x18037A9AC (-GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall CFilePickerController::v_DetermineInitialNavigationLocation(CFilePickerController *this)
{
  char *v2; // rdi
  int (__fastcall *v3)(char *, __int64 *); // rbx
  unsigned int i; // r15d
  __int64 v5; // rbx
  int (__fastcall *v6)(__int64, _QWORD, __int64 *); // rdi
  void (__fastcall ***v7)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v8)(_QWORD, const PROPERTYKEY *, LPCWCH *); // rdi
  __int64 v9; // rdx
  void (__fastcall ***v10)(_QWORD, _QWORD, _QWORD); // rbx
  void (__fastcall *v11)(_QWORD, GUID *, char *); // rdi
  __int64 v12; // rax
  __int64 *v13; // rdi
  __int64 v14; // r8
  int v15; // ebx
  __int64 v16; // rsi
  __int64 (__fastcall *v17)(__int64, char *); // rbx
  struct IShellItem **v18; // rsi
  int ShouldAllowAccessToFolder; // eax
  CFilePickerController *v20; // rcx
  int v21; // edx
  CPickerController *v22; // rcx
  __int64 v23; // [rsp+30h] [rbp-28h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-20h] BYREF
  __int64 v25; // [rsp+40h] [rbp-18h]
  __int64 v26; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+40h]
  struct IShellItem *v28; // [rsp+A0h] [rbp+48h] BYREF
  void (__fastcall ***v29)(_QWORD, GUID *, char *); // [rsp+A8h] [rbp+50h] BYREF
  __int64 v30; // [rsp+B0h] [rbp+58h] BYREF
  __int64 v31; // [rsp+B8h] [rbp+60h] BYREF

  v2 = (char *)this - 48;
  if ( !*((_BYTE *)this + 1048)
    || !CFilePickerController::_ShouldShowAppList((CFilePickerController *)((char *)this - 48)) )
  {
    v12 = *((_QWORD *)this + 32);
    if ( *(_QWORD *)(v12 + 56) )
    {
      v13 = (__int64 *)((char *)this + 144);
      Microsoft::WRL::ComPtr<IShellItem>::operator=((char *)this + 144);
      *((_BYTE *)this + 264) = 1;
      v15 = 0;
      goto LABEL_26;
    }
    v16 = *(_QWORD *)(v12 + 80);
    if ( v16 )
    {
      v17 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v16 + 32LL);
      v13 = (__int64 *)((char *)this + 144);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 18);
      v15 = v17(v16, (char *)this + 144);
      v18 = (struct IShellItem **)((char *)this + 144);
      if ( v15 >= 0 )
      {
LABEL_26:
        v29 = 0LL;
        LOBYTE(v28) = 0;
        ShouldAllowAccessToFolder = NamespaceRestrictionHelper::ShouldAllowAccessToFolder(&v29, *v13, v14, &v28);
        if ( ShouldAllowAccessToFolder >= 0 )
        {
          if ( !(_BYTE)v28 )
          {
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v13);
            v15 = -2147467259;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x182,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
            (const char *)(unsigned int)ShouldAllowAccessToFolder);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
        v18 = (struct IShellItem **)v13;
        if ( v15 >= 0 )
        {
LABEL_32:
          if ( (int)CPickerController::_ValidateInitialLocation(this) >= 0 )
          {
            v13 = (__int64 *)v18;
            v28 = 0LL;
            if ( GetLibraryAncestor(*v18, v21, &v28) < 0 )
              return;
            ((void (__fastcall *)(struct IShellItem *))v28->lpVtbl->Release)(v28);
            if ( (unsigned int)GetShouldNavPaneShowLibrariesFromRegistry() )
              return;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v18);
          }
LABEL_36:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v13);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v13);
          CPickerController::_MapFolderToPreferredLocation(
            v22,
            *(struct IShellItem **)(*((_QWORD *)this + 32) + 64LL),
            (struct IShellItem **)v13);
          return;
        }
LABEL_31:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v13);
        if ( CFilePickerController::GetPickerOverrideFolder(v20, (struct IShellItem **)v13) < 0 )
          goto LABEL_36;
        goto LABEL_32;
      }
    }
    else
    {
      v18 = (struct IShellItem **)((char *)this + 144);
    }
    v13 = (__int64 *)v18;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v18);
    if ( CPickerStatePersistence::GetLastLocation((CFilePickerController *)((char *)this + 200), v18) < 0 )
      goto LABEL_31;
    v15 = CPickerController::_ValidatePersistedLocationForMode(this, *v18);
    if ( v15 < 0 )
      goto LABEL_31;
    goto LABEL_26;
  }
  v30 = 0LL;
  v3 = *(int (__fastcall **)(char *, __int64 *))(*(_QWORD *)v2 + 112LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  if ( v3(v2, &v30) >= 0 )
  {
    LODWORD(v28) = 0;
    if ( (*(int (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v30 + 56LL))(v30, &v28) >= 0 )
    {
      for ( i = 0; i < (unsigned int)v28; ++i )
      {
        v23 = 0LL;
        v5 = v30;
        v6 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v30 + 64LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
        if ( v6(v5, i, &v23) >= 0 )
        {
          v29 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(&v23, &v29) >= 0 )
          {
            lpString1 = 0LL;
            v25 = 0LL;
            v26 = 0LL;
            v7 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v29;
            v8 = (int (__fastcall *)(_QWORD, const PROPERTYKEY *, LPCWCH *))(*v29)[17];
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
            v25 = -1LL;
            v26 = -1LL;
            if ( v8(v7, &PKEY_AppUserModel_ID, &lpString1) >= 0
              && CompareStringOrdinal(lpString1, -1, *((LPCWCH *)this + 132), -1, 1) == 2 )
            {
              v31 = 0LL;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
              if ( (int)BindCtx_CreateWithObjectParam_3(L"BindApplicationAsFolder", v9, &v31) >= 0
                && ((int (__fastcall *)(void (__fastcall ***)(_QWORD, GUID *, char *), __int64))(*v29)[12])(v29, v31) >= 0 )
              {
                v10 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v29;
                v11 = **v29;
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 18);
                v11(v10, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (char *)this + 144);
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
}
