/*
 * XREFs of ?GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x1804252B4
 * Callers:
 *     ?v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z @ 0x18042E240 (-v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x180136250 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180330FF4 (--$As@UIShellItem2@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellItem.c)
 *     ?ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z @ 0x18042B994 (-ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_CreateNewStreamItem@CFilePickerController@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x18042CCA4 (-_CreateNewStreamItem@CFilePickerController@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ??$_GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180517FF8 (--$_GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     BindCtx_SetMode @ 0x18052A378 (BindCtx_SetMode.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CFilePickerController::GetSaveDialogResults(
        CFilePickerController *this,
        struct IObjectCollection *a2)
{
  unsigned int v4; // esi
  __int64 v5; // rdi
  int v6; // eax
  int v7; // ebx
  struct IShellItem *v8; // rdi
  int v9; // eax
  struct IShellItem *v10; // rdi
  int v11; // eax
  int v12; // ebx
  int v13; // eax
  __int64 v14; // rdi
  int NewStreamItem; // eax
  CFilePickerController *v16; // rcx
  __int64 v17; // rdx
  volatile int *v18; // rdx
  struct IShellItem *v19; // rdi
  int v20; // eax
  volatile int *v21; // rdx
  HRESULT v22; // eax
  HRESULT v23; // eax
  int v24; // edx
  int v25; // r8d
  int v26; // r9d
  int Related; // eax
  __int64 v28; // rdx
  volatile int *v29; // rdx
  struct IShellItem *v30; // rdi
  int v31; // edx
  int v32; // r8d
  int v33; // r9d
  int v34; // eax
  __int64 v35; // rdx
  int v36; // eax
  int v38[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v39; // [rsp+38h] [rbp-48h] BYREF
  void *ppv; // [rsp+40h] [rbp-40h] BYREF
  void *v41; // [rsp+48h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-30h] BYREF
  __int64 v43; // [rsp+58h] [rbp-28h] BYREF
  PCWSTR pszName; // [rsp+60h] [rbp-20h] BYREF
  __int64 v45; // [rsp+68h] [rbp-18h]
  __int64 v46; // [rsp+70h] [rbp-10h]
  __int64 v47; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  struct IShellItem *v49; // [rsp+B0h] [rbp+30h] BYREF
  struct IShellItem *v50; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v51; // [rsp+C8h] [rbp+48h] BYREF

  v47 = -2LL;
  v49 = (struct IShellItem *)*((_QWORD *)this + 49);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v49);
  v4 = 0;
  if ( v49
    || (v5 = *((_QWORD *)this + 179),
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49),
        (*(int (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v5 + 160LL))(v5, &v49) >= 0) )
  {
    v39 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    v6 = BindCtx_SetMode(0LL, 18LL, &v39);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x33A,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v6);
      v4 = v7;
LABEL_45:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
      goto LABEL_46;
    }
    *(_QWORD *)v38 = 0LL;
    v8 = v49;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v38);
    v9 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, const GUID *, GUID *, int *))v8->lpVtbl->BindToHandler)(
           v8,
           v39,
           &BHID_Stream,
           &GUID_0000000c_0000_0000_c000_000000000046,
           v38);
    v50 = 0LL;
    if ( v9 < 0 )
    {
      v10 = v49;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
      v11 = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem **))v10->lpVtbl->GetParent)(v10, &v50);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x341,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v11);
LABEL_41:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
        v4 = v12;
LABEL_44:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v38);
        goto LABEL_45;
      }
      v43 = 0LL;
      v13 = Microsoft::WRL::ComPtr<IUnknown>::As<IShellItem2>(&v49, &v43);
      v12 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x344,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v13);
LABEL_35:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
        goto LABEL_41;
      }
      pszName = 0LL;
      v45 = 0LL;
      v46 = 0LL;
      v14 = v43;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszName);
      v45 = -1LL;
      v46 = -1LL;
      NewStreamItem = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PCWSTR *))(*(_QWORD *)v14 + 136LL))(
                        v14,
                        &PKEY_FileName,
                        &pszName);
      v12 = NewStreamItem;
      if ( NewStreamItem < 0 )
      {
        v17 = 838LL;
LABEL_33:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v17,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)NewStreamItem);
        goto LABEL_34;
      }
      NewStreamItem = CFilePickerController::_CreateNewStreamItem(v16, v50, (const unsigned __int16 *)pszName);
      v12 = NewStreamItem;
      if ( NewStreamItem < 0 )
      {
        if ( NewStreamItem != -2147286960 )
        {
          v17 = 861LL;
          goto LABEL_33;
        }
        v30 = v49;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v38);
        NewStreamItem = ((__int64 (__fastcall *)(struct IShellItem *, __int64, const GUID *, GUID *, int *))v30->lpVtbl->BindToHandler)(
                          v30,
                          v39,
                          &BHID_Stream,
                          &GUID_0000000c_0000_0000_c000_000000000046,
                          v38);
        v12 = NewStreamItem;
        if ( NewStreamItem < 0 )
        {
          v17 = 857LL;
          goto LABEL_33;
        }
      }
      else
      {
        punk = 0LL;
        v19 = v50;
        Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((__int64 *)&punk, v18);
        v20 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, IUnknown **))v19->lpVtbl->BindToHandler)(
                v19,
                0LL,
                &BHID_SFObject,
                &GUID_000214e6_0000_0000_c000_000000000046,
                &punk);
        v12 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x34D,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v20);
LABEL_26:
          Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((__int64 *)&punk, v21);
LABEL_34:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszName);
          goto LABEL_35;
        }
        ppv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        v22 = SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
        v12 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x34F,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v22);
LABEL_25:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          goto LABEL_26;
        }
        v41 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
        v23 = SHCreateItemFromRelativeName(
                (IShellItem *)ppv,
                pszName,
                0LL,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                &v41);
        v12 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x351,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v23);
LABEL_24:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
          goto LABEL_25;
        }
        v51 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
        Related = _GetRelatedItem<IDelegateItem>((_DWORD)v41, v24, v25, v26, (__int64)&v51);
        v12 = Related;
        if ( Related < 0 )
        {
          v28 = 851LL;
LABEL_23:
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v28,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)Related);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
          goto LABEL_24;
        }
        Related = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))a2->lpVtbl->AddObject)(a2, v51);
        v12 = Related;
        if ( Related < 0 )
        {
          v28 = 852LL;
          goto LABEL_23;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((__int64 *)&punk, v29);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszName);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
LABEL_42:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
      v36 = CFilePickerController::ProtectFile(this, v49);
      if ( v36 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x368,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v36);
      goto LABEL_44;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
    v34 = _GetRelatedItem<IDelegateItem>((_DWORD)v49, v31, v32, v33, (__int64)&v50);
    v12 = v34;
    if ( v34 >= 0 )
    {
      v34 = ((__int64 (__fastcall *)(struct IObjectCollection *, struct IShellItem *))a2->lpVtbl->AddObject)(a2, v50);
      v12 = v34;
      if ( v34 >= 0 )
        goto LABEL_42;
      v35 = 869LL;
    }
    else
    {
      v35 = 868LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v35,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v34);
    goto LABEL_41;
  }
LABEL_46:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
  return v4;
}
