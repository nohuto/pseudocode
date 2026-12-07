/*
 * XREFs of ?_ParseAsBarricadePage@CAppInstanceFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?s_CreateItemID@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z
 *     IPropertyStore_SetBool
 *     IPropertyStore_SetString
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceFolder::_ParseAsBarricadePage(
        CAppInstanceFolder *this,
        const unsigned __int16 *a2,
        struct _ITEMID_CHILD **a3)
{
  __int64 *v5; // rax
  int v6; // ebx
  __int64 *v8; // [rsp+38h] [rbp+10h] BYREF
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0LL;
  v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)&v8);
  v6 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)v5);
  if ( v6 >= 0 )
  {
    v6 = IPropertyStore_SetBool((__int64)v8, (__int64)&PKEY_IsBarricadePage, 1);
    if ( v6 >= 0 )
    {
      v6 = IPropertyStore_SetString(v8, (__int64)&PKEY_ItemNameDisplay, (__int64)&pszDefault);
      if ( v6 >= 0 )
      {
        v9 = 0x300000001LL;
        v6 = CItemIDFactory<APPINSTITEM,1346449985>::s_CreateItemID(
               &v9,
               (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v8,
               (__int64 *)a3,
               *((_QWORD *)this + 7));
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v6;
}
