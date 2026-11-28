/*
 * XREFs of ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x180195D48
 * Callers:
 *     ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z @ 0x1801810D0 (-LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1.c)
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1801957E8 (-GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x180195BA8 (-GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800A566C (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800B00F8 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800B26A4 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1800B7B24 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800B8788 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800C6FB4 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18017C360 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180194F24 (--$As@UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellIt.c)
 *     ??$GetAsBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x180194F74 (--$GetAsBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagprope.c)
 *     ?GetKindFlags@@YA?AW4KIND_FLAGS@@PEAUIShellItem2@@@Z @ 0x1801955C4 (-GetKindFlags@@YA-AW4KIND_FLAGS@@PEAUIShellItem2@@@Z.c)
 *     PropVariantToIDList @ 0x1801964F0 (PropVariantToIDList.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18038B760 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall LoggerHelpers::GetTypeFromSuggestionItem(
        LoggerHelpers *this,
        const unsigned __int16 *a2,
        struct IItem *a3,
        enum LoggerHelpers::SuggestionType *a4)
{
  __int64 v4; // rax
  int v6; // esi
  __int64 (__fastcall *v9)(const unsigned __int16 *, void *, GUID *, struct IShellItem **); // rbx
  int ItemHistoryIdentity; // r15d
  int As; // eax
  char v12; // al
  unsigned int v13; // ebx
  unsigned __int16 *v15; // [rsp+30h] [rbp-59h] BYREF
  __int64 v16; // [rsp+38h] [rbp-51h]
  __int64 v17; // [rsp+40h] [rbp-49h]
  PROPERTYKEY v18; // [rsp+50h] [rbp-39h] BYREF
  void *v19; // [rsp+70h] [rbp-19h] BYREF
  PROPVARIANT v20; // [rsp+78h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+90h] [rbp+7h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 *v23; // [rsp+100h] [rbp+77h] BYREF
  struct IShellItem *v24; // [rsp+108h] [rbp+7Fh] BYREF

  v4 = *(_QWORD *)a2;
  v6 = 0;
  *(_DWORD *)a3 = 3;
  v24 = 0LL;
  v9 = *(__int64 (__fastcall **)(const unsigned __int16 *, void *, GUID *, struct IShellItem **))(v4 + 72);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
  ItemHistoryIdentity = v9(a2, &unk_180434EE8, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v24);
  if ( ItemHistoryIdentity >= 0 )
  {
    v23 = 0LL;
    ItemHistoryIdentity = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                            (__int64)&v23,
                            v24,
                            8u,
                            (__int64)&unk_180434E80,
                            5u);
    if ( ItemHistoryIdentity < 0 )
    {
LABEL_44:
      DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v23);
      goto LABEL_45;
    }
    LOBYTE(v22) = 0;
    v18.fmtid = (GUID)PKEY_ConnectedSearch_IsHistoryItem;
    v18.pid = 19;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsBoolean<_tagpropertykey>(&v23, (__int128 *)&v18, &v22);
    if ( As == -2147023728 )
    {
      v12 = 0;
    }
    else
    {
      if ( As < 0 )
        goto LABEL_18;
      v12 = (char)v22;
    }
    if ( v12 )
    {
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      LODWORD(v22) = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
      v16 = -1LL;
      v17 = -1LL;
      ItemHistoryIdentity = GetItemHistoryIdentity(
                              (const unsigned __int16 *)this,
                              v24,
                              GPS_FASTPROPERTIESONLY,
                              &v15,
                              (enum ConnectedSearchHistoryType *)&v22);
      if ( ItemHistoryIdentity >= 0 )
      {
        switch ( (_DWORD)v22 )
        {
          case 1:
            goto LABEL_14;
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
LABEL_14:
            *(_DWORD *)a3 = 8;
            break;
        }
      }
LABEL_43:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
      goto LABEL_44;
    }
LABEL_18:
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v18 = PKEY_ItemType;
    v16 = -1LL;
    v17 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                (__int64 *)&v23,
                (__int128 *)&v18,
                &v15) >= 0 )
    {
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (__int64)&v15,
             L"historyitem",
             -1) == 2
        || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (__int64)&v15,
             L"favoriteitem",
             -1) == 2
        || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (__int64)&v15,
             L".url",
             -1) == 2 )
      {
        *(_DWORD *)a3 = 10;
      }
      else
      {
        if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               (__int64)&v15,
               (const WCHAR *)L".appcontent-ms",
               -1) == 2
          || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               (__int64)&v15,
               L"Search.Contact",
               -1) == 2 )
        {
          *(_DWORD *)a3 = 11;
          goto LABEL_43;
        }
        if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               (__int64)&v15,
               (const WCHAR *)L".settingcontent-ms",
               -1) == 2 )
        {
          *(_DWORD *)a3 = 4;
          goto LABEL_43;
        }
      }
    }
    if ( *(_DWORD *)a3 == 3 )
    {
      v20.vt = 0;
      v19 = 0LL;
      if ( (*(int (__fastcall **)(__int64 *, __int128 *, PROPVARIANT *))(*v23 + 40))(
             v23,
             &PKEY_AppUserModel_BestShortcut,
             &v20) < 0
        || (int)PropVariantToIDList(&v20, &v19) < 0 )
      {
        LODWORD(v22) = 0;
        v18.fmtid = (GUID)PKEY_ConnectedSearch_Type;
        v18.pid = 2;
        if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                    &v23,
                    (__int128 *)&v18,
                    (LONG *)&v22) < 0 )
        {
          v22 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(
                      (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v24,
                      (__int64 *)&v22) >= 0
            && (unsigned int)GetKindFlags(v22) == 2 )
          {
            *(_DWORD *)a3 = 9;
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
        }
        else
        {
          if ( (((_DWORD)v22 - 6) & 0xFFFFFFFB) == 0
            || (_DWORD)v22 == 11
            && (pvar.vt = 0,
                v18 = PKEY_AppUserModel_ID,
                v13 = (unsigned int)CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
                                      &v23,
                                      (__int64)&v18,
                                      &pvar) >> 31,
                PropVariantClear(&pvar),
                (unsigned __int8)v13 ^ 1) )
          {
            v6 = 1;
          }
          *(_DWORD *)a3 = v6;
        }
      }
      else
      {
        *(_DWORD *)a3 = 2;
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v19);
      PropVariantClear(&v20);
    }
    goto LABEL_43;
  }
LABEL_45:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
  return (unsigned int)ItemHistoryIdentity;
}
