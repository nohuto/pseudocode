/*
 * XREFs of ?_CreateSimpleItemID@CAppsFolder@@AEAAJPEBG0PEAPEAU_ITEMID_CHILD@@@Z @ 0x18028148C
 * Callers:
 *     ?ParseDisplayName@CAppsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18002DB10 (-ParseDisplayName@CAppsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIV.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAJPEFBUAPPITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x18002F4B0 (-s_CreateItemID@-$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAJPEFBUAPPITEM@@PEAUIPropertyStore@@PEA.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppsFolder::_CreateSimpleItemID(
        CAppsFolder *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct _ITEMID_CHILD **a4)
{
  HRESULT v8; // eax
  int v9; // ebx
  int v10; // eax
  int v11; // eax
  __int64 v12; // r9
  int v13; // eax
  __int64 v15; // [rsp+20h] [rbp-20h] BYREF
  __int16 v16; // [rsp+28h] [rbp-18h] BYREF
  const unsigned __int16 *v17; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  void *ppv; // [rsp+88h] [rbp+48h] BYREF

  *a4 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  v8 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  v9 = v8;
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2E9,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)(unsigned int)v8);
  if ( v9 >= 0 )
  {
    v17 = a2;
    v16 = 31;
    v10 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
            ppv,
            &PKEY_AppUserModel_ID,
            &v16);
    v9 = v10;
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2EC,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)v10);
    if ( v9 >= 0 )
    {
      v16 = 31;
      v17 = a3;
      v11 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
              ppv,
              &PKEY_ItemNameDisplay,
              &v16);
      v9 = v11;
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2F1,
          (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
          (const char *)(unsigned int)v11);
      if ( v9 >= 0 )
      {
        v12 = *((_QWORD *)this + 7);
        v15 = 0x100000003LL;
        v13 = CItemIDFactory<APPITEM,1397772353>::s_CreateItemID(
                &v15,
                (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))ppv,
                (__int64 *)a4,
                v12);
        v9 = v13;
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2F6,
            (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
            (const char *)(unsigned int)v13);
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v9;
}
