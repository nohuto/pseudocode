/*
 * XREFs of ?_ParseAsBarricadePage@CAppInstanceFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D0F3C
 * Callers:
 *     ?ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803D02D0 (-ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1803D1670 (-s_CreateItemID@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertySt.c)
 *     IPropertyStore_SetBool @ 0x180519F34 (IPropertyStore_SetBool.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceFolder::_ParseAsBarricadePage(
        CAppInstanceFolder *this,
        const unsigned __int16 *a2,
        struct _ITEMID_CHILD **a3)
{
  HRESULT v5; // ebx
  __int16 v7; // [rsp+28h] [rbp-18h] BYREF
  const WCHAR *v8; // [rsp+30h] [rbp-10h]
  __int64 v9; // [rsp+68h] [rbp+28h] BYREF
  void *ppv; // [rsp+78h] [rbp+38h] BYREF

  v9 = (__int64)a2;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  v5 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( v5 >= 0 )
  {
    v5 = IPropertyStore_SetBool(ppv, &PKEY_IsBarricadePage, 1LL);
    if ( v5 >= 0 )
    {
      v7 = 31;
      v8 = &pszStr1;
      v5 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
             ppv,
             &PKEY_ItemNameDisplay,
             &v7);
      if ( v5 >= 0 )
      {
        v9 = 0x300000001LL;
        v5 = CItemIDFactory<APPINSTITEM,1346449985>::s_CreateItemID(&v9, ppv, a3, *((_QWORD *)this + 6), -2LL);
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v5;
}
