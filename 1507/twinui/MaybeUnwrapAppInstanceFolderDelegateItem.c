/*
 * XREFs of MaybeUnwrapAppInstanceFolderDelegateItem @ 0x180518850
 * Callers:
 *     ??$_GetAt@UIStorageFile@Storage@Windows@@@CPickerSelectedFilesArray@@AEAAJIPEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x1803FCC88 (--$_GetAt@UIStorageFile@Storage@Windows@@@CPickerSelectedFilesArray@@AEAAJIPEAPEAUIStorageFile@S.c)
 *     ??$_GetAt@UIStorageItem@Storage@Windows@@@CPickerSelectedFilesArray@@AEAAJIPEAPEAUIStorageItem@Storage@Windows@@@Z @ 0x1803FCE64 (--$_GetAt@UIStorageItem@Storage@Windows@@@CPickerSelectedFilesArray@@AEAAJIPEAPEAUIStorageItem@S.c)
 *     _lambda_70f448eccc53cada75e69d16ca747ec7_::operator() @ 0x1804013B4 (_lambda_70f448eccc53cada75e69d16ca747ec7_--operator().c)
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x180136250 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$_GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180517FF8 (--$_GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetFlagsAndPackageFamilyName@@YAJPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAW4STORAGEITEM_CREATION_FLAGS@@PEAPEAG@Z @ 0x180518238 (-_GetFlagsAndPackageFamilyName@@YAJPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAW4STORAGEITEM_CREATIO.c)
 */

__int64 __fastcall MaybeUnwrapAppInstanceFolderDelegateItem(
        CMultitaskingViewElementBase *a1,
        int a2,
        __int64 a3,
        _DWORD *a4,
        unsigned __int16 **a5,
        __int64 a6,
        _QWORD *a7)
{
  int v8; // r13d
  unsigned __int16 *v10; // rdi
  volatile int *v11; // rdx
  int ClassID; // ebx
  __int64 v13; // rsi
  volatile int *v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  int Related; // eax
  int FlagsAndPackageFamilyName; // eax
  void *v20; // rcx
  unsigned __int16 *v21; // rax
  CMultitaskingViewElementBase *v23; // [rsp+30h] [rbp-50h] BYREF
  int v24; // [rsp+38h] [rbp-48h] BYREF
  struct IShellFolder *v25; // [rsp+40h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  __int64 v27; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int16 *v28; // [rsp+58h] [rbp-28h] BYREF
  _QWORD *v29; // [rsp+60h] [rbp-20h]
  _QWORD v30[2]; // [rsp+68h] [rbp-18h] BYREF

  v29 = a7;
  v8 = a2;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0LL;
  *a7 = 0LL;
  v23 = 0LL;
  v24 = a2;
  CoTaskMemFree(0LL);
  v28 = 0LL;
  v10 = 0LL;
  v27 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  ClassID = (**(__int64 (__fastcall ***)(CMultitaskingViewElementBase *, GUID *, __int64 *))a1)(
              a1,
              &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
              &v27);
  if ( ClassID >= 0 )
  {
    pv = 0LL;
    v25 = 0LL;
    v13 = v27;
    Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((__int64 *)&v25, v11);
    ClassID = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IShellFolder **, LPVOID *))(*(_QWORD *)v13 + 32LL))(
                v13,
                0LL,
                &v25,
                &pv);
    if ( ClassID >= 0 )
    {
      ClassID = IUnknown_GetClassID(v25, v30);
      if ( ClassID >= 0 )
      {
        v15 = v30[0] - *(_QWORD *)&CLSID_AppInstanceFolder.Data1;
        if ( v30[0] == *(_QWORD *)&CLSID_AppInstanceFolder.Data1 )
          v15 = v30[1] - *(_QWORD *)CLSID_AppInstanceFolder.Data4;
        if ( v15 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
          Related = (**(__int64 (__fastcall ***)(CMultitaskingViewElementBase *, GUID *, CMultitaskingViewElementBase **))a1)(
                      a1,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      &v23);
        }
        else
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
          Related = _GetRelatedItem<IDelegateItem>((__int64)a1, v16, v17);
        }
        ClassID = Related;
        if ( Related >= 0 && !(unsigned int)SHIsSameObject(a1, v23) && (a4 || a5) )
        {
          CoTaskMemFree(0LL);
          FlagsAndPackageFamilyName = _GetFlagsAndPackageFamilyName(
                                        v25,
                                        (const struct _ITEMID_CHILD *)pv,
                                        (enum STORAGEITEM_CREATION_FLAGS *)&v24,
                                        &v28);
          v8 = v24;
          ClassID = FlagsAndPackageFamilyName;
          v10 = v28;
        }
      }
    }
    Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((__int64 *)&v25, v14);
    v20 = pv;
    pv = 0LL;
    CoTaskMemFree(v20);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  if ( ClassID >= 0 )
  {
    ClassID = (**(__int64 (__fastcall ***)(CMultitaskingViewElementBase *, GUID *, _QWORD *))v23)(
                v23,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                v29);
    if ( ClassID >= 0 )
    {
      if ( a4 )
        *a4 = v8;
      if ( a5 )
      {
        v21 = v10;
        v10 = 0LL;
        *a5 = v21;
      }
    }
  }
  CoTaskMemFree(v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  return (unsigned int)ClassID;
}
