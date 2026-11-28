/*
 * XREFs of ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1802204D8
 * Callers:
 *     ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z @ 0x180210650 (-LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1.c)
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x18021FFDC (-GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x180220368 (-GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@.c)
 * Callees:
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18001118C (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18002A138 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     PropVariantToIDList @ 0x180102EC0 (PropVariantToIDList.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$IsPropertyNotEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBA_NU_tagpropertykey@@@Z @ 0x1801BD3BC (--$IsPropertyNotEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBA_NU_t.c)
 *     ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@_NPEA_N@Z @ 0x1801BD408 (--$GetAsBoolWithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801DE5E8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180330FF4 (--$As@UIShellItem2@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellItem.c)
 *     GetKindFlags @ 0x18051A404 (GetKindFlags.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x1805415E8 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 */

__int64 __fastcall LoggerHelpers::GetTypeFromSuggestionItem(
        LoggerHelpers *this,
        const unsigned __int16 *a2,
        struct IItem *a3,
        enum LoggerHelpers::SuggestionType *a4)
{
  int ItemHistoryIdentity; // r15d
  __int64 v8; // r8
  enum GETPROPERTYSTOREFLAGS v9; // r8d
  BOOL v10; // eax
  void *v11; // rcx
  LPVOID pv; // [rsp+30h] [rbp-39h] BYREF
  PROPERTYKEY v14; // [rsp+40h] [rbp-29h] BYREF
  unsigned __int16 *v15; // [rsp+60h] [rbp-9h] BYREF
  __int64 v16; // [rsp+68h] [rbp-1h]
  __int64 v17; // [rsp+70h] [rbp+7h]
  PROPVARIANT pvar; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v19; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v20; // [rsp+E0h] [rbp+77h] BYREF
  struct IShellItem *v21; // [rsp+E8h] [rbp+7Fh] BYREF

  *(_DWORD *)a3 = 3;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  ItemHistoryIdentity = (*(__int64 (__fastcall **)(const unsigned __int16 *, void *, GUID *, struct IShellItem **))(*(_QWORD *)a2 + 72LL))(
                          a2,
                          &IHID_ShellItem,
                          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          &v21);
  if ( ItemHistoryIdentity >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v20, 0LL);
    ItemHistoryIdentity = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                            (__int64)&v20,
                            v21,
                            8u,
                            (__int64)&unk_180684530,
                            5u);
    if ( ItemHistoryIdentity < 0 )
    {
LABEL_42:
      CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v20);
      goto LABEL_43;
    }
    v14.pid = 19;
    v14.fmtid = (GUID)PKEY_ConnectedSearch_IsHistoryItem;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
                &v20,
                (__int64)&v14,
                v8,
                (bool *)&v19) < 0
      || !(_BYTE)v19 )
    {
      v15 = 0LL;
      v14 = PKEY_ItemType;
      v16 = 0LL;
      v17 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
      v16 = -1LL;
      v17 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &v20,
                  (__int128 *)&v14,
                  (LARGE_INTEGER *)&v15) >= 0 )
      {
        if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               (const WCHAR **)&v15,
               L"historyitem",
               -1) == 2
          || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               (const WCHAR **)&v15,
               L"favoriteitem",
               -1) == 2
          || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               (const WCHAR **)&v15,
               L".url",
               -1) == 2 )
        {
          *(_DWORD *)a3 = 10;
        }
        else
        {
          if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                 (const WCHAR **)&v15,
                 (const WCHAR *)L".appcontent-ms",
                 -1) == 2
            || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                 (const WCHAR **)&v15,
                 L"Search.Contact",
                 -1) == 2 )
          {
            *(_DWORD *)a3 = 11;
            goto LABEL_41;
          }
          if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                 (const WCHAR **)&v15,
                 (const WCHAR *)L".settingcontent-ms",
                 -1) == 2 )
          {
            *(_DWORD *)a3 = 4;
            goto LABEL_41;
          }
        }
      }
      if ( *(_DWORD *)a3 == 3 )
      {
        pvar.vt = 0;
        pv = 0LL;
        if ( (*(int (__fastcall **)(__int64, const struct _tagpropertykey *, PROPVARIANT *))(*(_QWORD *)v20 + 40LL))(
               v20,
               &PKEY_AppUserModel_BestShortcut,
               &pvar) < 0
          || (int)PropVariantToIDList(&pvar.vt, (LPITEMIDLIST *)&pv) < 0 )
        {
          v14.pid = 2;
          v14.fmtid = (GUID)PKEY_ConnectedSearch_Type;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                      (__int64)&v20,
                      (__int128 *)&v14,
                      (LONG *)&v19) < 0 )
          {
            v19 = 0LL;
            if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IShellItem2>(&v21, &v19) >= 0
              && (unsigned int)GetKindFlags(v19) == 2 )
            {
              *(_DWORD *)a3 = 9;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
          }
          else
          {
            v10 = 1;
            if ( (((_DWORD)v19 - 6) & 0xFFFFFFFB) != 0 )
            {
              if ( (_DWORD)v19 != 11
                || (v14 = PKEY_AppUserModel_ID,
                    !CPropertyStoreHelperBase<IPropertyStore>::IsPropertyNotEmpty<_tagpropertykey>(
                       &v20,
                       (__int128 *)&v14)) )
              {
                v10 = 0;
              }
            }
            *(_DWORD *)a3 = v10;
          }
        }
        else
        {
          *(_DWORD *)a3 = 2;
        }
        v11 = pv;
        pv = 0LL;
        CoTaskMemFree(v11);
        PropVariantClear(&pvar);
      }
      goto LABEL_41;
    }
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    ItemHistoryIdentity = GetItemHistoryIdentity(
                            (const unsigned __int16 *)this,
                            v21,
                            v9,
                            &v15,
                            (enum ConnectedSearchHistoryType *)&v19);
    if ( ItemHistoryIdentity >= 0 )
    {
      switch ( (_DWORD)v19 )
      {
        case 1:
          goto LABEL_11;
        case 3:
          *(_DWORD *)a3 = 5;
          break;
        case 4:
          *(_DWORD *)a3 = 7;
          break;
        case 8:
          *(_DWORD *)a3 = 6;
          break;
        case 0xC:
LABEL_11:
          *(_DWORD *)a3 = 8;
          break;
      }
    }
LABEL_41:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    goto LABEL_42;
  }
LABEL_43:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  return (unsigned int)ItemHistoryIdentity;
}
