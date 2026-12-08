/*
 * XREFs of ?GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 * Callers:
 *     ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z
 *     ?LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z
 *     ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z
 *     ?LogSuggestionItemLayout@CConnectedSearchShellService@@UEAAJPEBG0PEAUIObjectArray@@@Z
 *     _lambda_0ec8bffbc229fcaa41d92656f7bcf71e_::operator()
 * Callees:
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     __security_check_cookie
 */

__int64 __fastcall CConnectedSearchShellService::GetUILanguage(
        CConnectedSearchShellService *this,
        unsigned __int16 **a2)
{
  __int64 v3; // rcx
  int Error; // ebx
  HSTRING_HEADER *v5; // rax
  const WCHAR *StringRawBuffer; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  ULONG pcchLanguagesBuffer; // [rsp+20h] [rbp-60h] BYREF
  ULONG pulNumLanguages; // [rsp+24h] [rbp-5Ch] BYREF
  HSTRING string; // [rsp+28h] [rbp-58h]
  PZZWSTR pwszLanguagesBuffer; // [rsp+30h] [rbp-50h] BYREF
  LPVOID v14[3]; // [rsp+38h] [rbp-48h] BYREF
  HSTRING_HEADER v15; // [rsp+50h] [rbp-30h] BYREF

  *a2 = 0LL;
  pulNumLanguages = 0;
  pcchLanguagesBuffer = 0;
  if ( GetUserPreferredUILanguages(8u, &pulNumLanguages, 0LL, &pcchLanguagesBuffer)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    pwszLanguagesBuffer = 0LL;
    Error = _AllocArray<unsigned short,CTCoAllocPolicy>(v3, 1, pcchLanguagesBuffer, (void **)&pwszLanguagesBuffer);
    if ( Error >= 0 )
    {
      if ( GetUserPreferredUILanguages(8u, &pulNumLanguages, pwszLanguagesBuffer, &pcchLanguagesBuffer)
        || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        string = 0LL;
        memset(v14, 0, sizeof(v14));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v14,
          (__int64)pwszLanguagesBuffer,
          (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
        WindowsDeleteString(string);
        v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, (const WCHAR **)v14);
        Error = Bcp47Normalize((__int64)v5[1].Reserved.Reserved1);
        if ( Error >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          Error = _AllocString<CTCoAllocPolicy>(v8, v7, StringRawBuffer, (HSTRING_HEADER *)a2);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
        WindowsDeleteString(string);
      }
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pwszLanguagesBuffer);
  }
  return (unsigned int)Error;
}
