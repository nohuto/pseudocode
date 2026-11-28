/*
 * XREFs of ?_OnSearchQuerySubmitted@CImmersiveLauncherApps@@AEAAXXZ @ 0x180294568
 * Callers:
 *     ?OnListenedInput@CImmersiveLauncherApps@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x18028FD80 (-OnListenedInput@CImmersiveLauncherApps@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetSearchModifierKeys@CImmersiveLauncherApps@@AEBA?AW4SEARCH_MODIFIER_KEYS@@XZ @ 0x180292DF4 (-_GetSearchModifierKeys@CImmersiveLauncherApps@@AEBA-AW4SEARCH_MODIFIER_KEYS@@XZ.c)
 *     ?_OnSearchQueryChanged@CImmersiveLauncherApps@@AEAAXXZ @ 0x180294484 (-_OnSearchQueryChanged@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?GetLinguisticAlternatives@CAppsSearchBox@@QEAAJPEAPEAUITextWithLinguisticAlternatives@@@Z @ 0x18029CE88 (-GetLinguisticAlternatives@CAppsSearchBox@@QEAAJPEAPEAUITextWithLinguisticAlternatives@@@Z.c)
 *     ?GetSearchText@CAppsSearchBox@@QEAAJPEAPEAG@Z @ 0x18029CF28 (-GetSearchText@CAppsSearchBox@@QEAAJPEAPEAG@Z.c)
 *     ?HasLinguisticAlternatives@CAppsSearchBox@@QEAAHXZ @ 0x18029CF8C (-HasLinguisticAlternatives@CAppsSearchBox@@QEAAHXZ.c)
 */

void __fastcall CImmersiveLauncherApps::_OnSearchQuerySubmitted(CImmersiveLauncherApps *this)
{
  CAppsSearchBox *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  const unsigned __int16 *v5; // r8
  unsigned __int64 v6; // r9
  __int64 SearchModifierKeys; // rbx
  __int64 v8; // [rsp+20h] [rbp-38h]
  struct ITextWithLinguisticAlternatives *v9; // [rsp+60h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int16 *v11; // [rsp+70h] [rbp+18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &LauncherApps_SearchQuerySubmitted);
  v2 = (CAppsSearchBox *)*((_QWORD *)this + 44);
  v9 = 0LL;
  if ( (unsigned int)CAppsSearchBox::HasLinguisticAlternatives(v2) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    CAppsSearchBox::GetLinguisticAlternatives(*((CAppsSearchBox **)this + 44), &v9);
  }
  if ( DirectUI::TouchEditBase::GetIMEComposing(*((DirectUI::TouchEditBase **)this + 44)) )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 44) + 384LL))(*((_QWORD *)this + 44));
  v11 = 0LL;
  CoTaskMemFree(0LL);
  if ( (int)CAppsSearchBox::GetSearchText(*((CAppsSearchBox **)this + 44), &v11) >= 0 )
  {
    DirectUI::TouchHWNDElement::DismissIHMAsync(*((DirectUI::TouchHWNDElement **)this + 67));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 44) + 168LL))(*((_QWORD *)this + 44));
    pv = 0LL;
    CoTaskMemFree(0LL);
    v5 = (const unsigned __int16 *)&pszStr1;
    if ( *((_QWORD *)this + 200) )
      v5 = (const unsigned __int16 *)*((_QWORD *)this + 200);
    v6 = -1LL;
    do
      ++v6;
    while ( v5[v6] );
    if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v4, v3, v5, v6, v8, (unsigned __int16 **)&pv) >= 0 )
    {
      SearchModifierKeys = (unsigned int)CImmersiveLauncherApps::_GetSearchModifierKeys();
      (*(void (__fastcall **)(_QWORD, unsigned __int16 *, LPVOID, __int64))(**((_QWORD **)this + 84) + 40LL))(
        *((_QWORD *)this + 84),
        v11,
        pv,
        SearchModifierKeys);
    }
    if ( v9 )
      CImmersiveLauncherApps::_OnSearchQueryChanged(this);
    CoTaskMemFree(pv);
  }
  CoTaskMemFree(v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
}
