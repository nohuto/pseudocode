/*
 * XREFs of ?GetPropertyStorageFromIDList@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180281080
 * Callers:
 *     ?GetDetailsEx@CAppsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18002C900 (-GetDetailsEx@CAppsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetPropertyStorage@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18028104C (-GetPropertyStorage@-$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEF.c)
 */

__int64 __fastcall CItemIDFactory<APPITEM,1397772353>::GetPropertyStorageFromIDList(
        unsigned __int16 *a1,
        __int64 a2,
        _QWORD *a3)
{
  HRESULT v4; // esi
  unsigned __int16 *PropertyStorage; // rbp
  void *ppv; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h]

  v8 = a2;
  v4 = -2147024809;
  if ( a1 )
  {
    if ( a3 )
    {
      *a3 = 0LL;
      PropertyStorage = CItemIDFactory<APPITEM,1397772353>::GetPropertyStorage(a1);
      if ( PropertyStorage )
      {
        v4 = PSCreateMemoryPropertyStore(&GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &ppv);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, _QWORD))(*(_QWORD *)ppv + 32LL))(
                 ppv,
                 PropertyStorage,
                 (unsigned int)v8);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL);
            if ( v4 >= 0 )
              v4 = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))ppv)(
                     ppv,
                     &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                     a3);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
    }
  }
  return (unsigned int)v4;
}
