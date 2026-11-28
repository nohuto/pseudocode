/*
 * XREFs of ?_ParseAsBarricadePage@CAppInstanceFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x18028750C
 * Callers:
 *     ?ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180285DD0 (-ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x180287AA0 (-s_CreateItemID@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertySt.c)
 *     IPropertyStore_SetBool @ 0x18037A414 (IPropertyStore_SetBool.c)
 *     IPropertyStore_SetString @ 0x18037A460 (IPropertyStore_SetString.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceFolder::_ParseAsBarricadePage(
        CAppInstanceFolder *this,
        const unsigned __int16 *a2,
        struct _ITEMID_CHILD **a3)
{
  __int64 *v5; // rax
  HRESULT v6; // ebx
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF
  int v9; // [rsp+48h] [rbp+20h] BYREF
  int v10; // [rsp+4Ch] [rbp+24h]

  v8 = 0LL;
  v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v8);
  v6 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)v5);
  if ( v6 >= 0 )
  {
    v6 = IPropertyStore_SetBool(v8, &PKEY_IsBarricadePage, 1LL);
    if ( v6 >= 0 )
    {
      v6 = IPropertyStore_SetString(v8, &PKEY_ItemNameDisplay);
      if ( v6 >= 0 )
      {
        v9 = 1;
        v10 = 3;
        v6 = CItemIDFactory<APPINSTITEM,1346449985>::s_CreateItemID(&v9, v8, a3, *((_QWORD *)this + 7));
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
  return (unsigned int)v6;
}
