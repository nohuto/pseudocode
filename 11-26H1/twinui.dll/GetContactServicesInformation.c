/*
 * XREFs of ?GetContactServicesInformation@@YAJPEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAPEAU?$IVectorView@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@785@@Z
 * Callees:
 *     ??0?$HashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@U?$HashMapOptions@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultHash@PEAUHSTRING__@@@1234@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@1234@Upermission@01234@@Z
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?AddContactServiceInformationToMap@@YAJPEAUIPropertyStore@@PEAV?$AgileHashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@@Z
 *     ?Attach@?$ComPtr@V?$HashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@U?$HashMapOptions@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@QEAAXPEAV?$HashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@U?$HashMapOptions@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@@Z
 *     ?ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z
 *     ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z
 *     ?GetRowPropertyStoreFromRowsetLocate@@YAJPEAUIRowsetLocate@@_JPEA_NPEAPEAUIPropertyStore@@@Z
 *     ?GetView@?$HashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@U?$HashMapOptions@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@345@@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@V?$AgileHashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetContactServicesInformation(RTL_SRWLOCK **a1, __int64 a2, __int64 a3)
{
  int ContactsProviderAppDataLocalFileUri; // edi
  __int64 v5; // r8
  struct IPropertyStore *v6; // rsi
  void *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rax
  struct IPropertyStoreVtbl *v12; // rax
  const struct _GUID *v13; // rdx
  int RowPropertyStoreFromRowsetLocate; // esi
  bool v15; // di
  unsigned int v16; // r14d
  bool v18; // [rsp+38h] [rbp-19h] BYREF
  struct IPropertyStore *v19; // [rsp+40h] [rbp-11h] BYREF
  RTL_SRWLOCK *v20; // [rsp+48h] [rbp-9h] BYREF
  BSTR bstrString; // [rsp+50h] [rbp-1h] BYREF
  unsigned __int16 *v22[3]; // [rsp+58h] [rbp+7h] BYREF
  _EVENT_DATA_DESCRIPTOR v23; // [rsp+70h] [rbp+1Fh] BYREF
  _EVENT_DATA_DESCRIPTOR string; // [rsp+80h] [rbp+2Fh] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ContactsProvider_QueryContactServiceInformation_Start,
      a3,
      1u,
      &string);
  }
  *a1 = 0LL;
  bstrString = 0LL;
  memset(v22, 0, sizeof(v22));
  WindowsDeleteString(0LL);
  string.Ptr = 0LL;
  ContactsProviderAppDataLocalFileUri = GetContactsProviderAppDataLocalFileUri(&bstrString, (HSTRING *)&string);
  if ( ContactsProviderAppDataLocalFileUri < 0 )
  {
    goto LABEL_26;
  }
  if ( !string.Ptr )
  {
    goto LABEL_26;
  }
  ContactsProviderAppDataLocalFileUri = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                          v22,
                                          L"SELECT System.Contact.ConnectedServiceName, System.ImageParsingName, System.Co"
                                           "ntact.ConnectedServiceDisplayName, System.Contact.ConnectedServiceSupportedAc"
                                           "tions       FROM SystemIndex       WHERE SCOPE = '%s'      AND System.Contact"
                                           ".ConnectedServiceSupportedActions <> 0      AND System.Contact.ConnectedServi"
                                           "ceName IS NOT NULL",
                                          bstrString);
  if ( ContactsProviderAppDataLocalFileUri < 0 )
  {
    goto LABEL_26;
  }
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileHashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,0>>::InternalRelease((__int64 *)&v20);
  v20 = 0LL;
  v6 = 0LL;
  v19 = 0LL;
  v7 = operator new(192LL, (const struct std::nothrow_t *)&std::nothrow);
  v23.Ptr = (ULONGLONG)v7;
  if ( v7 )
  {
    v11 = Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>(
            (__int64)v7,
            v8,
            v9,
            v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>>::Attach(
      (__int64 *)&v19,
      v11);
    v23.Ptr = 0LL;
    v6 = v19;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((void **)&v23);
  if ( !v6 )
  {
    goto LABEL_12;
  }
  v12 = (struct IPropertyStoreVtbl *)operator new(4LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v12 )
  {
    v6[22].lpVtbl = 0LL;
LABEL_12:
    ContactsProviderAppDataLocalFileUri = -2147024882;
    goto LABEL_13;
  }
  LODWORD(v12->QueryInterface) = 1;
  v6[22].lpVtbl = v12;
  LOBYTE(v6[23].lpVtbl) = 1;
  ContactsProviderAppDataLocalFileUri = 0;
  v19 = 0LL;
  v20 = (RTL_SRWLOCK *)v6;
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  if ( ContactsProviderAppDataLocalFileUri >= 0 )
  {
    v23.Ptr = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
    RowPropertyStoreFromRowsetLocate = ExecuteQuery(v22[0], v13, (void **)&v23);
    if ( RowPropertyStoreFromRowsetLocate >= 0 )
    {
      v15 = 1;
      v18 = 1;
      v16 = 0;
      while ( v15 )
      {
        v19 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
        RowPropertyStoreFromRowsetLocate = GetRowPropertyStoreFromRowsetLocate(
                                             (struct IRowsetLocate *)v23.Ptr,
                                             v16,
                                             &v18,
                                             &v19);
        v15 = v18;
        if ( RowPropertyStoreFromRowsetLocate >= 0 && v18 )
        {
          RowPropertyStoreFromRowsetLocate = AddContactServiceInformationToMap((__int64 *)v19, (__int64)v20);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
        ++v16;
        if ( RowPropertyStoreFromRowsetLocate < 0 )
        {
          goto LABEL_23;
        }
      }
      RowPropertyStoreFromRowsetLocate = Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::GetView(
                                           v20,
                                           a1);
    }
LABEL_23:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
    ContactsProviderAppDataLocalFileUri = 0;
    if ( RowPropertyStoreFromRowsetLocate != -2147215328 )
    {
      ContactsProviderAppDataLocalFileUri = RowPropertyStoreFromRowsetLocate;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileHashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,0>>::InternalRelease((__int64 *)&v20);
LABEL_26:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ContactsProvider_QueryContactServiceInformation_Stop,
      v5,
      1u,
      &v23);
  }
  WindowsDeleteString((HSTRING)string.Ptr);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
  SysFreeString(bstrString);
  return (unsigned int)ContactsProviderAppDataLocalFileUri;
}
