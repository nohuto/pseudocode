/*
 * XREFs of ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z
 * Callers:
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z
 * Callees:
 *     ?_AddWeightToMFU@@YAXPEBG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetActivationContext@@YAJPEAUIShellItem@@PEAPEAG@Z
 *     ?_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z
 *     ?_GetLocalWeights@@YAJPEAUIShellItem@@PEAPEAG@Z
 *     ?_HistoryItemExists@@YAJPEBGPEA_N@Z
 *     ?_ScheduleCleanupCheck@@YAXXZ
 *     ?_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z
 *     ?_ShouldAddItemToHistory@@YA_NW4ConnectedSearchHistoryType@@PEAUIShellItem@@@Z
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z
 *     ?GetUILanguage@@YAJPEAPEAG@Z
 */

__int64 __fastcall StoreItemInHistory(IUnknown *a1)
{
  int UILanguage; // edi
  int ItemHistoryIdentity; // ebx
  int v4; // edx
  unsigned __int16 *v5; // rax
  unsigned __int16 *v6; // r9
  struct IShellItem *v7; // rcx
  void *v8; // rdx
  __int64 v9; // rcx
  PCWSTR pszMore; // [rsp+30h] [rbp-49h] BYREF
  __int64 v12; // [rsp+38h] [rbp-41h]
  __int64 v13; // [rsp+40h] [rbp-39h]
  unsigned __int16 *v14; // [rsp+48h] [rbp-31h] BYREF
  __int64 v15; // [rsp+50h] [rbp-29h]
  __int64 v16; // [rsp+58h] [rbp-21h]
  unsigned __int16 *v17; // [rsp+60h] [rbp-19h] BYREF
  __int64 v18; // [rsp+68h] [rbp-11h]
  __int64 v19; // [rsp+70h] [rbp-9h]
  unsigned __int16 *v20; // [rsp+78h] [rbp-1h] BYREF
  __int64 v21; // [rsp+80h] [rbp+7h]
  __int64 v22; // [rsp+88h] [rbp+Fh]
  unsigned __int16 *v23; // [rsp+90h] [rbp+17h] BYREF
  __int64 v24; // [rsp+98h] [rbp+1Fh]
  __int64 v25; // [rsp+A0h] [rbp+27h]
  bool v26; // [rsp+E8h] [rbp+6Fh] BYREF
  int v27; // [rsp+F0h] [rbp+77h] BYREF

  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  v24 = -1LL;
  v25 = -1LL;
  UILanguage = GetUILanguage(&v23);
  if ( UILanguage >= 0 )
  {
    pszMore = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v27 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszMore);
    v12 = -1LL;
    v13 = -1LL;
    ItemHistoryIdentity = GetItemHistoryIdentity(
                            v23,
                            a1,
                            8u,
                            (unsigned __int16 **)&pszMore,
                            (enum ConnectedSearchHistoryType *)&v27);
    if ( ItemHistoryIdentity >= 0 && (v27 == 1 || v27 == 3 || v27 == 4 || v27 == 8) && _ShouldAddItemToHistory(v27, a1) )
    {
      v26 = 0;
      ItemHistoryIdentity = _HistoryItemExists(pszMore, &v26);
      if ( ItemHistoryIdentity >= 0 )
      {
        if ( v26 )
        {
          goto LABEL_19;
        }
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
        v21 = -1LL;
        v22 = -1LL;
        ItemHistoryIdentity = _GetItemDisplayName(a1, &v20);
        if ( ItemHistoryIdentity >= 0 )
        {
          v4 = v27;
          v5 = 0LL;
          v14 = 0LL;
          v6 = 0LL;
          v17 = 0LL;
          v18 = 0LL;
          v19 = 0LL;
          v15 = 0LL;
          v16 = 0LL;
          if ( v27 == 1 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
            v18 = -1LL;
            v19 = -1LL;
            _GetActivationContext((struct IShellItem *)a1, &v17);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
            v15 = -1LL;
            v16 = -1LL;
            _GetLocalWeights((struct IShellItem *)a1, &v14);
            v4 = v27;
            v6 = v17;
            v5 = v14;
          }
          v7 = 0LL;
          if ( v4 != 1 )
          {
            v7 = (struct IShellItem *)a1;
          }
          ItemHistoryIdentity = _SerializeAsShellLink(v7, pszMore, v20, v6, v5);
          if ( ItemHistoryIdentity >= 0 )
          {
            _ScheduleCleanupCheck(v9, v8);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
        if ( ItemHistoryIdentity >= 0 )
        {
LABEL_19:
          _AddWeightToMFU(pszMore);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszMore);
    UILanguage = 0;
    if ( ItemHistoryIdentity >= 0 )
    {
      UILanguage = ItemHistoryIdentity;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  return (unsigned int)UILanguage;
}
