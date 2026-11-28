/*
 * XREFs of ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18038B760
 * Callers:
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x180195D48 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x18038C904 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001D6AC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001D6AC.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18009876C (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800B00F8 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800B26A4 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800C1284 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800C6FB4 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F81E8 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18011C450 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18038AC80 (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ??1CShallowContainerIterator@@QEAA@XZ @ 0x18038B18C (--1CShallowContainerIterator@@QEAA@XZ.c)
 *     ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x18038C740 (-Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x18038CB1C (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NX.c)
 *     ?_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x18038CE90 (-_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 *     ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x18038D16C (-_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 *     ?_HashStringToDWORD@@YAKPEBG@Z @ 0x18038D658 (-_HashStringToDWORD@@YAKPEBG@Z.c)
 *     ?_TypeFromId@@YAXPEBGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18038DB88 (-_TypeFromId@@YAXPEBGPEAW4ConnectedSearchHistoryType@@@Z.c)
 *     PCSetting::s_IsSettingItem @ 0x18038DC70 (PCSetting--s_IsSettingItem.c)
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x18038E564 (-GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetItemHistoryIdentity(
        const unsigned __int16 *a1,
        struct IShellItem *a2,
        ULONG a3,
        unsigned __int16 **a4,
        enum ConnectedSearchHistoryType *a5)
{
  enum ConnectedSearchHistoryType *v5; // r12
  const unsigned __int16 *v8; // rbx
  int HashFromConnectedSearchSuggestion; // esi
  ULONG v10; // r14d
  unsigned int v11; // eax
  unsigned int v12; // ebx
  unsigned int v13; // eax
  int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  struct IShellItemVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  __int64 *v19; // rax
  int PCSettingsCommandStringFromItem; // eax
  const unsigned __int16 *v21; // rcx
  unsigned int v22; // eax
  __int64 *v23; // rax
  unsigned int v24; // eax
  __int64 v25; // rbx
  int (__fastcall *v26)(__int64, __int64, LPWSTR *); // rdi
  unsigned int v27; // eax
  void *p_lpsz; // rcx
  const WCHAR *v29; // rbx
  unsigned int v30; // eax
  unsigned int v31; // eax
  struct IShellItem2 *v32; // rbx
  HRESULT (__stdcall *GetDisplayName)(IShellItem2 *, SIGDN, LPWSTR *); // rdi
  unsigned int v34; // ebx
  unsigned int v35; // eax
  struct IShellItemVtbl *v36; // rax
  HRESULT (__stdcall *v37)(IShellItem *, SIGDN, LPWSTR *); // rbx
  unsigned int v38; // eax
  unsigned int v39; // eax
  unsigned __int16 *v40; // rbx
  LPWSTR v42[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v43; // [rsp+40h] [rbp-C0h]
  LPCWSTR v44; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v45; // [rsp+58h] [rbp-A8h]
  __int64 v46; // [rsp+60h] [rbp-A0h]
  LPWSTR v47; // [rsp+68h] [rbp-98h] BYREF
  DWORD v48[2]; // [rsp+70h] [rbp-90h]
  __int64 v49; // [rsp+78h] [rbp-88h]
  LPWSTR lpsz; // [rsp+80h] [rbp-80h] BYREF
  DWORD cchLength[2]; // [rsp+88h] [rbp-78h]
  __int64 v52; // [rsp+90h] [rbp-70h]
  int v53; // [rsp+98h] [rbp-68h]
  LPWSTR v54; // [rsp+A0h] [rbp-60h] BYREF
  DWORD v55[2]; // [rsp+A8h] [rbp-58h]
  __int64 v56; // [rsp+B0h] [rbp-50h]
  LPCWSTR v57; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v58; // [rsp+C0h] [rbp-40h]
  __int64 v59; // [rsp+C8h] [rbp-38h]
  void *v60; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v61; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v62; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v63; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v64; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 *v65; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v66; // [rsp+100h] [rbp+0h]
  __int64 v67; // [rsp+108h] [rbp+8h]
  LPCWSTR v68; // [rsp+110h] [rbp+10h] BYREF
  __int64 v69; // [rsp+118h] [rbp+18h]
  __int64 v70; // [rsp+120h] [rbp+20h]
  LPCWSTR pszStr1; // [rsp+128h] [rbp+28h] BYREF
  __int64 v72; // [rsp+130h] [rbp+30h]
  __int64 v73; // [rsp+138h] [rbp+38h]
  unsigned __int16 *v74; // [rsp+140h] [rbp+40h] BYREF
  __int64 v75; // [rsp+148h] [rbp+48h]
  __int64 v76; // [rsp+150h] [rbp+50h]
  ULONG v78; // [rsp+1B0h] [rbp+B0h] BYREF
  struct IShellItem2 *v79; // [rsp+1B8h] [rbp+B8h] BYREF

  v78 = a3;
  v5 = a5;
  *a4 = 0LL;
  v8 = a1;
  if ( v5 )
    *(_DWORD *)v5 = 0;
  v47 = 0LL;
  *(_QWORD *)v48 = 0LL;
  v49 = 0LL;
  HashFromConnectedSearchSuggestion = -2147024809;
  v78 = 0;
  v10 = 0;
  v64 = 0LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
              (__int64)&v64,
              a2,
              8u,
              (__int64)&PKEY_ItemNameDisplay,
              1u) >= 0 )
  {
    v54 = 0LL;
    *(_QWORD *)v55 = 0LL;
    v56 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v54);
    *(_QWORD *)v55 = -1LL;
    v56 = -1LL;
    *(GUID *)v42 = PKEY_ItemNameDisplay.fmtid;
    LODWORD(v43) = PKEY_ItemNameDisplay.pid;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v64,
                (__int128 *)v42,
                (unsigned __int16 **)&v54) < 0 )
    {
LABEL_88:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v54);
      if ( HashFromConnectedSearchSuggestion >= 0 )
      {
        HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                              &v47,
                                              L"_%s",
                                              v8);
        if ( HashFromConnectedSearchSuggestion >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v47);
          v40 = (unsigned __int16 *)v47;
          CharLowerBuffW(v47, v48[0]);
          v47 = 0LL;
          v49 = 0LL;
          *(_QWORD *)v48 = 0LL;
          *a4 = v40;
          if ( v5 )
            *(_DWORD *)v5 = v10;
        }
      }
      goto LABEL_92;
    }
    a5 = 0LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                (__int64)&a5,
                a2,
                8u,
                (__int64)&unk_18045FDA0,
                0xDu) < 0 )
    {
LABEL_87:
      DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&a5);
      goto LABEL_88;
    }
    v65 = 0LL;
    v66 = 0LL;
    v67 = 0LL;
    pszStr1 = 0LL;
    v72 = 0LL;
    v73 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1);
    v72 = -1LL;
    v73 = -1LL;
    *(_OWORD *)v42 = PKEY_Search_ProviderClass;
    LODWORD(v43) = 25;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                (__int64 *)&a5,
                (__int128 *)v42,
                (unsigned __int16 **)&pszStr1) >= 0
      && !StrCmpCW(pszStr1, L"ConnectedSearchHistoryProvider") )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v65);
      v66 = -1LL;
      v67 = -1LL;
      *(_OWORD *)v42 = PKEY_ItemId;
      LODWORD(v43) = 8;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  (__int64 *)&a5,
                  (__int128 *)v42,
                  &v65) >= 0 )
      {
        _TypeFromId(v65, (enum ConnectedSearchHistoryType *)&v78);
        v10 = v78;
        if ( v78 )
        {
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                                                (__int64)&v47,
                                                (__int64 *)&v65);
LABEL_86:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v65);
          goto LABEL_87;
        }
      }
    }
    v78 = 0;
    *(_OWORD *)v42 = PKEY_ConnectedSearch_Type;
    v74 = 0LL;
    v75 = 0LL;
    v76 = 0LL;
    LODWORD(v43) = 2;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
                (__int64 *)&a5,
                (__int128 *)v42,
                &v78) >= 0 )
    {
      if ( ((v78 - 5) & 0xFFFFFFFC) == 0 && v78 != 6 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
        *(_QWORD *)v48 = -1LL;
        v49 = -1LL;
        HashFromConnectedSearchSuggestion = _GetHashFromConnectedSearchSuggestion(
                                              L"txt_",
                                              (const unsigned __int16 *)v54,
                                              (const struct CPropertyStoreHelper *)&a5,
                                              (unsigned __int16 **)&v47);
        if ( HashFromConnectedSearchSuggestion >= 0 )
          v10 = 1;
        goto LABEL_85;
      }
      switch ( v78 )
      {
        case 0xCu:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
          *(_QWORD *)v48 = -1LL;
          v49 = -1LL;
          HashFromConnectedSearchSuggestion = _GetHashFromConnectedSearchSuggestion(
                                                L"showall_",
                                                (const unsigned __int16 *)v54,
                                                (const struct CPropertyStoreHelper *)&a5,
                                                (unsigned __int16 **)&v47);
          if ( HashFromConnectedSearchSuggestion >= 0 )
            v10 = 12;
          goto LABEL_85;
        case 6u:
          lpsz = 0LL;
          *(_QWORD *)cchLength = 0LL;
          v52 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
          *(_QWORD *)cchLength = -1LL;
          v52 = -1LL;
          *(GUID *)v42 = PKEY_Link_TargetUrl.fmtid;
          LODWORD(v43) = PKEY_Link_TargetUrl.pid;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      (__int64 *)&a5,
                      (__int128 *)v42,
                      (unsigned __int16 **)&lpsz) >= 0 )
          {
            v10 = 4;
            v11 = _HashStringToDWORD((const unsigned __int16 *)lpsz);
            HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                  (__int64)&v47,
                                                  L"site_%u",
                                                  v11);
          }
          break;
        case 0xBu:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
          *(_QWORD *)v48 = -1LL;
          v49 = -1LL;
          HashFromConnectedSearchSuggestion = _GetHashFromConnectedSearchSuggestion(
                                                L"rich_",
                                                (const unsigned __int16 *)v54,
                                                (const struct CPropertyStoreHelper *)&a5,
                                                (unsigned __int16 **)&v47);
          if ( HashFromConnectedSearchSuggestion >= 0 )
            v10 = 11;
          goto LABEL_85;
        default:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v74);
          LODWORD(v43) = 21;
          *(_OWORD *)v42 = PKEY_ConnectedSearch_HistoryTitle;
          v75 = -1LL;
          v76 = -1LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      (__int64 *)&a5,
                      (__int128 *)v42,
                      &v74) < 0 )
          {
LABEL_85:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v74);
            v8 = a1;
            goto LABEL_86;
          }
          lpsz = 0LL;
          *(_QWORD *)cchLength = 0LL;
          v52 = 0LL;
          v44 = 0LL;
          v45 = 0LL;
          v46 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
          *(_QWORD *)cchLength = -1LL;
          *(GUID *)v42 = PKEY_AppUserModel_ID.fmtid;
          v52 = -1LL;
          LODWORD(v43) = PKEY_AppUserModel_ID.pid;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      (__int64 *)&a5,
                      (__int128 *)v42,
                      (unsigned __int16 **)&lpsz) < 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
            v45 = -1LL;
            *(GUID *)v42 = PKEY_ItemUrl.fmtid;
            v46 = -1LL;
            LODWORD(v43) = PKEY_ItemUrl.pid;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        (__int64 *)&a5,
                        (__int128 *)v42,
                        (unsigned __int16 **)&v44) < 0 )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
              *(_QWORD *)v48 = -1LL;
              v49 = -1LL;
              if ( (int)_GetHashFromActionInformation(
                          a2,
                          (const struct CPropertyStoreHelper *)&a5,
                          (unsigned __int16 **)&v47) >= 0 )
              {
                v10 = 8;
                HashFromConnectedSearchSuggestion = 0;
              }
            }
            else
            {
              v10 = 8;
              v16 = _HashStringToDWORD((const unsigned __int16 *)v44);
              HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                    (__int64)&v47,
                                                    L"act_%u",
                                                    v16);
            }
          }
          else
          {
            v57 = 0LL;
            v10 = 8;
            v58 = 0LL;
            v59 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v57);
            v58 = -1LL;
            *(_OWORD *)v42 = PKEY_AppUserModel_ActivationContext;
            v59 = -1LL;
            LODWORD(v43) = 20;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        (__int64 *)&a5,
                        (__int128 *)v42,
                        (unsigned __int16 **)&v57) < 0 )
            {
              v15 = _HashStringToDWORD((const unsigned __int16 *)lpsz);
              v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                      (__int64)&v47,
                      L"act_%u",
                      v15);
            }
            else
            {
              v12 = _HashStringToDWORD((const unsigned __int16 *)v57);
              v13 = _HashStringToDWORD((const unsigned __int16 *)lpsz);
              v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                      (__int64)&v47,
                      L"act_%u_%u",
                      v13,
                      v12);
            }
            HashFromConnectedSearchSuggestion = v14;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v57);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
          break;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      goto LABEL_85;
    }
    lpVtbl = a2->lpVtbl;
    v62 = 0LL;
    QueryInterface = lpVtbl->QueryInterface;
    v19 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v62);
    if ( ((int (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
           a2,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           v19) >= 0
      && (unsigned __int8)PCSetting::s_IsSettingItem(v62) )
    {
      v44 = 0LL;
      v10 = 3;
      v45 = 0LL;
      v46 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
      v45 = -1LL;
      v46 = -1LL;
      PCSettingsCommandStringFromItem = GetPCSettingsCommandStringFromItem(0LL, v62, &v44);
      v21 = L"PC Setting";
      if ( PCSettingsCommandStringFromItem >= 0 )
        v21 = (const unsigned __int16 *)v44;
      v22 = _HashStringToDWORD(v21);
      HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                            (__int64)&v47,
                                            L"set_%u",
                                            v22);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
      goto LABEL_84;
    }
    v63 = 0LL;
    v23 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v63);
    LODWORD(v43) = 10;
    *(_OWORD *)v42 = PKEY_AppUserModel_BestShortcut;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
                &a5,
                (__int128 *)v42,
                &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                (void **)v23) >= 0 )
    {
      lpsz = 0LL;
      *(_QWORD *)cchLength = 0LL;
      v52 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      LODWORD(v43) = PKEY_AppUserModel_ID.pid;
      *(GUID *)v42 = PKEY_AppUserModel_ID.fmtid;
      *(_QWORD *)cchLength = -1LL;
      v52 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  (__int64 *)&a5,
                  (__int128 *)v42,
                  (unsigned __int16 **)&lpsz) < 0 )
      {
        v25 = v63;
        v42[0] = 0LL;
        v42[1] = 0LL;
        v43 = 0LL;
        v26 = *(int (__fastcall **)(__int64, __int64, LPWSTR *))(*(_QWORD *)v63 + 40LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v42);
        v42[1] = (LPWSTR)-1LL;
        v43 = -1LL;
        if ( v26(v25, 2147844096LL, v42) >= 0 )
        {
          v10 = 2;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(v42);
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(v42);
          CharLowerBuffW(v42[0], (DWORD)v42[1]);
          v27 = _HashStringToDWORD((const unsigned __int16 *)v42[0]);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (__int64)&v47,
                                                L"app_%u",
                                                v27);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v42);
      }
      else
      {
        v10 = 2;
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
        CharLowerBuffW(lpsz, cchLength[0]);
        v24 = _HashStringToDWORD((const unsigned __int16 *)lpsz);
        HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                              (__int64)&v47,
                                              L"appid_%u",
                                              v24);
      }
      p_lpsz = &lpsz;
      goto LABEL_82;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
    *(_QWORD *)v48 = -1LL;
    v49 = -1LL;
    if ( (int)_GetHashFromActionInformation(a2, (const struct CPropertyStoreHelper *)&a5, (unsigned __int16 **)&v47) >= 0 )
    {
      v10 = 8;
      HashFromConnectedSearchSuggestion = 0;
LABEL_83:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v63);
LABEL_84:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v62);
      goto LABEL_85;
    }
    v68 = 0LL;
    v69 = 0LL;
    v70 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v68);
    v69 = -1LL;
    *(GUID *)v42 = PKEY_ItemType.fmtid;
    v70 = -1LL;
    LODWORD(v43) = PKEY_ItemType.pid;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                (__int64 *)&a5,
                (__int128 *)v42,
                (unsigned __int16 **)&v68) >= 0 )
    {
      v29 = v68;
      if ( StrCmpCW(v68, L"historyitem") && StrCmpCW(v29, L"favoriteitem") && StrCmpCW(v29, L".url") )
      {
        if ( !StrCmpCW(v29, L"Search.Contact") )
        {
          v10 = 1;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&v54);
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v54);
          CharLowerBuffW(v54, v55[0]);
          v30 = _HashStringToDWORD((const unsigned __int16 *)v54);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (__int64)&v47,
                                                L"txt_%u",
                                                v30);
LABEL_81:
          p_lpsz = &v68;
LABEL_82:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)p_lpsz);
          goto LABEL_83;
        }
      }
      else
      {
        v44 = 0LL;
        v45 = 0LL;
        v46 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
        LODWORD(v43) = PKEY_Link_TargetUrl.pid;
        *(GUID *)v42 = PKEY_Link_TargetUrl.fmtid;
        v45 = -1LL;
        v46 = -1LL;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    (__int64 *)&a5,
                    (__int128 *)v42,
                    (unsigned __int16 **)&v44) >= 0 )
        {
          v10 = 4;
          v31 = _HashStringToDWORD((const unsigned __int16 *)v44);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (__int64)&v47,
                                                L"site_%u",
                                                v31);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
        if ( v10 )
          goto LABEL_81;
      }
    }
    v61 = 0LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v61, a2, 8u, (__int64)&unk_18045FEA8, 2u) >= 0 )
    {
      v57 = 0LL;
      v58 = 0LL;
      v59 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v57);
      v58 = -1LL;
      *(GUID *)v42 = PKEY_ItemType.fmtid;
      v59 = -1LL;
      LODWORD(v43) = PKEY_ItemType.pid;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &v61,
                  (__int128 *)v42,
                  (unsigned __int16 **)&v57) >= 0
        && !StrCmpCW(v57, L"MusicSearch.CollectionResult") )
      {
        v44 = 0LL;
        v45 = 0LL;
        v46 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
        v45 = -1LL;
        *(_OWORD *)v42 = PKEY_ConnectedSearch_SuggestionDetailText;
        v46 = -1LL;
        LODWORD(v43) = 2;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &v61,
                    (__int128 *)v42,
                    (unsigned __int16 **)&v44) >= 0 )
        {
          v60 = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v60);
          LODWORD(v43) = 32;
          *(_OWORD *)v42 = PKEY_DelegateIDList;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
                      &a5,
                      (__int128 *)v42,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      &v60) >= 0 )
          {
            LODWORD(lpsz) = 0;
            *(_QWORD *)cchLength = v60;
            v52 = 0LL;
            v53 = 96;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v60 + 8LL))(v60);
            v79 = 0LL;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v79);
            if ( CShallowContainerIterator::Next((CShallowContainerIterator *)&lpsz, &v79) )
            {
              v32 = v79;
              v42[0] = 0LL;
              v42[1] = 0LL;
              v43 = 0LL;
              GetDisplayName = v79->lpVtbl->GetDisplayName;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v42);
              v42[1] = (LPWSTR)-1LL;
              v43 = -1LL;
              if ( ((int (__fastcall *)(struct IShellItem2 *, __int64, LPWSTR *))GetDisplayName)(v32, 2147844096LL, v42) >= 0 )
              {
                v10 = 7;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(v42);
                Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(v42);
                CharLowerBuffW(v42[0], (DWORD)v42[1]);
                v34 = _HashStringToDWORD((const unsigned __int16 *)v42[0]);
                v35 = _HashStringToDWORD((const unsigned __int16 *)v44);
                HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                      (__int64)&v47,
                                                      L"mus_%u_%u",
                                                      v35,
                                                      v34);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v42);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v79);
            CShallowContainerIterator::~CShallowContainerIterator((CShallowContainerIterator *)&lpsz);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v60);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v57);
    }
    DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v61);
    if ( !v10 )
    {
      v36 = a2->lpVtbl;
      lpsz = 0LL;
      *(_QWORD *)cchLength = 0LL;
      v52 = 0LL;
      v37 = v36->GetDisplayName;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      *(_QWORD *)cchLength = -1LL;
      v52 = -1LL;
      if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPWSTR *))v37)(a2, 2147844096LL, &lpsz) < 0 )
      {
        v44 = 0LL;
        v45 = 0LL;
        v46 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
        v45 = -1LL;
        v46 = -1LL;
        *(_OWORD *)v42 = PKEY_Search_ProviderClass;
        LODWORD(v43) = 25;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    (__int64 *)&a5,
                    (__int128 *)v42,
                    (unsigned __int16 **)&v44) >= 0
          && !StrCmpCW(v44, L"LocalPathSearchProvider") )
        {
          v10 = 6;
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v54);
          CharLowerBuffW(v54, v55[0]);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&v54);
          v39 = _HashStringToDWORD((const unsigned __int16 *)v54);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (__int64)&v47,
                                                L"file_%u",
                                                v39);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
      }
      else
      {
        v10 = 6;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&lpsz);
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
        CharLowerBuffW(lpsz, cchLength[0]);
        v38 = _HashStringToDWORD((const unsigned __int16 *)lpsz);
        HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                              (__int64)&v47,
                                              L"file_%u",
                                              v38);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
    }
    goto LABEL_81;
  }
LABEL_92:
  DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v64);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
  return (unsigned int)HashFromConnectedSearchSuggestion;
}
