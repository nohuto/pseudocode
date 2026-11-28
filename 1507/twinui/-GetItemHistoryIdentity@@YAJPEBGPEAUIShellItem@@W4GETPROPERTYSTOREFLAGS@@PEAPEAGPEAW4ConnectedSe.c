/*
 * XREFs of ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x1805415E8
 * Callers:
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1802204D8 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x1805427E4 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800274BC (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo_ea_1800274BC.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180029D60 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029D98 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18002A138 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18002A32C (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1801BD1D4 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x18027D6C8 (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NX.c)
 *     ??0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z @ 0x180371DB8 (--0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z.c)
 *     ??1CShallowContainerIterator@@QEAA@XZ @ 0x180371E5C (--1CShallowContainerIterator@@QEAA@XZ.c)
 *     ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x18037246C (-Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 *     ?_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x180542BD4 (-_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 *     ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x180542FB8 (-_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 *     ?_TypeFromId@@YAXPEBGPEAW4ConnectedSearchHistoryType@@@Z @ 0x180543A18 (-_TypeFromId@@YAXPEBGPEAW4ConnectedSearchHistoryType@@@Z.c)
 *     PCSetting::s_IsSettingItem @ 0x180543B10 (PCSetting--s_IsSettingItem.c)
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x180544740 (-GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEA.c)
 */

