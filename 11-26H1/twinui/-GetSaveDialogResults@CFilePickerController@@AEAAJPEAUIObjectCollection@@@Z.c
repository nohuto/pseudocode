/*
 * XREFs of ?GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802BD43C
 * Callers:
 *     ?v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z @ 0x1802C1930 (-v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z @ 0x1800C2D9C (-ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18012A920 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180194F24 (--$As@UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellIt.c)
 *     ??$GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1802BACBC (--$GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateNewStreamItem@CFilePickerController@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1802C0AFC (-_CreateNewStreamItem@CFilePickerController@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CFilePickerController::GetSaveDialogResults(
        CFilePickerController *this,
        struct IObjectCollection *a2)
{
  unsigned int v4; // esi
  __int64 v5; // rdi
  int (__fastcall *v6)(__int64, struct IShellItem **); // rbx
  int NewStreamItem; // ebx
  struct IShellItem *v9; // rbx
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rdi
  struct IShellItem *v11; // rbx
  HRESULT (__stdcall *GetParent)(IShellItem *, IShellItem **); // rdi
  int v13; // eax
  __int64 *v14; // rcx
  int v15; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, const PROPERTYKEY *, PCWSTR *); // rdi
  CFilePickerController *v18; // rcx
  __int64 v19; // rdx
  struct IShellItem *v20; // rbx
  HRESULT (__stdcall *v21)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rdi
  int v22; // eax
  HRESULT v23; // eax
  HRESULT v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 *v28; // rcx
  struct IShellItem *v29; // rbx
  HRESULT (__stdcall *v30)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rdi
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rdx
  int v34; // eax
  LPBC ppbc; // [rsp+30h] [rbp-49h] BYREF
  int v36[2]; // [rsp+38h] [rbp-41h] BYREF
  struct IShellItem *v37; // [rsp+40h] [rbp-39h] BYREF
  __int64 v38; // [rsp+48h] [rbp-31h] BYREF
  struct IShellItem *v39; // [rsp+50h] [rbp-29h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-21h] BYREF
  void *ppv; // [rsp+60h] [rbp-19h] BYREF
  void *v42; // [rsp+68h] [rbp-11h] BYREF
  int v43[2]; // [rsp+70h] [rbp-9h] BYREF
  PCWSTR pszName; // [rsp+78h] [rbp-1h] BYREF
  __int64 v45; // [rsp+80h] [rbp+7h]
  __int64 v46; // [rsp+88h] [rbp+Fh]
  int v47[2]; // [rsp+90h] [rbp+17h] BYREF
  __int64 v48; // [rsp+98h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v39 = (struct IShellItem *)*((_QWORD *)this + 35);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v39);
  v4 = 0;
  if ( !v39 )
  {
    v5 = *((_QWORD *)this + 127);
    v6 = *(int (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v5 + 160LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v39);
    if ( v6(v5, &v39) < 0 )
      goto LABEL_8;
  }
  ppbc = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppbc);
  ppbc = 0LL;
  NewStreamItem = CreateBindCtx(0, &ppbc);
  if ( NewStreamItem < 0 )
  {
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30E,
      (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)NewStreamItem);
LABEL_7:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppbc);
    v4 = NewStreamItem;
    goto LABEL_8;
  }
  *(_QWORD *)v47 = 16LL;
  v48 = 18LL;
  NewStreamItem = ((__int64 (__fastcall *)(LPBC, int *))ppbc->SetBindOptions)(ppbc, v47);
  if ( NewStreamItem < 0 )
  {
    SafeRelease<IShellItemArray>((__int64 *)&ppbc);
    goto LABEL_6;
  }
  *(_QWORD *)v36 = 0LL;
  v9 = v39;
  BindToHandler = v39->lpVtbl->BindToHandler;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v36);
  if ( ((int (__fastcall *)(struct IShellItem *, LPBC, const GUID *, GUID *, int *))BindToHandler)(
         v9,
         ppbc,
         &BHID_Stream,
         &GUID_0000000c_0000_0000_c000_000000000046,
         v36) < 0 )
  {
    v37 = 0LL;
    v11 = v39;
    GetParent = v39->lpVtbl->GetParent;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
    v13 = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem **))GetParent)(v11, &v37);
    NewStreamItem = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x315,
        (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v13);
LABEL_12:
      v14 = (__int64 *)&v37;
LABEL_13:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v36);
      goto LABEL_7;
    }
    v38 = 0LL;
    v15 = Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v39,
            &v38);
    NewStreamItem = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x318,
        (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v15);
LABEL_16:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
      goto LABEL_12;
    }
    pszName = 0LL;
    v45 = 0LL;
    v46 = 0LL;
    v16 = v38;
    v17 = *(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PCWSTR *))(*(_QWORD *)v38 + 136LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszName);
    v45 = -1LL;
    v46 = -1LL;
    NewStreamItem = v17(v16, &PKEY_FileName, &pszName);
    if ( NewStreamItem < 0 )
    {
      v19 = 794LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)NewStreamItem);
LABEL_20:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszName);
      goto LABEL_16;
    }
    NewStreamItem = CFilePickerController::_CreateNewStreamItem(v18, v37, (const unsigned __int16 *)pszName);
    if ( NewStreamItem < 0 )
    {
      if ( NewStreamItem != -2147286960 )
      {
        v19 = 817LL;
        goto LABEL_19;
      }
      v29 = v39;
      v30 = v39->lpVtbl->BindToHandler;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v36);
      NewStreamItem = ((__int64 (__fastcall *)(struct IShellItem *, LPBC, const GUID *, GUID *, int *))v30)(
                        v29,
                        ppbc,
                        &BHID_Stream,
                        &GUID_0000000c_0000_0000_c000_000000000046,
                        v36);
      if ( NewStreamItem < 0 )
      {
        v19 = 813LL;
        goto LABEL_19;
      }
    }
    else
    {
      punk = 0LL;
      v20 = v37;
      v21 = v37->lpVtbl->BindToHandler;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      v22 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, IUnknown **))v21)(
              v20,
              0LL,
              &BHID_SFObject,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &punk);
      NewStreamItem = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x321,
          (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v22);
LABEL_24:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        goto LABEL_20;
      }
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      v23 = SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      NewStreamItem = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x323,
          (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v23);
LABEL_27:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
        goto LABEL_24;
      }
      v42 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v42);
      v24 = SHCreateItemFromRelativeName(
              (IShellItem *)ppv,
              pszName,
              0LL,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v42);
      NewStreamItem = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x325,
          (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v24);
LABEL_30:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v42);
        goto LABEL_27;
      }
      *(_QWORD *)v43 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v43);
      NewStreamItem = GetRelatedItem<IDelegateItem>((__int64)v42, v25, v26);
      if ( NewStreamItem < 0 )
      {
        v27 = 807LL;
LABEL_33:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v27,
          (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)NewStreamItem);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v43);
        goto LABEL_30;
      }
      NewStreamItem = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD))a2->lpVtbl->AddObject)(
                        a2,
                        *(_QWORD *)v43);
      if ( NewStreamItem < 0 )
      {
        v27 = 808LL;
        goto LABEL_33;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v43);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v42);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszName);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
    v28 = (__int64 *)&v37;
    goto LABEL_48;
  }
  *(_QWORD *)v47 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v47);
  NewStreamItem = GetRelatedItem<IDelegateItem>((__int64)v39, v31, v32);
  if ( NewStreamItem < 0 )
  {
    v33 = 824LL;
LABEL_44:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v33,
      (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)NewStreamItem);
    v14 = (__int64 *)v47;
    goto LABEL_13;
  }
  NewStreamItem = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD))a2->lpVtbl->AddObject)(
                    a2,
                    *(_QWORD *)v47);
  if ( NewStreamItem < 0 )
  {
    v33 = 825LL;
    goto LABEL_44;
  }
  v28 = (__int64 *)v47;
LABEL_48:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v28);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v36);
  v34 = CFilePickerController::ProtectFile(this, v39);
  if ( v34 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x33E,
      (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v34);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v36);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppbc);
LABEL_8:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v39);
  return v4;
}
