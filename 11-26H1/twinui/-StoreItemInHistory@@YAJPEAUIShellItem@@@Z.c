/*
 * XREFs of ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x18038C904
 * Callers:
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x1801B15B8 (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18038B760 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 *     ?GetUILanguage@@YAJPEAPEAG@Z @ 0x18038C604 (-GetUILanguage@@YAJPEAPEAG@Z.c)
 *     ?_AddWeightToMFU@@YAXPEBG@Z @ 0x18038CCBC (-_AddWeightToMFU@@YAXPEBG@Z.c)
 *     ?_GetActivationContext@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18038CCF0 (-_GetActivationContext@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18038D4E8 (-_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetLocalWeights@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18038D5CC (-_GetLocalWeights@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_HistoryItemExists@@YAJPEBGPEA_N@Z @ 0x18038D698 (-_HistoryItemExists@@YAJPEBGPEA_N@Z.c)
 *     ?_ScheduleCleanupCheck@@YAXXZ @ 0x18038D728 (-_ScheduleCleanupCheck@@YAXXZ.c)
 *     ?_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z @ 0x18038D758 (-_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z.c)
 *     ?_ShouldAddItemToHistory@@YA_NW4ConnectedSearchHistoryType@@PEAUIShellItem@@@Z @ 0x18038DAA8 (-_ShouldAddItemToHistory@@YA_NW4ConnectedSearchHistoryType@@PEAUIShellItem@@@Z.c)
 */

__int64 __fastcall StoreItemInHistory(struct IShellItem *a1)
{
  int UILanguage; // edi
  int ItemHistoryIdentity; // ebx
  unsigned int v4; // edx
  unsigned __int16 *v5; // rax
  unsigned __int16 *v6; // r9
  struct IShellItem *v7; // rcx
  PCWSTR pszMore; // [rsp+30h] [rbp-49h] BYREF
  __int64 v10; // [rsp+38h] [rbp-41h]
  __int64 v11; // [rsp+40h] [rbp-39h]
  unsigned __int16 *v12; // [rsp+48h] [rbp-31h] BYREF
  __int64 v13; // [rsp+50h] [rbp-29h]
  __int64 v14; // [rsp+58h] [rbp-21h]
  unsigned __int16 *v15; // [rsp+60h] [rbp-19h] BYREF
  __int64 v16; // [rsp+68h] [rbp-11h]
  __int64 v17; // [rsp+70h] [rbp-9h]
  unsigned __int16 *v18; // [rsp+78h] [rbp-1h] BYREF
  __int64 v19; // [rsp+80h] [rbp+7h]
  __int64 v20; // [rsp+88h] [rbp+Fh]
  unsigned __int16 *v21; // [rsp+90h] [rbp+17h] BYREF
  __int64 v22; // [rsp+98h] [rbp+1Fh]
  __int64 v23; // [rsp+A0h] [rbp+27h]
  bool v24; // [rsp+E8h] [rbp+6Fh] BYREF
  unsigned int v25; // [rsp+F0h] [rbp+77h] BYREF

  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  v22 = -1LL;
  v23 = -1LL;
  UILanguage = GetUILanguage(&v21);
  if ( UILanguage >= 0 )
  {
    pszMore = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    v25 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszMore);
    v10 = -1LL;
    v11 = -1LL;
    ItemHistoryIdentity = GetItemHistoryIdentity(
                            v21,
                            a1,
                            8u,
                            (unsigned __int16 **)&pszMore,
                            (enum ConnectedSearchHistoryType *)&v25);
    if ( ItemHistoryIdentity >= 0 && (v25 == 1 || v25 == 3 || v25 == 4 || v25 == 8) )
    {
      if ( (unsigned __int8)_ShouldAddItemToHistory(v25, a1) )
      {
        v24 = 0;
        ItemHistoryIdentity = _HistoryItemExists(pszMore, &v24);
        if ( ItemHistoryIdentity >= 0 )
        {
          if ( v24 )
            goto LABEL_19;
          v18 = 0LL;
          v19 = 0LL;
          v20 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
          v19 = -1LL;
          v20 = -1LL;
          ItemHistoryIdentity = _GetItemDisplayName(a1, &v18);
          if ( ItemHistoryIdentity >= 0 )
          {
            v4 = v25;
            v5 = 0LL;
            v12 = 0LL;
            v6 = 0LL;
            v15 = 0LL;
            v16 = 0LL;
            v17 = 0LL;
            v13 = 0LL;
            v14 = 0LL;
            if ( v25 == 1 )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
              v16 = -1LL;
              v17 = -1LL;
              _GetActivationContext(a1, &v15);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
              v13 = -1LL;
              v14 = -1LL;
              _GetLocalWeights(a1, &v12);
              v4 = v25;
              v6 = v15;
              v5 = v12;
            }
            v7 = 0LL;
            if ( v4 != 1 )
              v7 = a1;
            ItemHistoryIdentity = _SerializeAsShellLink(v7, (const unsigned __int16 *)pszMore, v18, v6, v5);
            if ( ItemHistoryIdentity >= 0 )
              _ScheduleCleanupCheck();
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
          if ( ItemHistoryIdentity >= 0 )
LABEL_19:
            _AddWeightToMFU((const unsigned __int16 *)pszMore);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszMore);
    UILanguage = 0;
    if ( ItemHistoryIdentity >= 0 )
      UILanguage = ItemHistoryIdentity;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  return (unsigned int)UILanguage;
}
