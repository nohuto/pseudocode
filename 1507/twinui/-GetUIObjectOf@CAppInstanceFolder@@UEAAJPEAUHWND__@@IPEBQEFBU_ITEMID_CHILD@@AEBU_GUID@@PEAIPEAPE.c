/*
 * XREFs of ?GetUIObjectOf@CAppInstanceFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803CFE90
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180060E34 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x180136250 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D0D18 (-_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFold.c)
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803D0F08 (-_IsValid@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELA.c)
 *     ?_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z @ 0x1805351C4 (-_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CAppInstanceFolder::GetUIObjectOf(
        CAppInstanceFolder *this,
        HWND a2,
        int a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        const struct _GUID *a5,
        unsigned int *a6,
        void **ppv)
{
  void **v8; // r14
  HRESULT DelegateParentAndItem; // ebx
  const struct _ITEMIDLIST_RELATIVE *v10; // rdi
  __int64 IsValid; // rax
  volatile int *v12; // rdx
  __int64 v13; // r10
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  IShellFolder *v17; // rbx
  CAppInstanceFolder *v18; // rcx
  void **v19; // rcx
  volatile int *v20; // rdx
  struct IShellItem *ppvItem; // [rsp+40h] [rbp-20h] BYREF
  HANDLE hHandle[3]; // [rsp+48h] [rbp-18h] BYREF

  hHandle[1] = (HANDLE)-2LL;
  v8 = ppv;
  *ppv = 0LL;
  if ( a3 != 1 )
    return (unsigned int)-2147024809;
  DelegateParentAndItem = 0;
  v10 = *a4;
  IsValid = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(*a4);
  if ( IsValid )
    IsValid += 14LL;
  switch ( *(_DWORD *)(IsValid + 4) )
  {
    case 1:
      ppvItem = 0LL;
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((__int64 *)&ppvItem, v12);
      DelegateParentAndItem = CAppInstanceFolder::_GetDelegateParentAndItem(
                                v18,
                                v10,
                                (struct IShellFolder **)&ppvItem,
                                (struct _ITEMID_CHILD **)&ppv);
      if ( DelegateParentAndItem >= 0 )
        DelegateParentAndItem = ((__int64 (__fastcall *)(struct IShellItem *, HWND, __int64, void ***, const struct _GUID *, _QWORD, void **))ppvItem->lpVtbl[1].Release)(
                                  ppvItem,
                                  a2,
                                  1LL,
                                  &ppv,
                                  a5,
                                  0LL,
                                  v8);
      v19 = ppv;
      ppv = 0LL;
      CoTaskMemFree(v19);
      Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((__int64 *)&ppvItem, v20);
      break;
    case 2:
      v14 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IExtractIconW.Data1;
      if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IExtractIconW.Data1 )
        v14 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IExtractIconW.Data4;
      if ( !v14 )
        goto LABEL_18;
      v15 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IExtractImage.Data1;
      if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IExtractImage.Data1 )
        v15 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IExtractImage.Data4;
      if ( !v15 )
        goto LABEL_18;
      v16 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IThumbnailProvider.Data1;
      if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IThumbnailProvider.Data1 )
        v16 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IThumbnailProvider.Data4;
      if ( v16 )
      {
        return (unsigned int)-2147467262;
      }
      else
      {
LABEL_18:
        ppvItem = 0LL;
        v17 = (IShellFolder *)(v13 & -(__int64)(v13 != 24));
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
        DelegateParentAndItem = SHCreateItemWithParent(
                                  0LL,
                                  v17,
                                  (LPCITEMIDLIST)v10,
                                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                  (void **)&ppvItem);
        if ( DelegateParentAndItem >= 0 )
        {
          hHandle[0] = 0LL;
          DelegateParentAndItem = _GetSyncEventForDownload(ppvItem, &PKEY_ImageParsingName, L"ImageSync", 0, hHandle);
          if ( DelegateParentAndItem >= 0 )
          {
            if ( !WaitForSingleObject(hHandle[0], 0x1388u)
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
                                            v8);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
            }
          }
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(hHandle);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
      }
      break;
    case 3:
      break;
    default:
      return (unsigned int)-2147024809;
  }
  return (unsigned int)DelegateParentAndItem;
}
