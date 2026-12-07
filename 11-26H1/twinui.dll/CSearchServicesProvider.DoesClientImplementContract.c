/*
 * XREFs of ?DoesClientImplementContract@CSearchServicesProvider@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?s_GetExtensionRegistrationByAppId@@YAJPEBGPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z
 */

__int64 __fastcall CSearchServicesProvider::DoesClientImplementContract(
        CSearchServicesProvider *this,
        __int64 a2,
        char a3)
{
  unsigned int v3; // ebx
  enum PROCESS_UICONTEXT *v4; // rdx
  void **v5; // r8
  unsigned __int16 **v6; // rdx
  unsigned int ExtensionRegistrationByAppId; // ebx
  PCWSTR pszItem; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h]
  __int64 v11; // [rsp+30h] [rbp-10h]
  struct Windows::Foundation::IExtensionRegistration *v12; // [rsp+58h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    1u,
    a3);
  v3 = 0;
  LODWORD(v12) = 0;
  if ( (int)CallerIdentity::GetCallingProcessType((CallerIdentity *)&v12, v4, v5) < 0 || (_DWORD)v12 != 2 )
  {
    pszItem = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
    v10 = -1LL;
    v11 = -1LL;
    if ( (int)CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&pszItem, v6) >= 0 )
    {
      v12 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      ExtensionRegistrationByAppId = s_GetExtensionRegistrationByAppId(pszItem, &v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      v3 = ExtensionRegistrationByAppId >> 31;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
  }
  return v3;
}
