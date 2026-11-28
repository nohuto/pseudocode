/*
 * XREFs of ?_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D1038
 * Callers:
 *     ?ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803D02D0 (-ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z @ 0x1803D0768 (-_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1803D1670 (-s_CreateItemID@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertySt.c)
 *     CopyPropertyStore @ 0x180519AA0 (CopyPropertyStore.c)
 *     ?ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyStore@@@Z @ 0x180534F00 (-ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyS.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppInstanceFolder::_ParseAsContact(
        struct IShellFolder *this,
        const unsigned __int16 *a2,
        struct IBindCtx *a3,
        struct _ITEMID_CHILD **a4)
{
  volatile int *v8; // rdx
  HRESULT ItemID; // ebx
  volatile int *v10; // rdx
  void *ppv; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h] BYREF
  CEdgeUiInput *v14; // [rsp+30h] [rbp-20h] BYREF
  _DWORD v15[2]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h]

  v16 = -2LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  ItemID = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( ItemID >= 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v14, v8);
    ItemID = ((__int64 (__fastcall *)(struct IBindCtx *, const wchar_t *, CEdgeUiInput **))a3->GetObjectParam)(
               a3,
               L"ParseAsContact",
               &v14);
    if ( ItemID >= 0 )
    {
      v13 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
      ItemID = (**(__int64 (__fastcall ***)(CEdgeUiInput *, GUID *, __int64 *))v14)(
                 v14,
                 &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                 &v13);
      if ( ItemID >= 0 )
      {
        ItemID = CopyPropertyStore(ppv, v13);
        if ( ItemID >= 0 )
        {
          ItemID = CAppInstanceFolder::_AddContactProperties(
                     (CAppInstanceFolder *)this,
                     (struct IPropertyStore *)ppv,
                     a2);
          if ( ItemID >= 0 )
          {
            v15[0] = 1;
            v15[1] = 2;
            ItemID = CItemIDFactory<APPINSTITEM,1346449985>::s_CreateItemID(v15, ppv, a4, this[6].lpVtbl, ppv);
            if ( ItemID >= 0 )
              ScheduleThumbnailDownload(a3, this + 3, *a4, (struct IPropertyStore *)ppv);
          }
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v14, v10);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ItemID;
}
