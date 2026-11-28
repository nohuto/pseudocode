/*
 * XREFs of ?BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CE6B0
 * Callers:
 *     ?BindToStorage@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CEAB0 (-BindToStorage@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAP.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIPropertyStoreFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002F2E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIPropertyStoreFactory@@VNil@Details@WRL@Microsoft@@@De.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180281258 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??$Make@VCAppItemPropertyStoreFactory@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppItemPropertyStoreFactory@@@12@$$QEAPEAUIShellItem@@@Z @ 0x1803CDC84 (--$Make@VCAppItemPropertyStoreFactory@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCA.c)
 *     ?CAppInstanceFolder_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803CEAC0 (-CAppInstanceFolder_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1803D09FC (-_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEA.c)
 *     ?_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D0C38 (-_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D0DC0 (-_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803D0F08 (-_IsValid@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELA.c)
 *     BindCtx_ContainsObject @ 0x18051B3C8 (BindCtx_ContainsObject.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CAppInstanceFolder::BindToObject(
        unsigned __int64 this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **ppv)
{
  void **v9; // r15
  __int64 IsValid; // rax
  struct IBindCtx *v11; // r8
  IID *v12; // r9
  int DelegateItem; // edi
  __int64 v14; // rax
  void *v15; // r14
  void **v16; // rbx
  __int64 v17; // rax
  __int64 v19; // rax
  volatile int *v20; // rdx
  _QWORD *v21; // r14
  const GUID *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  CAppInstanceFolder *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  int v28; // eax
  __int64 v30[2]; // [rsp+30h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+38h] BYREF

  v30[1] = -2LL;
  v9 = ppv;
  *ppv = 0LL;
  IsValid = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(a2);
  if ( IsValid )
    IsValid += 14LL;
  if ( *(_DWORD *)(IsValid + 4) == 1 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    DelegateItem = CAppInstanceFolder::_GetDelegateItem(
                     v25,
                     a2,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     (void **)&ppv);
    if ( DelegateItem >= 0 )
    {
      v26 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IIdentityName.Data1;
      if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IIdentityName.Data1 )
        v26 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IIdentityName.Data4;
      if ( !v26 )
        goto LABEL_52;
      v27 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IDelegateItem.Data1;
      if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IDelegateItem.Data1 )
        v27 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IDelegateItem.Data4;
      if ( v27 )
        v28 = (*((__int64 (__fastcall **)(void **, struct IBindCtx *, const GUID *, const struct _GUID *, void **))*ppv
               + 3))(
                ppv,
                a3,
                &BHID_SFObject,
                a4,
                v9);
      else
LABEL_52:
        v28 = SHCreateRelatedItem(ppv, a4, v9);
      DelegateItem = v28;
    }
    goto LABEL_54;
  }
  if ( *(_DWORD *)(IsValid + 4) == 2 )
  {
    v19 = *(_QWORD *)&v12->Data1 - *(_QWORD *)&IID_IPropertyStoreFactory.Data1;
    if ( *(_QWORD *)&v12->Data1 == *(_QWORD *)&IID_IPropertyStoreFactory.Data1 )
      v19 = *(_QWORD *)v12->Data4 - *(_QWORD *)IID_IPropertyStoreFactory.Data4;
    if ( v19 )
    {
      v23 = *(_QWORD *)&v12->Data1 - *(_QWORD *)&IID_IPropertyStore.Data1;
      if ( *(_QWORD *)&v12->Data1 == *(_QWORD *)&IID_IPropertyStore.Data1 )
        v23 = *(_QWORD *)v12->Data4 - *(_QWORD *)IID_IPropertyStore.Data4;
      if ( !v23 )
        return (unsigned int)CAppInstanceFolder::_GetPropertyStore((CAppInstanceFolder *)(this - 24), a2, v11, v12, v9);
      v24 = *(_QWORD *)&v12->Data1 - *(_QWORD *)&IID_IStream.Data1;
      if ( *(_QWORD *)&v12->Data1 == *(_QWORD *)&IID_IStream.Data1 )
        v24 = *(_QWORD *)v12->Data4 - *(_QWORD *)IID_IStream.Data4;
      if ( !v24 && (unsigned int)BindCtx_ContainsObject(v11, L"BindToLocalStream") )
        return (unsigned int)CAppInstanceFolder::_BindToLocalCopy((CAppInstanceFolder *)(this - 24), a2, a3, 1, a4, v9);
      return (unsigned int)-2147467259;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    DelegateItem = SHCreateItemWithParent(
                     0LL,
                     (IShellFolder *)(this & -(__int64)(this != 24)),
                     (LPCITEMIDLIST)a2,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     (void **)&ppv);
    if ( DelegateItem >= 0 )
    {
      v30[0] = (__int64)ppv;
      Microsoft::WRL::Details::Make<CAppItemPropertyStoreFactory,IShellItem *>((_QWORD **)&pv, v30);
      v21 = pv;
      if ( pv )
      {
        *v9 = 0LL;
        if ( InlineIsEqualGUID(a4, &GUID_00000000_0000_0000_c000_000000000046) )
        {
          *v9 = v21;
          (*(void (__fastcall **)(_QWORD *))(*v21 + 8LL))(v21);
          DelegateItem = 0;
        }
        else if ( InlineIsEqualGUID(v22, &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5) )
        {
          *v9 = v21;
          DelegateItem = 0;
          (*(void (__fastcall **)(_QWORD *))(*v21 + 8LL))(v21);
        }
        else
        {
          DelegateItem = -2147467262;
        }
      }
      else
      {
        DelegateItem = -2147024882;
      }
      if ( v21 )
      {
        pv = 0LL;
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPropertyStoreFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v21,
          v20);
      }
    }
LABEL_54:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return (unsigned int)DelegateItem;
  }
  if ( *(_DWORD *)(IsValid + 4) != 3 )
    return (unsigned int)-2147024809;
  v14 = *(_QWORD *)&v12->Data1 - *(_QWORD *)&IID_IShellFolder.Data1;
  if ( *(_QWORD *)&v12->Data1 == *(_QWORD *)&IID_IShellFolder.Data1 )
    v14 = *(_QWORD *)v12->Data4 - *(_QWORD *)IID_IShellFolder.Data4;
  if ( v14 )
  {
    v17 = *(_QWORD *)&v12->Data1 - *(_QWORD *)&IID_IPropertyStore.Data1;
    if ( *(_QWORD *)&v12->Data1 == *(_QWORD *)&IID_IPropertyStore.Data1 )
      v17 = *(_QWORD *)v12->Data4 - *(_QWORD *)IID_IPropertyStore.Data4;
    if ( !v17 )
      return (unsigned int)CAppInstanceFolder::_GetPropertyStore((CAppInstanceFolder *)(this - 24), a2, v11, v12, v9);
    return (unsigned int)-2147467259;
  }
  pv = 0LL;
  DelegateItem = SHILCombine(
                   *(const ITEMIDLIST **)(this + 32),
                   (const ITEMIDLIST *)a2,
                   (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  v15 = pv;
  if ( DelegateItem >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    DelegateItem = CAppInstanceFolder_CreateInstance(&GUID_000214ea_0000_0000_c000_000000000046, (void **)&ppv);
    if ( DelegateItem >= 0 )
    {
      v16 = ppv;
      DelegateItem = (*((__int64 (__fastcall **)(void **, void *))*ppv + 4))(ppv, v15);
      if ( DelegateItem >= 0 )
        DelegateItem = (*(__int64 (__fastcall **)(void **, const struct _GUID *, void **))*v16)(v16, a4, v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  pv = 0LL;
  CoTaskMemFree(v15);
  return (unsigned int)DelegateItem;
}
