/*
 * XREFs of ?_CreateViewItemsArray@CAssociationLaunchExecuteCommand@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x1800052D4
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x180005690 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E02C8 (-HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@.c)
 *     ?_GetAutoListInitOnNonSearchFolderAndView@CAssociationLaunchExecuteCommand@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x1801E03D4 (-_GetAutoListInitOnNonSearchFolderAndView@CAssociationLaunchExecuteCommand@@AEAAJPEBU_ITEMIDLIST.c)
 *     GetSearchFolderName @ 0x180516504 (GetSearchFolderName.c)
 *     SHCreateSingleKindList @ 0x180516780 (SHCreateSingleKindList.c)
 *     ?ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z @ 0x180516DF8 (-ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z.c)
 *     ClearAutoListInitFreeColumnsAndKeys @ 0x1805173E0 (ClearAutoListInitFreeColumnsAndKeys.c)
 *     IUnknown_QueryObject @ 0x180531834 (IUnknown_QueryObject.c)
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall CAssociationLaunchExecuteCommand::_CreateViewItemsArray(
        CAssociationLaunchExecuteCommand *this,
        struct IShellItemArray **a2)
{
  HRESULT SearchFolderName; // esi
  __int64 v5; // rdi
  void *v7; // rdi
  CAssociationLaunchExecuteCommand *v8; // rcx
  __int64 v9; // rdx
  int v10; // r8d
  int AutoListInitOnNonSearchFolderAndView; // eax
  LPVOID v12; // rdi
  LPCITEMIDLIST v13; // rbx
  UINT v14; // eax
  ITEMIDLIST *v15; // rcx
  ITEMIDLIST *v16; // rcx
  LPVOID v17; // [rsp+38h] [rbp-D0h] BYREF
  void *v18; // [rsp+40h] [rbp-C8h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-C0h] BYREF
  void *ppv; // [rsp+50h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp-B0h] BYREF
  LPCITEMIDLIST v22; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+70h] [rbp-98h] BYREF
  IShellItem *psi; // [rsp+78h] [rbp-90h] BYREF
  __int64 v26; // [rsp+80h] [rbp-88h] BYREF
  LONG v27; // [rsp+88h] [rbp-80h] BYREF
  __int64 v28; // [rsp+90h] [rbp-78h] BYREF
  int v29; // [rsp+98h] [rbp-70h] BYREF
  PROPVARIANT ppropvar; // [rsp+A0h] [rbp-68h] BYREF
  PROPVARIANT pvar; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v32; // [rsp+D0h] [rbp-38h]
  _BYTE v33[8]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v34; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v35; // [rsp+E8h] [rbp-20h]
  int v36; // [rsp+F8h] [rbp-10h]
  _BYTE v37[16]; // [rsp+150h] [rbp+48h] BYREF
  void *v38; // [rsp+160h] [rbp+58h] BYREF

  v32 = -2LL;
  *a2 = 0LL;
  SearchFolderName = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 16) + 56LL))(
                       *((_QWORD *)this + 16),
                       &v29);
  if ( SearchFolderName >= 0 )
  {
    if ( v29 != 1 )
      return (unsigned int)-2147467259;
    v23 = 0LL;
    v5 = *((_QWORD *)this + 16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    SearchFolderName = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v5 + 64LL))(v5, 0LL, &v23);
    if ( SearchFolderName < 0 )
      goto LABEL_6;
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&ppvOut);
    SearchFolderName = IUnknown_QueryService(
                         *((IUnknown **)this + 3),
                         &IID_IFolderView,
                         &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                         &ppvOut);
    if ( SearchFolderName < 0
      || (SearchFolderName = (*(__int64 (__fastcall **)(void *, _QWORD, LONG *))(*(_QWORD *)ppvOut + 248LL))(
                               ppvOut,
                               0LL,
                               &v27),
          SearchFolderName < 0) )
    {
LABEL_5:
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&ppvOut);
LABEL_6:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      return (unsigned int)SearchFolderName;
    }
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    SearchFolderName = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
                         ppvOut,
                         &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
                         &v26);
    if ( SearchFolderName < 0 )
    {
LABEL_42:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      goto LABEL_5;
    }
    pidl = 0LL;
    SearchFolderName = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)v26 + 40LL))(v26, &pidl);
    if ( SearchFolderName < 0 )
    {
LABEL_41:
      v16 = (ITEMIDLIST *)pidl;
      pidl = 0LL;
      CoTaskMemFree(v16);
      goto LABEL_42;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
    SearchFolderName = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( SearchFolderName < 0 )
    {
LABEL_40:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
      goto LABEL_41;
    }
    memset_0(v33, 0, 0xB0uLL);
    v24 = 0LL;
    v28 = 0LL;
    v7 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
           v7,
           0LL,
           &BHID_SFObject,
           &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           &v24) < 0
      || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28),
          (int)IUnknown_QueryObject(v24, &OID_ListDescription, &GUID_607c87f7_0696_4558_a368_de5e59cfe456, &v28) < 0) )
    {
      AutoListInitOnNonSearchFolderAndView = CAssociationLaunchExecuteCommand::_GetAutoListInitOnNonSearchFolderAndView(
                                               v8,
                                               (const struct _ITEMIDLIST_ABSOLUTE *)pidl,
                                               (struct IFolderView2 *)ppvOut,
                                               (struct AUTOLISTINIT *)v33);
    }
    else
    {
      v36 = 0;
      v35 = FOLDERTYPEID_DataAccessAPIs;
      SearchFolderName = SHCreateSingleKindList(v8, v9, v37);
      if ( SearchFolderName < 0 )
        goto LABEL_21;
      SearchFolderName = SHCreateShellItemArrayFromShellItem(
                           (IShellItem *)ppv,
                           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                           &v38);
      if ( SearchFolderName < 0 )
        goto LABEL_21;
      SearchFolderName = GetSearchFolderName((HINSTANCE)&_ImageBase, (__int64)&v34);
      if ( SearchFolderName < 0 )
        goto LABEL_21;
      AutoListInitOnNonSearchFolderAndView = ApplyViewInfoToAUTOLISTINIT(
                                               (struct AUTOLISTINIT *)v33,
                                               (struct IFolderView2 *)ppvOut,
                                               v10);
    }
    SearchFolderName = AutoListInitOnNonSearchFolderAndView;
LABEL_21:
    v22 = 0LL;
    if ( SearchFolderName >= 0 )
    {
      v17 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      SearchFolderName = CoCreateInstance(
                           &CLSID_SearchIDListFactory,
                           0LL,
                           1u,
                           &GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
                           &v17);
      if ( SearchFolderName >= 0 )
      {
        v18 = 0LL;
        v12 = v17;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        SearchFolderName = (*(__int64 (__fastcall **)(LPVOID, _BYTE *, GUID *, void **))(*(_QWORD *)v12 + 24LL))(
                             v12,
                             v33,
                             &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
                             &v18);
        if ( SearchFolderName >= 0 )
          SearchFolderName = (*(__int64 (__fastcall **)(LPVOID, void *, _QWORD, LPCITEMIDLIST *))(*(_QWORD *)v17 + 40LL))(
                               v17,
                               v18,
                               0LL,
                               &v22);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      }
      ClearAutoListInitFreeColumnsAndKeys(v33);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      if ( SearchFolderName >= 0 )
      {
        v17 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        SearchFolderName = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &v17);
        if ( SearchFolderName >= 0 )
        {
          v13 = v22;
          memset(&ppropvar, 0, sizeof(ppropvar));
          v14 = ILGetSize(v22);
          SearchFolderName = InitPropVariantFromBuffer(v13, v14, &ppropvar);
          if ( SearchFolderName >= 0 )
          {
            SearchFolderName = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v17 + 32LL))(
                                 v17,
                                 L"ViewItemsFolder",
                                 &ppropvar);
            if ( SearchFolderName >= 0 )
            {
              pvar.vt = 19;
              pvar.lVal = v27;
              SearchFolderName = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v17 + 32LL))(
                                   v17,
                                   L"ViewItemIndexHint",
                                   &pvar);
              if ( SearchFolderName >= 0 )
              {
                psi = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&psi);
                SearchFolderName = HiddenProperties_CreateItemWithPropStore(3203334179LL, v23, v17);
                if ( SearchFolderName >= 0 )
                {
                  v18 = 0LL;
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
                  SearchFolderName = SHCreateShellItemArrayFromShellItem(
                                       psi,
                                       &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                       &v18);
                  if ( SearchFolderName >= 0 )
                    (**(void (__fastcall ***)(void *, GUID *, struct IShellItemArray **))v18)(
                      v18,
                      &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                      a2);
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&psi);
              }
              PropVariantClear(&pvar);
            }
          }
          PropVariantClear(&ppropvar);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      }
    }
    v15 = (ITEMIDLIST *)v22;
    v22 = 0LL;
    CoTaskMemFree(v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    goto LABEL_40;
  }
  return (unsigned int)SearchFolderName;
}
