/*
 * XREFs of ?GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z @ 0x180596018
 * Callers:
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800309E0 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180019280 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180255568 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804DD36C (-ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z @ 0x180578660 (-SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z.c)
 *     ?GetContactServiceDisplayNameOnSupportedAction@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z @ 0x180596258 (-GetContactServiceDisplayNameOnSupportedAction@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z.c)
 *     ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z @ 0x180596410 (-GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRowPropertyStoreFromRowsetLocate@@YAJPEAUIRowsetLocate@@_JPEA_NPEAPEAUIPropertyStore@@@Z @ 0x1805965F0 (-GetRowPropertyStoreFromRowsetLocate@@YAJPEAUIRowsetLocate@@_JPEA_NPEAPEAUIPropertyStore@@@Z.c)
 *     ?LogAppxContactServiceQuerySQMData@@YAXPEBG_N@Z @ 0x1805969E8 (-LogAppxContactServiceQuerySQMData@@YAXPEBG_N@Z.c)
 */

__int64 __fastcall GetContactServiceDisplayNameForContractId(OLECHAR *a1, unsigned __int16 **a2)
{
  HSTRING_HEADER *v3; // rax
  int ContactsProviderAppDataLocalFileUri; // r14d
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v6; // rax
  __int64 v7; // rdx
  const unsigned __int16 *v8; // rax
  bool v10; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string; // [rsp+28h] [rbp-58h] BYREF
  BSTR bstrString; // [rsp+30h] [rbp-50h] BYREF
  struct IRowsetLocate *v13; // [rsp+38h] [rbp-48h] BYREF
  struct IPropertyStore *v14; // [rsp+40h] [rbp-40h] BYREF
  HSTRING v15; // [rsp+48h] [rbp-38h] BYREF
  HSTRING v16; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER v17; // [rsp+58h] [rbp-28h] BYREF

  bstrString = a1;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Immersive_ShellHandle,
      &ContactsProvider_QueryContactServiceInformation_Start);
  *a2 = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  WindowsDeleteString(0LL);
  v15 = 0LL;
  v3 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, (const WCHAR **)&bstrString);
  ContactsProviderAppDataLocalFileUri = SplitActionAndServiceId((HSTRING)v3[1].Reserved.Reserved1, &v15, &string);
  if ( ContactsProviderAppDataLocalFileUri >= 0 )
  {
    if ( string )
    {
      bstrString = 0LL;
      WindowsDeleteString(0LL);
      v16 = 0LL;
      ContactsProviderAppDataLocalFileUri = GetContactsProviderAppDataLocalFileUri(&bstrString, &v16);
      if ( ContactsProviderAppDataLocalFileUri >= 0 )
      {
        if ( v16 )
        {
          memset(&v17, 0, sizeof(v17));
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          ContactsProviderAppDataLocalFileUri = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                  (__int64)&v17,
                                                  (__int64)L"SELECT System.Contact.ConnectedServiceName, System.Contact.Co"
                                                            "nnectedServiceDisplayName, System.Contact.ConnectedServiceSu"
                                                            "pportedActions       FROM SystemIndex       WHERE SCOPE = '%"
                                                            "s'      AND System.Contact.ConnectedServiceSupportedActions "
                                                            "<> 0      AND System.Contact.ConnectedServiceName = '%s'",
                                                  bstrString,
                                                  StringRawBuffer);
          if ( ContactsProviderAppDataLocalFileUri >= 0 )
          {
            v13 = 0LL;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v13);
            ContactsProviderAppDataLocalFileUri = ExecuteQuery(
                                                    (const unsigned __int16 *)v17.Reserved.Reserved1,
                                                    &GUID_0c733a7d_2a1c_11ce_ade5_00aa0044773d,
                                                    (void **)&v13);
            v6 = WindowsGetStringRawBuffer(string, 0LL);
            LogAppxContactServiceQuerySQMData(v6, ContactsProviderAppDataLocalFileUri >= 0);
            if ( ContactsProviderAppDataLocalFileUri >= 0 )
            {
              v14 = 0LL;
              v10 = 1;
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
              ContactsProviderAppDataLocalFileUri = GetRowPropertyStoreFromRowsetLocate(v13, v7, &v10, &v14);
              if ( ContactsProviderAppDataLocalFileUri >= 0 )
              {
                if ( v10 )
                {
                  v8 = WindowsGetStringRawBuffer(v15, 0LL);
                  ContactsProviderAppDataLocalFileUri = GetContactServiceDisplayNameOnSupportedAction(v14, v8, a2);
                }
                else
                {
                  ContactsProviderAppDataLocalFileUri = -2147023728;
                }
              }
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v13);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
        }
        else
        {
          ContactsProviderAppDataLocalFileUri = -2147023728;
        }
      }
      WindowsDeleteString(v16);
      SysFreeString(bstrString);
    }
    else
    {
      ContactsProviderAppDataLocalFileUri = -2147024581;
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Immersive_ShellHandle,
      &ContactsProvider_QueryContactServiceInformation_Stop);
  WindowsDeleteString(string);
  WindowsDeleteString(v15);
  return (unsigned int)ContactsProviderAppDataLocalFileUri;
}