__int64 __fastcall GetItemHistoryIdentity(
        const unsigned __int16 *a1,
        struct IShellItem *a2,
        enum GETPROPERTYSTOREFLAGS a3,
        unsigned __int16 **a4,
        enum ConnectedSearchHistoryType *a5)
{
  enum ConnectedSearchHistoryType *v5; // rdi
  unsigned __int16 **v6; // r12
  const unsigned __int16 *v8; // rbx
  int HashFromConnectedSearchSuggestion; // r14d
  int v10; // r15d
  __int64 v11; // rsi
  int v12; // eax
  __int64 v13; // rax
  enum GETPROPERTYSTOREFLAGS v14; // ebx
  int v15; // eax
  int PCSettingsCommandStringFromItem; // eax
  BYTE *v17; // rcx
  BYTE *v18; // rbx
  void *v19; // rdi
  void *p_pbData; // rcx
  const WCHAR *v21; // rbx
  BYTE *v22; // rbx
  __int64 v23; // rax
  __int64 v24; // rax
  enum GETPROPERTYSTOREFLAGS v25; // ebx
  __int64 v26; // rax
  struct IShellItemVtbl *lpVtbl; // rax
  LPWSTR v28; // rbx
  LPWSTR lpsz[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v31; // [rsp+40h] [rbp-C0h]
  __int64 v32; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR v33; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v34; // [rsp+60h] [rbp-A0h]
  __int64 v35; // [rsp+68h] [rbp-98h]
  LPWSTR v36; // [rsp+70h] [rbp-90h] BYREF
  DWORD v37[2]; // [rsp+78h] [rbp-88h]
  __int64 v38; // [rsp+80h] [rbp-80h]
  BYTE *pbData; // [rsp+88h] [rbp-78h] BYREF
  DWORD cchLength[2]; // [rsp+90h] [rbp-70h]
  __int64 v41; // [rsp+98h] [rbp-68h]
  LPWSTR v42; // [rsp+A8h] [rbp-58h] BYREF
  DWORD v43[2]; // [rsp+B0h] [rbp-50h]
  __int64 v44; // [rsp+B8h] [rbp-48h]
  BYTE v45[4]; // [rsp+C0h] [rbp-40h] BYREF
  LPCWSTR v46; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v47; // [rsp+D0h] [rbp-30h]
  __int64 v48; // [rsp+D8h] [rbp-28h]
  __int64 v49; // [rsp+E0h] [rbp-20h] BYREF
  struct IShellItem *v50; // [rsp+E8h] [rbp-18h] BYREF
  struct IShellItem2 *v51; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v52; // [rsp+F8h] [rbp-8h] BYREF
  void *v53; // [rsp+100h] [rbp+0h] BYREF
  ULONG v54; // [rsp+108h] [rbp+8h] BYREF
  __int64 v55; // [rsp+110h] [rbp+10h] BYREF
  wchar_t *String1; // [rsp+118h] [rbp+18h] BYREF
  __int64 v57; // [rsp+120h] [rbp+20h]
  __int64 v58; // [rsp+128h] [rbp+28h]
  LPCWSTR v59; // [rsp+130h] [rbp+30h] BYREF
  __int64 v60; // [rsp+138h] [rbp+38h]
  __int64 v61; // [rsp+140h] [rbp+40h]
  LPCWSTR pszStr1; // [rsp+148h] [rbp+48h] BYREF
  __int64 v63; // [rsp+150h] [rbp+50h]
  __int64 v64; // [rsp+158h] [rbp+58h]
  LARGE_INTEGER v65; // [rsp+160h] [rbp+60h] BYREF
  __int64 v66; // [rsp+168h] [rbp+68h]
  __int64 v67; // [rsp+170h] [rbp+70h]
  enum GETPROPERTYSTOREFLAGS pbHash; // [rsp+1D0h] [rbp+D0h] BYREF
  unsigned __int16 **v70; // [rsp+1D8h] [rbp+D8h]

  v70 = a4;
  pbHash = a3;
  v5 = a5;
  *a4 = 0LL;
  v6 = a4;
  v8 = a1;
  if ( v5 )
    *(_DWORD *)v5 = 0;
  v36 = 0LL;
  *(_QWORD *)v37 = 0LL;
  v38 = 0LL;
  HashFromConnectedSearchSuggestion = -2147024809;
  v10 = 0;
  pbHash = GPS_DEFAULT;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v55, 0LL);
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
              (__int64)&v55,
              a2,
              8u,
              (__int64)&PKEY_ItemNameDisplay,
              1u) >= 0 )
  {
    v42 = 0LL;
    *(GUID *)lpsz = PKEY_ItemNameDisplay.fmtid;
    *(_QWORD *)v43 = 0LL;
    v44 = 0LL;
    LODWORD(v31) = PKEY_ItemNameDisplay.pid;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
    v11 = -1LL;
    *(_QWORD *)v43 = -1LL;
    v44 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v55,
                (__int128 *)lpsz,
                (LARGE_INTEGER *)&v42) < 0 )
    {
LABEL_114:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
      if ( HashFromConnectedSearchSuggestion >= 0 )
      {
        HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                              &v36,
                                              L"_%s",
                                              v8);
        if ( HashFromConnectedSearchSuggestion >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v36);
          v28 = v36;
          CharLowerBuffW(v36, v37[0]);
          v36 = 0LL;
          v38 = 0LL;
          *(_QWORD *)v37 = 0LL;
          *v6 = (unsigned __int16 *)v28;
          if ( v5 )
            *(_DWORD *)v5 = v10;
        }
      }
      goto LABEL_118;
    }
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v32, 0LL);
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                (__int64)&v32,
                a2,
                8u,
                (__int64)&unk_1806AAF20,
                0xDu) < 0 )
    {
LABEL_113:
      CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v32);
      goto LABEL_114;
    }
    String1 = 0LL;
    v57 = 0LL;
    v58 = 0LL;
    pszStr1 = 0LL;
    v63 = 0LL;
    v64 = 0LL;
    *(_OWORD *)lpsz = PKEY_Search_ProviderClass;
    LODWORD(v31) = 25;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1);
    v63 = -1LL;
    v64 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v32,
                (__int128 *)lpsz,
                (LARGE_INTEGER *)&pszStr1) >= 0
      && !StrCmpCW(pszStr1, L"ConnectedSearchHistoryProvider") )
    {
      LODWORD(v31) = 8;
      *(_OWORD *)lpsz = PKEY_ItemId;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String1);
      v57 = -1LL;
      v58 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &v32,
                  (__int128 *)lpsz,
                  (LARGE_INTEGER *)&String1) >= 0 )
      {
        _TypeFromId(String1, (enum ConnectedSearchHistoryType *)&pbHash);
        v10 = pbHash;
        if ( pbHash )
        {
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                                                (__int64)&v36,
                                                (__int64 *)&String1);
LABEL_112:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String1);
          goto LABEL_113;
        }
      }
    }
    LODWORD(v31) = 2;
    *(_OWORD *)lpsz = PKEY_ConnectedSearch_Type;
    v65.QuadPart = 0LL;
    v66 = 0LL;
    v67 = 0LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(&v32, (__int128 *)lpsz, &v54) >= 0 )
    {
      if ( ((v54 - 5) & 0xFFFFFFFC) == 0 && v54 != 6 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
        *(_QWORD *)v37 = -1LL;
        v38 = -1LL;
        HashFromConnectedSearchSuggestion = _GetHashFromConnectedSearchSuggestion(
                                              L"txt_",
                                              (const unsigned __int16 *)v42,
                                              (const struct CPropertyStoreHelper *)&v32,
                                              (unsigned __int16 **)&v36);
        if ( HashFromConnectedSearchSuggestion >= 0 )
          v10 = 1;
        goto LABEL_111;
      }
      switch ( v54 )
      {
        case 0xCu:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
          *(_QWORD *)v37 = -1LL;
          v38 = -1LL;
          HashFromConnectedSearchSuggestion = _GetHashFromConnectedSearchSuggestion(
                                                L"showall_",
                                                (const unsigned __int16 *)v42,
                                                (const struct CPropertyStoreHelper *)&v32,
                                                (unsigned __int16 **)&v36);
          if ( HashFromConnectedSearchSuggestion >= 0 )
            v10 = 12;
          goto LABEL_111;
        case 6u:
          pbData = 0LL;
          *(GUID *)lpsz = PKEY_Link_TargetUrl.fmtid;
          *(_QWORD *)cchLength = 0LL;
          v41 = 0LL;
          LODWORD(v31) = PKEY_Link_TargetUrl.pid;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
          *(_QWORD *)cchLength = -1LL;
          v41 = -1LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      &v32,
                      (__int128 *)lpsz,
                      (LARGE_INTEGER *)&pbData) >= 0 )
          {
            v10 = 4;
            pbHash = GPS_DEFAULT;
            do
              ++v11;
            while ( *(_WORD *)&pbData[2 * v11] );
            HashData(pbData, 2 * v11, (BYTE *)&pbHash, 4u);
            HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                  (wchar_t **)&v36,
                                                  L"site_%u",
                                                  (unsigned int)pbHash);
          }
          break;
        case 0xBu:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
          *(_QWORD *)v37 = -1LL;
          v38 = -1LL;
          HashFromConnectedSearchSuggestion = _GetHashFromConnectedSearchSuggestion(
                                                L"rich_",
                                                (const unsigned __int16 *)v42,
                                                (const struct CPropertyStoreHelper *)&v32,
                                                (unsigned __int16 **)&v36);
          if ( HashFromConnectedSearchSuggestion >= 0 )
            v10 = 11;
          goto LABEL_111;
        default:
          LODWORD(v31) = 21;
          *(_OWORD *)lpsz = PKEY_ConnectedSearch_HistoryTitle;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v65);
          v66 = -1LL;
          v67 = -1LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v32, (__int128 *)lpsz, &v65) < 0 )
          {
LABEL_111:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v65);
            v6 = v70;
            v8 = a1;
            goto LABEL_112;
          }
          pbData = 0LL;
          *(GUID *)lpsz = PKEY_AppUserModel_ID.fmtid;
          *(_QWORD *)cchLength = 0LL;
          v41 = 0LL;
          v33 = 0LL;
          v34 = 0LL;
          v35 = 0LL;
          LODWORD(v31) = PKEY_AppUserModel_ID.pid;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
          *(_QWORD *)cchLength = -1LL;
          v41 = -1LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      &v32,
                      (__int128 *)lpsz,
                      (LARGE_INTEGER *)&pbData) < 0 )
          {
            LODWORD(v31) = PKEY_ItemUrl.pid;
            *(GUID *)lpsz = PKEY_ItemUrl.fmtid;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
            v34 = -1LL;
            v35 = -1LL;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        &v32,
                        (__int128 *)lpsz,
                        (LARGE_INTEGER *)&v33) < 0 )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
              *(_QWORD *)v37 = -1LL;
              v38 = -1LL;
              if ( (int)_GetHashFromActionInformation(
                          a2,
                          (const struct CPropertyStoreHelper *)&v32,
                          (unsigned __int16 **)&v36) >= 0 )
              {
                v10 = 8;
                HashFromConnectedSearchSuggestion = 0;
              }
            }
            else
            {
              v10 = 8;
              pbHash = GPS_DEFAULT;
              do
                ++v11;
              while ( v33[v11] );
              HashData((BYTE *)v33, 2 * v11, (BYTE *)&pbHash, 4u);
              HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                    (wchar_t **)&v36,
                                                    L"act_%u",
                                                    (unsigned int)pbHash);
            }
          }
          else
          {
            v10 = 8;
            v46 = 0LL;
            *(_OWORD *)lpsz = PKEY_AppUserModel_ActivationContext;
            v47 = 0LL;
            v48 = 0LL;
            LODWORD(v31) = 20;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v46);
            v47 = -1LL;
            v48 = -1LL;
            v12 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &v32,
                    (__int128 *)lpsz,
                    (LARGE_INTEGER *)&v46);
            pbHash = GPS_DEFAULT;
            if ( v12 < 0 )
            {
              do
                ++v11;
              while ( *(_WORD *)&pbData[2 * v11] );
              HashData(pbData, 2 * v11, (BYTE *)&pbHash, 4u);
              v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                      (wchar_t **)&v36,
                      L"act_%u",
                      (unsigned int)pbHash);
            }
            else
            {
              v13 = -1LL;
              do
                ++v13;
              while ( v46[v13] );
              HashData((BYTE *)v46, 2 * v13, (BYTE *)&pbHash, 4u);
              v14 = pbHash;
              LODWORD(a5) = 0;
              do
                ++v11;
              while ( *(_WORD *)&pbData[2 * v11] );
              HashData(pbData, 2 * v11, (BYTE *)&a5, 4u);
              v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                      (wchar_t **)&v36,
                      L"act_%u_%u",
                      (unsigned int)a5,
                      (unsigned int)v14);
            }
            HashFromConnectedSearchSuggestion = v15;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v46);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
          break;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
      goto LABEL_111;
    }
    v49 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
    if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v49) >= 0
      && (unsigned __int8)PCSetting::s_IsSettingItem(v49) )
    {
      v33 = 0LL;
      v10 = 3;
      v34 = 0LL;
      v35 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
      v34 = -1LL;
      v35 = -1LL;
      PCSettingsCommandStringFromItem = GetPCSettingsCommandStringFromItem(0LL, v49, &v33);
      pbHash = GPS_DEFAULT;
      v17 = (BYTE *)L"PC Setting";
      if ( PCSettingsCommandStringFromItem >= 0 )
        v17 = (BYTE *)v33;
      do
        ++v11;
      while ( *(_WORD *)&v17[2 * v11] );
      HashData(v17, 2 * v11, (BYTE *)&pbHash, 4u);
      HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                            (wchar_t **)&v36,
                                            L"set_%u",
                                            (unsigned int)pbHash);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
      goto LABEL_110;
    }
    v53 = 0LL;
    *(GUID *)lpsz = PKEY_AppUserModel_BestShortcut.fmtid;
    LODWORD(v31) = PKEY_AppUserModel_BestShortcut.pid;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
                (__int64)&v32,
                (__int64)lpsz,
                &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                &v53) >= 0 )
    {
      pbData = 0LL;
      *(GUID *)lpsz = PKEY_AppUserModel_ID.fmtid;
      *(_QWORD *)cchLength = 0LL;
      v41 = 0LL;
      LODWORD(v31) = PKEY_AppUserModel_ID.pid;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
      *(_QWORD *)cchLength = -1LL;
      v41 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &v32,
                  (__int128 *)lpsz,
                  (LARGE_INTEGER *)&pbData) < 0 )
      {
        v19 = v53;
        lpsz[0] = 0LL;
        lpsz[1] = 0LL;
        v31 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpsz);
        lpsz[1] = (LPWSTR)-1LL;
        v31 = -1LL;
        if ( (*(int (__fastcall **)(void *, __int64, LPWSTR *))(*(_QWORD *)v19 + 40LL))(v19, 2147844096LL, lpsz) >= 0 )
        {
          v10 = 2;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace((void **)lpsz);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(lpsz);
          CharLowerBuffW(lpsz[0], (DWORD)lpsz[1]);
          pbHash = GPS_DEFAULT;
          do
            ++v11;
          while ( lpsz[0][v11] );
          HashData((BYTE *)lpsz[0], 2 * v11, (BYTE *)&pbHash, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (wchar_t **)&v36,
                                                L"app_%u",
                                                (unsigned int)pbHash);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpsz);
        v5 = a5;
      }
      else
      {
        v10 = 2;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&pbData);
        v18 = pbData;
        CharLowerBuffW((LPWSTR)pbData, cchLength[0]);
        pbHash = GPS_DEFAULT;
        do
          ++v11;
        while ( *(_WORD *)&v18[2 * v11] );
        HashData(v18, 2 * v11, (BYTE *)&pbHash, 4u);
        HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                              (wchar_t **)&v36,
                                              L"appid_%u",
                                              (unsigned int)pbHash);
      }
      p_pbData = &pbData;
      goto LABEL_108;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
    *(_QWORD *)v37 = -1LL;
    v38 = -1LL;
    if ( (int)_GetHashFromActionInformation(a2, (const struct CPropertyStoreHelper *)&v32, (unsigned __int16 **)&v36) >= 0 )
    {
      v10 = 8;
      HashFromConnectedSearchSuggestion = 0;
LABEL_109:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
LABEL_110:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
      goto LABEL_111;
    }
    v59 = 0LL;
    *(GUID *)lpsz = PKEY_ItemType.fmtid;
    v60 = 0LL;
    v61 = 0LL;
    LODWORD(v31) = PKEY_ItemType.pid;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v59);
    v60 = -1LL;
    v61 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v32,
                (__int128 *)lpsz,
                (LARGE_INTEGER *)&v59) >= 0 )
    {
      v21 = v59;
      if ( StrCmpCW(v59, L"historyitem") && StrCmpCW(v21, L"favoriteitem") && StrCmpCW(v21, L".url") )
      {
        if ( !StrCmpCW(v21, L"Search.Contact") )
        {
          v10 = 1;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace((void **)&v42);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v42);
          v22 = (BYTE *)v42;
          CharLowerBuffW(v42, v43[0]);
          pbHash = GPS_DEFAULT;
          do
            ++v11;
          while ( *(_WORD *)&v22[2 * v11] );
          HashData(v22, 2 * v11, (BYTE *)&pbHash, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (wchar_t **)&v36,
                                                L"txt_%u",
                                                (unsigned int)pbHash);
LABEL_107:
          p_pbData = &v59;
LABEL_108:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)p_pbData);
          goto LABEL_109;
        }
      }
      else
      {
        LODWORD(v31) = PKEY_Link_TargetUrl.pid;
        *(GUID *)lpsz = PKEY_Link_TargetUrl.fmtid;
        v33 = 0LL;
        v34 = 0LL;
        v35 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
        v34 = -1LL;
        v35 = -1LL;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &v32,
                    (__int128 *)lpsz,
                    (LARGE_INTEGER *)&v33) >= 0 )
        {
          v10 = 4;
          pbHash = GPS_DEFAULT;
          v23 = -1LL;
          do
            ++v23;
          while ( v33[v23] );
          HashData((BYTE *)v33, 2 * v23, (BYTE *)&pbHash, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (wchar_t **)&v36,
                                                L"site_%u",
                                                (unsigned int)pbHash);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
        if ( v10 )
          goto LABEL_107;
      }
    }
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v52, 0LL);
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v52, a2, 8u, (__int64)&unk_1806AAEF0, 2u) >= 0 )
    {
      v46 = 0LL;
      *(GUID *)lpsz = PKEY_ItemType.fmtid;
      v47 = 0LL;
      v48 = 0LL;
      LODWORD(v31) = PKEY_ItemType.pid;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v46);
      v47 = -1LL;
      v48 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &v52,
                  (__int128 *)lpsz,
                  (LARGE_INTEGER *)&v46) >= 0
        && !StrCmpCW(v46, L"MusicSearch.CollectionResult") )
      {
        v33 = 0LL;
        *(_OWORD *)lpsz = PKEY_ConnectedSearch_SuggestionDetailText;
        v34 = 0LL;
        v35 = 0LL;
        LODWORD(v31) = 2;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
        v34 = -1LL;
        v35 = -1LL;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &v52,
                    (__int128 *)lpsz,
                    (LARGE_INTEGER *)&v33) >= 0 )
        {
          v50 = 0LL;
          *(GUID *)lpsz = PKEY_DelegateIDList.fmtid;
          LODWORD(v31) = PKEY_DelegateIDList.pid;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
                      (__int64)&v32,
                      (__int64)lpsz,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      (void **)&v50) >= 0 )
          {
            CShallowContainerIterator::CShallowContainerIterator((CShallowContainerIterator *)&pbData, v50, 96);
            v51 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
            if ( CShallowContainerIterator::Next((CShallowContainerIterator *)&pbData, &v51) )
            {
              lpsz[0] = 0LL;
              lpsz[1] = 0LL;
              v31 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpsz);
              lpsz[1] = (LPWSTR)-1LL;
              v31 = -1LL;
              if ( ((int (__fastcall *)(struct IShellItem2 *, __int64, LPWSTR *))v51->lpVtbl->GetDisplayName)(
                     v51,
                     2147844096LL,
                     lpsz) >= 0 )
              {
                v10 = 7;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace((void **)lpsz);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(lpsz);
                CharLowerBuffW(lpsz[0], (DWORD)lpsz[1]);
                v24 = -1LL;
                pbHash = GPS_DEFAULT;
                do
                  ++v24;
                while ( lpsz[0][v24] );
                HashData((BYTE *)lpsz[0], 2 * v24, (BYTE *)&pbHash, 4u);
                v25 = pbHash;
                v26 = -1LL;
                *(_DWORD *)v45 = 0;
                do
                  ++v26;
                while ( v33[v26] );
                HashData((BYTE *)v33, 2 * v26, v45, 4u);
                HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                      (wchar_t **)&v36,
                                                      L"mus_%u_%u",
                                                      *(unsigned int *)v45,
                                                      (unsigned int)v25);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpsz);
              v5 = a5;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
            CShallowContainerIterator::~CShallowContainerIterator((CShallowContainerIterator *)&pbData);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v46);
    }
    CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v52);
    if ( !v10 )
    {
      pbData = 0LL;
      *(_QWORD *)cchLength = 0LL;
      v41 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
      lpVtbl = a2->lpVtbl;
      *(_QWORD *)cchLength = -1LL;
      v41 = -1LL;
      if ( ((int (__fastcall *)(struct IShellItem *, __int64, BYTE **))lpVtbl->GetDisplayName)(
             a2,
             2147844096LL,
             &pbData) < 0 )
      {
        v33 = 0LL;
        *(_OWORD *)lpsz = PKEY_Search_ProviderClass;
        v34 = 0LL;
        v35 = 0LL;
        LODWORD(v31) = 25;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
        v34 = -1LL;
        v35 = -1LL;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &v32,
                    (__int128 *)lpsz,
                    (LARGE_INTEGER *)&v33) >= 0
          && !StrCmpCW(v33, L"LocalPathSearchProvider") )
        {
          v10 = 6;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v42);
          CharLowerBuffW(v42, v43[0]);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace((void **)&v42);
          pbHash = GPS_DEFAULT;
          do
            ++v11;
          while ( v42[v11] );
          HashData((BYTE *)v42, 2 * v11, (BYTE *)&pbHash, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (wchar_t **)&v36,
                                                L"file_%u",
                                                (unsigned int)pbHash);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
      }
      else
      {
        v10 = 6;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace((void **)&pbData);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&pbData);
        CharLowerBuffW((LPWSTR)pbData, cchLength[0]);
        pbHash = GPS_DEFAULT;
        do
          ++v11;
        while ( *(_WORD *)&pbData[2 * v11] );
        HashData(pbData, 2 * v11, (BYTE *)&pbHash, 4u);
        HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                              (wchar_t **)&v36,
                                              L"file_%u",
                                              (unsigned int)pbHash);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
    }
    goto LABEL_107;
  }
LABEL_118:
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v55);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
  return (unsigned int)HashFromConnectedSearchSuggestion;
}
