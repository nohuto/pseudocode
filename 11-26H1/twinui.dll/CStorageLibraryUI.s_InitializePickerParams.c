/*
 * XREFs of ?s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z
 * Callers:
 *     ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z
 * Callees:
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@V?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@V?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microsoft@@YAJPEAPEAVCFileExtensionVector@@$$QEAW4EXTENSIONFORMATOPTIONS@@$$QEAH22@Z
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z
 *     ?Append@?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@UEAAJPEAUHSTRING__@@@Z
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?InternalRelease@?$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CStorageLibraryUI::s_InitializePickerParams(struct IShellItem *a1, GUID *a2)
{
  const unsigned __int16 *v4; // rdx
  int v5; // ebx
  HSTRING *v6; // rax
  struct IShellItemVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  struct IShellItemVtbl *v9; // rax
  HSTRING v11; // [rsp+30h] [rbp-19h] BYREF
  CFileExtensionVector *v12; // [rsp+38h] [rbp-11h] BYREF
  int v13; // [rsp+40h] [rbp-9h] BYREF
  int v14; // [rsp+44h] [rbp-5h] BYREF
  int v15; // [rsp+48h] [rbp-1h] BYREF
  __int64 v16; // [rsp+50h] [rbp+7h] BYREF
  __int64 v17; // [rsp+58h] [rbp+Fh]
  __int64 v18; // [rsp+60h] [rbp+17h]
  PCNZWCH sourceString[4]; // [rsp+68h] [rbp+1Fh] BYREF

  v12 = 0LL;
  v13 = 1154;
  a2[1] = FOLDERID_Desktop;
  v14 = 1153;
  v15 = 1152;
  LODWORD(v11) = 0;
  Microsoft::WRL::ComPtr<CFileExtensionVector>::InternalRelease((__int64 *)&v12);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CFileExtensionVector,CFileExtensionVector,enum EXTENSIONFORMATOPTIONS,int,int,int>(
         &v12,
         (int *)&v11,
         &v15,
         &v14,
         &v13);
  if ( v5 >= 0 )
  {
    v6 = Windows::Internal::StringReference::StringReference((HSTRING *)sourceString, (const unsigned __int16 (*)[2])v4);
    v5 = CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::Append(
           (__int64 *)v12,
           *v6);
    if ( v5 >= 0 )
    {
      v5 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>>(
             (__int64)v12,
             &GUID_00000000_0000_0000_c000_000000000046,
             &a2[2].Data1);
      if ( v5 >= 0 )
      {
        lpVtbl = a1->lpVtbl;
        v16 = 0LL;
        v17 = 0LL;
        v18 = 0LL;
        GetDisplayName = lpVtbl->GetDisplayName;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
        v17 = -1LL;
        v18 = -1LL;
        v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64 *))GetDisplayName)(a1, 2148007937LL, &v16);
        if ( v5 >= 0 )
        {
          memset(sourceString, 0, 24);
          v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                 (__int64)sourceString,
                 (HINSTANCE)&_ImageBase,
                 997LL,
                 v16);
          if ( v5 >= 0 )
          {
            v11 = 0LL;
            if ( sourceString[0] )
            {
              v5 = Windows::Internal::String::_InitializeHelper(&v11, sourceString[0]);
              if ( v5 >= 0 )
              {
                *(_QWORD *)&a2[10].Data1 = v11;
                v9 = a1->lpVtbl;
                v11 = 0LL;
                v5 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, unsigned __int8 *))v9->QueryInterface)(
                       a1,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       a2[5].Data4);
              }
            }
            else
            {
              v5 = -2147467261;
            }
            Windows::Internal::String::~String(&v11);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)sourceString);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      }
    }
  }
  Microsoft::WRL::ComPtr<CFileExtensionVector>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v5;
}
