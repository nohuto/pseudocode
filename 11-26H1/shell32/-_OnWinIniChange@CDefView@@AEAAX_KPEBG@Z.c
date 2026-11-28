/*
 * XREFs of ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1801D25A4
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FAB20 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x1800604D8 (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x180069E7C (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z @ 0x1801BDF98 (-_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_EnsureLocationTextFilter@CDefView@@AEAAXPEAPEAUIFilterCondition@@@Z @ 0x1801CC498 (-_EnsureLocationTextFilter@CDefView@@AEAAXPEAPEAUIFilterCondition@@@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x18021A278 (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FE_SharedIXH@@@details@wil@@QEAA_NXZ @ 0x180226E94 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FE_SharedIXH@@@detai_ea_180226E94.c)
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x18022AD0C (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x18034AF60 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CDefView::_OnWinIniChange(CDefView *this, __int64 a2, const unsigned __int16 *a3)
{
  char IsEnabled; // al
  const WCHAR *v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  const WCHAR *v12; // r8
  int v13; // eax
  LPVOID v14; // [rsp+20h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF
  struct IShellItem *v16; // [rsp+30h] [rbp-10h] BYREF

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FE_SharedIXH>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FE_SharedIXH>::GetImpl'::`2'::impl);
  if ( !a3 )
    goto LABEL_24;
  if ( IsEnabled )
  {
    if ( !StrCmpICW(a3, L"VisualEffects")
      || !StrCmpICW(a3, L"ShellState")
      || !StrCmpICW(a3, L"ShowRecent")
      || !StrCmpICW(a3, L"ShowFrequent")
      || !StrCmpICW(a3, L"ShowRecommendations") )
    {
      goto LABEL_10;
    }
    v7 = L"ShowCloudFilesInQuickAccess";
  }
  else
  {
    if ( !StrCmpICW(a3, L"VisualEffects")
      || !StrCmpICW(a3, L"ShellState")
      || !StrCmpICW(a3, L"ShowRecent")
      || !StrCmpICW(a3, L"ShowFrequent") )
    {
      goto LABEL_10;
    }
    v7 = L"ShowRecommendations";
  }
  if ( !StrCmpICW(a3, v7) )
LABEL_10:
    CDefView::_RefreshView(this, 0LL);
  if ( !StrCmpICW(a3, L"SearchOptions") )
  {
    CDefView::_ApplySettings(this, 0, 0);
    if ( *((_QWORD *)this + 147)
      || (pv = 0LL,
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv),
          CDefView::_EnsureLocationTextFilter(this, (IUnknown **)&pv),
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv),
          *((_QWORD *)this + 147)) )
    {
      v16 = 0LL;
      if ( (int)GetScopeFromSearch(*((struct IShellItem **)this + 102), &v16) >= 0 )
      {
        v14 = 0LL;
        CoTaskMemFree(0LL);
        if ( (int)_AllocString<CTCoAllocPolicy>(v9, v8, *((const WCHAR **)this + 147), &v14) >= 0 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          v12 = &pszStart;
          if ( *((_QWORD *)this + 150) )
            v12 = (const WCHAR *)*((_QWORD *)this + 150);
          if ( (int)_AllocString<CTCoAllocPolicy>(v11, v10, v12, &pv) >= 0 )
          {
            v13 = CDefView::_SetTextFilter(this, v14, pv, 1LL);
            *((_DWORD *)this + 242) = 0;
            if ( v13 >= 0 )
            {
              SafeRelease<IUpdatableItemSet>((__int64 *)this + 102);
              ((void (__fastcall *)(struct IShellItem *, GUID *, char *))v16->lpVtbl->QueryInterface)(
                v16,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (char *)this + 816);
              CDefView::_SearchOnTextFilter(this);
            }
          }
          CoTaskMemFree(pv);
        }
        CoTaskMemFree(v14);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
    }
  }
LABEL_24:
  if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 )
    CDefView::_OnWinIniChangeDesktop((HWND *)this, a2, a3);
}
