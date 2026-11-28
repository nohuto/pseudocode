/*
 * XREFs of ?_OnSearchQueryChanged@CImmersiveLauncherApps@@AEAAXXZ @ 0x180294484
 * Callers:
 *     ?_OnListenedSearchBoxEvent@CImmersiveLauncherApps@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1802941A4 (-_OnListenedSearchBoxEvent@CImmersiveLauncherApps@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_OnSearchQuerySubmitted@CImmersiveLauncherApps@@AEAAXXZ @ 0x180294568 (-_OnSearchQuerySubmitted@CImmersiveLauncherApps@@AEAAXXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetLinguisticAlternatives@CAppsSearchBox@@QEAAJPEAPEAUITextWithLinguisticAlternatives@@@Z @ 0x18029CE88 (-GetLinguisticAlternatives@CAppsSearchBox@@QEAAJPEAPEAUITextWithLinguisticAlternatives@@@Z.c)
 *     ?GetSearchText@CAppsSearchBox@@QEAAJPEAPEAG@Z @ 0x18029CF28 (-GetSearchText@CAppsSearchBox@@QEAAJPEAPEAG@Z.c)
 *     ?HasLinguisticAlternatives@CAppsSearchBox@@QEAAHXZ @ 0x18029CF8C (-HasLinguisticAlternatives@CAppsSearchBox@@QEAAHXZ.c)
 *     SHGetInputLanguageTag @ 0x180544A7C (SHGetInputLanguageTag.c)
 */

void __fastcall CImmersiveLauncherApps::_OnSearchQueryChanged(CImmersiveLauncherApps *this)
{
  CAppsSearchBox *v2; // rcx
  struct ITextWithLinguisticAlternatives *v3; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int16 *v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  CoTaskMemFree(0LL);
  if ( (int)CAppsSearchBox::GetSearchText(*((CAppsSearchBox **)this + 44), &v4) >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 1600);
    *((_QWORD *)this + 201) = -1LL;
    *((_QWORD *)this + 202) = -1LL;
    SHGetInputLanguageTag((char *)this + 1600);
    v2 = (CAppsSearchBox *)*((_QWORD *)this + 44);
    v3 = 0LL;
    if ( (unsigned int)CAppsSearchBox::HasLinguisticAlternatives(v2) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v3);
      CAppsSearchBox::GetLinguisticAlternatives(*((CAppsSearchBox **)this + 44), &v3);
    }
    (*(void (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD, struct ITextWithLinguisticAlternatives *))(**((_QWORD **)this + 84) + 32LL))(
      *((_QWORD *)this + 84),
      v4,
      *((_QWORD *)this + 200),
      v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v3);
  }
  CoTaskMemFree(v4);
}
