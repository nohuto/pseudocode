/*
 * XREFs of ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1804249E0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180025A90 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ @ 0x180026200 (-InternalRelease@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BEF8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetFilteredAndSortedAppExtensionList@CPickerController@@UEAAJPEAUIExtensionList@@W4EXTENSIONLIST_PINNED_OPTION@@PEBUSORTCOLUMN@@PEAPEAU2@@Z @ 0x180414ED0 (-GetFilteredAndSortedAppExtensionList@CPickerController@@UEAAJPEAUIExtensionList@@W4EXTENSIONLIS.c)
 *     ?_ShouldShowAppList@CFilePickerController@@AEAA_NXZ @ 0x18042DB74 (-_ShouldShowAppList@CFilePickerController@@AEAA_NXZ.c)
 *     ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x18053E634 (-MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z @ 0x18053F8F0 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CFilePickerController::GetAppExtensionListAsShellItemArray(
        const unsigned __int16 **this,
        struct IShellItemArray **a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  int FilteredAndSortedAppExtensionList; // eax
  int v9; // eax
  __int64 v10; // rdx
  unsigned int v11; // esi
  struct IObjectArray *v12; // rdi
  int v13; // eax
  __int64 v14; // rdi
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  unsigned int v19; // [rsp+38h] [rbp-29h] BYREF
  struct IObjectArray *v20; // [rsp+40h] [rbp-21h] BYREF
  __int64 v21; // [rsp+48h] [rbp-19h] BYREF
  void *v22; // [rsp+50h] [rbp-11h] BYREF
  struct IExtensionListItem *v23; // [rsp+58h] [rbp-9h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-1h] BYREF
  struct IExtensionList *v25; // [rsp+68h] [rbp+7h] BYREF
  struct IShellItem *v26[2]; // [rsp+70h] [rbp+Fh] BYREF
  SORTCOLUMN v27; // [rsp+80h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v26[1] = (struct IShellItem *)-2LL;
  *a2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&ppv);
  v4 = CoCreateInstance(&CLSID_ShellItemArrayAsCollection, 0LL, 3u, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &ppv);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1291LL;
LABEL_33:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_35;
  }
  if ( !CFilePickerController::_ShouldShowAppList((CFilePickerController *)this) )
    goto LABEL_31;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  v7 = CExtensionList::CreateInstance(this[50], 0LL, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2, &v22);
  v5 = v7;
  if ( v7 >= 0 )
  {
    v27.propkey = PKEY_ItemNameDisplay;
    v27.direction = 1;
    v25 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    FilteredAndSortedAppExtensionList = CPickerController::GetFilteredAndSortedAppExtensionList(
                                          (__int64)(this + 34),
                                          (__int64)v22,
                                          0,
                                          (__int64)&v27,
                                          &v25);
    v5 = FilteredAndSortedAppExtensionList;
    if ( FilteredAndSortedAppExtensionList < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x51B,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)FilteredAndSortedAppExtensionList);
LABEL_28:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      goto LABEL_29;
    }
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v20);
    v9 = MapExtensionsToAppItemsSorted(v25, &v27, 1u, &v20);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 1311LL;
LABEL_12:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v9);
LABEL_27:
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v20);
      goto LABEL_28;
    }
    v19 = 0;
    v9 = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v20->lpVtbl->GetCount)(v20, &v19);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 1316LL;
      goto LABEL_12;
    }
    v11 = 0;
    if ( v19 )
    {
      while ( 1 )
      {
        v21 = 0LL;
        v12 = v20;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        v13 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v12->lpVtbl->GetAt)(
                v12,
                v11,
                &GUID_b705ff87_550f_46e9_9b40_df628c8fb926,
                &v21);
        v5 = v13;
        if ( v13 < 0 )
          break;
        v23 = 0LL;
        v14 = v21;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease(&v23);
        v15 = (*(__int64 (__fastcall **)(__int64, struct IExtensionListItem **))(*(_QWORD *)v14 + 24LL))(v14, &v23);
        v5 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x52B,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v15);
          goto LABEL_24;
        }
        v26[0] = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v26);
        v16 = _MapExtensionToAppItem(v23, 0LL, v26);
        v5 = v16;
        if ( v16 < 0 )
        {
          v17 = 1326LL;
LABEL_22:
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v17,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v16);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v26);
LABEL_24:
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease(&v23);
          goto LABEL_26;
        }
        v16 = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *))(*(_QWORD *)ppv + 40LL))(ppv, v26[0]);
        v5 = v16;
        if ( v16 < 0 )
        {
          v17 = 1328LL;
          goto LABEL_22;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v26);
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease(&v23);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        if ( ++v11 >= v19 )
          goto LABEL_30;
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x528,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v13);
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      goto LABEL_27;
    }
LABEL_30:
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
LABEL_31:
    v4 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IShellItemArray **))ppv)(
           ppv,
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           a2);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_35;
    }
    v6 = 1333LL;
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x514,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v7);
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
LABEL_35:
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&ppv);
  return v5;
}
