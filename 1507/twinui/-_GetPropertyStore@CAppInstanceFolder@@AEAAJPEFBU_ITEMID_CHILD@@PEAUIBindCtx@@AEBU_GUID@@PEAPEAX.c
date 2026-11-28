/*
 * XREFs of ?_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D0DC0
 * Callers:
 *     ?BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CE6B0 (-BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CFC00 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RE.c)
 *     ?_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1803D09FC (-_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEA.c)
 *     BindCtx_ContainsObject @ 0x18051B3C8 (BindCtx_ContainsObject.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceFolder::_GetPropertyStore(
        CAppInstanceFolder *this,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        IID *riid,
        IUnknown *ppv)
{
  void **v9; // rsi
  __int64 v10; // rdx
  int PropertyStorageFromIDList; // ebx
  void *v13[2]; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *prgpunkStores[2]; // [rsp+40h] [rbp-10h] BYREF

  v13[1] = (void *)-2LL;
  v9 = (void **)&ppv->__vftable;
  ppv->__vftable = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  PropertyStorageFromIDList = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyStorageFromIDList(
                                (__int64)a2,
                                v10,
                                &ppv);
  if ( PropertyStorageFromIDList >= 0 )
  {
    if ( (unsigned int)BindCtx_ContainsObject(a3, L"BindToLocalStream") )
    {
      v13[0] = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v13);
      PropertyStorageFromIDList = CAppInstanceFolder::_BindToLocalCopy(
                                    this,
                                    a2,
                                    a3,
                                    0,
                                    &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                    v13);
      if ( PropertyStorageFromIDList >= 0 )
      {
        prgpunkStores[0] = ppv;
        prgpunkStores[1] = (IUnknown *)v13[0];
        PropertyStorageFromIDList = PSCreateMultiplexPropertyStore(prgpunkStores, 2u, riid, v9);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v13);
    }
    else
    {
      PropertyStorageFromIDList = ((__int64 (__fastcall *)(IUnknown *, IID *, void **))ppv->QueryInterface)(
                                    ppv,
                                    riid,
                                    v9);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)PropertyStorageFromIDList;
}
