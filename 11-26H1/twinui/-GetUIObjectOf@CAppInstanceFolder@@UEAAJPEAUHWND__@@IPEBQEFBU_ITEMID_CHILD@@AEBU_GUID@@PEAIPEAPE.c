/*
 * XREFs of ?GetUIObjectOf@CAppInstanceFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180285A30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800A63E0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800B8788 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?_GetAppItemType@CAppInstanceFolder@@AEAA?AW4APPITEMTYPE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180287240 (-_GetAppItemType@CAppInstanceFolder@@AEAA-AW4APPITEMTYPE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180287320 (-_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFold.c)
 *     ?_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z @ 0x1803824CC (-_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CAppInstanceFolder::GetUIObjectOf(
        unsigned __int64 this,
        HWND a2,
        int a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        const struct _GUID *a5,
        unsigned int *a6,
        void **ppv)
{
  void **v9; // r15
  HRESULT DelegateParentAndItem; // ebx
  const struct _ITEMIDLIST_RELATIVE *v11; // rsi
  int AppItemType; // eax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  CAppInstanceFolder *v17; // rcx
  struct IShellItem *ppvItem; // [rsp+40h] [rbp-10h] BYREF
  HANDLE hHandle; // [rsp+48h] [rbp-8h] BYREF

  v9 = ppv;
  *ppv = 0LL;
  if ( a3 != 1 )
    return (unsigned int)-2147024809;
  DelegateParentAndItem = 0;
  v11 = *a4;
  AppItemType = CAppInstanceFolder::_GetAppItemType(this, *a4);
  switch ( AppItemType )
  {
    case 1:
      ppv = 0LL;
      hHandle = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      DelegateParentAndItem = CAppInstanceFolder::_GetDelegateParentAndItem(
                                v17,
                                v11,
                                (struct IShellFolder **)&ppv,
                                (struct _ITEMID_CHILD **)&hHandle);
      if ( DelegateParentAndItem >= 0 )
        DelegateParentAndItem = (*((__int64 (__fastcall **)(void **, HWND, __int64, HANDLE *, const struct _GUID *, _QWORD, void **))*ppv
                                 + 10))(
                                  ppv,
                                  a2,
                                  1LL,
                                  &hHandle,
                                  a5,
                                  0LL,
                                  v9);
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&hHandle);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      break;
    case 2:
      v14 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IExtractIconW.Data1;
      if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IExtractIconW.Data1 )
        v14 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IExtractIconW.Data4;
      if ( !v14 )
        goto LABEL_17;
      v15 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IExtractImage.Data1;
      if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IExtractImage.Data1 )
        v15 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IExtractImage.Data4;
      if ( !v15 )
        goto LABEL_17;
      v16 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IThumbnailProvider.Data1;
      if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IThumbnailProvider.Data1 )
        v16 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IThumbnailProvider.Data4;
      if ( v16 )
      {
        return (unsigned int)-2147467262;
      }
      else
      {
LABEL_17:
        ppvItem = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvItem);
        DelegateParentAndItem = SHCreateItemWithParent(
                                  0LL,
                                  (IShellFolder *)(this & ((unsigned __int128)-(__int128)(this - 32) >> 64)),
                                  (LPCITEMIDLIST)v11,
                                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                  (void **)&ppvItem);
        if ( DelegateParentAndItem >= 0 )
        {
          hHandle = 0LL;
          DelegateParentAndItem = _GetSyncEventForDownload(ppvItem, &PKEY_ImageParsingName, L"ImageSync", 0, &hHandle);
          if ( DelegateParentAndItem >= 0 )
          {
            if ( !WaitForSingleObject(hHandle, 0x1388u)
              || (DelegateParentAndItem = ResultFromKnownLastError(), DelegateParentAndItem >= 0) )
            {
              ppv = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
              DelegateParentAndItem = CoCreateInstance(
                                        &CLSID_PropertyThumbnailHandler,
                                        0LL,
                                        1u,
                                        &GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841,
                                        (LPVOID *)&ppv);
              if ( DelegateParentAndItem >= 0 )
              {
                DelegateParentAndItem = (*((__int64 (__fastcall **)(void **, struct IShellItem *, _QWORD))*ppv + 3))(
                                          ppv,
                                          ppvItem,
                                          0LL);
                if ( DelegateParentAndItem >= 0 )
                  DelegateParentAndItem = (*(__int64 (__fastcall **)(void **, const struct _GUID *, void **))*ppv)(
                                            ppv,
                                            a5,
                                            v9);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
            }
          }
          CAutoHandle<void *>::~CAutoHandle<void *>(&hHandle);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvItem);
      }
      break;
    case 3:
      break;
    default:
      return (unsigned int)-2147024809;
  }
  return (unsigned int)DelegateParentAndItem;
}
