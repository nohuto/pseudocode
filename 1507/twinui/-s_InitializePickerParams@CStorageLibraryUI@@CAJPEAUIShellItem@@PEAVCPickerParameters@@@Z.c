/*
 * XREFs of ?s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z @ 0x1804BB548
 * Callers:
 *     _lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_::operator() @ 0x1804BA2A4 (_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z @ 0x18007C8B8 (--$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801C8E14 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@V?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@V?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1803F8A04 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@V-$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveS.c)
 *     ??$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@@012@$$QEAW4EXTENSIONFORMATOPTIONS@@$$QEAH22@Z @ 0x1803FBA50 (--$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Detail_ea_1803FBA50.c)
 *     ?Append@?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@UEAAJPEAUHSTRING__@@@Z @ 0x180403240 (-Append@-$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultL.c)
 *     ?InternalRelease@?$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@IEAAKXZ @ 0x180409084 (-InternalRelease@-$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z @ 0x180421D44 (--$-0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z.c)
 */

__int64 __fastcall CStorageLibraryUI::s_InitializePickerParams(struct IShellItem *a1, GUID *a2)
{
  const unsigned __int16 *v4; // rdx
  int v5; // ebx
  __int64 *v6; // rax
  HSTRING v7; // rax
  HSTRING v9; // [rsp+30h] [rbp-29h] BYREF
  _QWORD *v10; // [rsp+38h] [rbp-21h] BYREF
  int v11; // [rsp+40h] [rbp-19h] BYREF
  const WCHAR *v12; // [rsp+48h] [rbp-11h] BYREF
  unsigned int v13; // [rsp+50h] [rbp-9h] BYREF
  __int64 v14; // [rsp+58h] [rbp-1h] BYREF
  __int64 v15; // [rsp+60h] [rbp+7h]
  __int64 v16; // [rsp+68h] [rbp+Fh]
  HSTRING string[4]; // [rsp+70h] [rbp+17h] BYREF

  v10 = 0LL;
  LODWORD(v9) = 0;
  a2[1] = FOLDERID_Desktop;
  v11 = 1154;
  v13 = 1153;
  LODWORD(v12) = 1152;
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CFileExtensionVector,CFileExtensionVector,enum EXTENSIONFORMATOPTIONS,int,int,int>(
         &v10,
         (unsigned int *)&v9,
         (unsigned int *)&v12,
         &v13,
         &v11);
  if ( v5 >= 0 )
  {
    v6 = (__int64 *)Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[2])v4);
    v5 = CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::Append(
           v10,
           *v6);
    if ( v5 >= 0 )
    {
      v5 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
             (__int64)v10,
             &GUID_00000000_0000_0000_c000_000000000046,
             &a2[2].Data1);
      if ( v5 >= 0 )
      {
        v14 = 0LL;
        v15 = 0LL;
        v16 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
        v15 = -1LL;
        v16 = -1LL;
        v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64 *))a1->lpVtbl->GetDisplayName)(
               a1,
               2148007937LL,
               &v14);
        if ( v5 >= 0 )
        {
          memset(string, 0, 24);
          v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                 (__int64)string,
                 (HINSTANCE)&_ImageBase,
                 997LL,
                 v14);
          if ( v5 >= 0 )
          {
            v9 = 0LL;
            v12 = (const WCHAR *)string[0];
            v5 = Windows::Internal::String::Initialize<unsigned short const *>(&v9, &v12);
            if ( v5 >= 0 )
            {
              v7 = v9;
              v9 = 0LL;
              *(_QWORD *)a2[8].Data4 = v7;
              v5 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, unsigned __int8 *))a1->lpVtbl->QueryInterface)(
                     a1,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     a2[5].Data4);
            }
            Windows::Internal::String::~String(&v9);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)string);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      }
    }
  }
  Microsoft::WRL::ComPtr<CFileExtensionVector>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v5;
}
