/*
 * XREFs of ?RuntimeClassInitialize@CSearchSuggestionsProvider@@QEAAJXZ @ 0x180450960
 * Callers:
 *     ??$MakeAndInitialize@VCSearchSuggestionsProvider@@UISearchControlBroker@@@Details@WRL@Microsoft@@YAJPEAPEAUISearchControlBroker@@@Z @ 0x18044FE14 (--$MakeAndInitialize@VCSearchSuggestionsProvider@@UISearchControlBroker@@@Details@WRL@Microsoft@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Close@CSearchSuggestionsProvider@@UEAAJXZ @ 0x1804505D0 (-Close@CSearchSuggestionsProvider@@UEAAJXZ.c)
 *     ?_TrySqmAddAppIdToStream@CSearchSuggestionsProvider@@AEAAXK@Z @ 0x180450F00 (-_TrySqmAddAppIdToStream@CSearchSuggestionsProvider@@AEAAXK@Z.c)
 *     ?s_GetCallingAppIdAndPackageFamilyName@CSearchSuggestionsProvider@@CAJPEAPEAG0@Z @ 0x180450F88 (-s_GetCallingAppIdAndPackageFamilyName@CSearchSuggestionsProvider@@CAJPEAPEAG0@Z.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::RuntimeClassInitialize(CSearchSuggestionsProvider *this)
{
  HRESULT CallingAppIdAndPackageFamilyName; // ebx
  IUnknown **v3; // r14

  if ( SHRegGetDWORDW(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Search\\Suggestions",
         (const WCHAR *)L"RPCTimeout",
         (char *)this + 84) < 0 )
    *((_DWORD *)this + 21) = 5000;
  if ( SHRegGetDWORDW(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Search\\Suggestions",
         (const WCHAR *)L"TypeAheadFirstBatchTimeout",
         (char *)this + 88) < 0 )
    *((_DWORD *)this + 22) = 500;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 120);
  *((_QWORD *)this + 16) = -1LL;
  *((_QWORD *)this + 17) = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 96);
  *((_QWORD *)this + 13) = -1LL;
  *((_QWORD *)this + 14) = -1LL;
  CallingAppIdAndPackageFamilyName = CSearchSuggestionsProvider::s_GetCallingAppIdAndPackageFamilyName(
                                       (unsigned __int16 **)this + 12,
                                       (unsigned __int16 **)this + 15);
  if ( CallingAppIdAndPackageFamilyName < 0
    || (v3 = (IUnknown **)((char *)this + 72),
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9),
        CallingAppIdAndPackageFamilyName = CoCreateInstance(
                                             &CLSID_TypeAheadFramework,
                                             0LL,
                                             1u,
                                             &GUID_a476e2a7_68a1_499b_994b_dd7c47b82452,
                                             (LPVOID *)this + 9),
        CallingAppIdAndPackageFamilyName < 0)
    || (CallingAppIdAndPackageFamilyName = IUnknown_SetSite(*v3, (IUnknown *)this), CallingAppIdAndPackageFamilyName < 0)
    || (CallingAppIdAndPackageFamilyName = ((__int64 (__fastcall *)(IUnknown *, char *, char *))(*v3)->__vftable[3].Release)(
                                             *v3,
                                             (char *)this + 40,
                                             (char *)this + 80),
        CallingAppIdAndPackageFamilyName < 0) )
  {
    CSearchSuggestionsProvider::Close((CSearchSuggestionsProvider *)((char *)this + 48));
  }
  else
  {
    CSearchSuggestionsProvider::_TrySqmAddAppIdToStream(this, 0x314Du);
  }
  return (unsigned int)CallingAppIdAndPackageFamilyName;
}
