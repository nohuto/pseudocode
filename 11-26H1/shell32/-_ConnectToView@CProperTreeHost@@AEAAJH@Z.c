/*
 * XREFs of ?_ConnectToView@CProperTreeHost@@AEAAJH@Z @ 0x180180AE4
 * Callers:
 *     ?SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z @ 0x1801809D0 (-SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?NavigateAsyncCancel@CProperTreeHost@@AEAAXXZ @ 0x18022F760 (-NavigateAsyncCancel@CProperTreeHost@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NXZ @ 0x180242E98 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CProperTreeHost::_ConnectToView(CProperTreeHost *this, BOOL fConnect)
{
  char *v4; // rsi
  IUnknown **v5; // r15
  HRESULT Service; // r14d
  void *v7; // rbx
  int (__fastcall *v8)(void *, GUID *, __int64 *); // rdi
  int (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rdi
  int (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rbx
  void *v11; // rcx
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h] BYREF

  if ( fConnect )
  {
    v4 = (char *)this + 416;
    if ( *((_QWORD *)this + 52) )
    {
      v5 = (IUnknown **)((char *)this + 464);
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 56),
             &IID_IWebBrowserApp,
             &GUID_b196b284_bab4_101a_b69c_00aa00341d07,
             (void **)this + 58) >= 0
        || (Service = IUnknown_QueryService(
                        *((IUnknown **)this + 56),
                        (const GUID *const)&SID_STopLevelBrowser,
                        &GUID_b196b284_bab4_101a_b69c_00aa00341d07,
                        (void **)v5),
            Service >= 0) )
      {
        Service = ConnectToConnectionPoint(
                    (IUnknown *)(-(__int64)(this != 0LL) & ((unsigned __int64)this + 392)),
                    &DIID_DWebBrowserEvents2,
                    fConnect,
                    *v5,
                    (DWORD *)this + 110,
                    0LL);
      }
    }
    else
    {
      Service = -2147467259;
    }
  }
  else
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60998121>::GetImpl'::`2'::impl) )
      CProperTreeHost::NavigateAsyncCancel(this);
    Service = ConnectToConnectionPoint(
                (IUnknown *)(-(__int64)(this != 0LL) & ((unsigned __int64)this + 392)),
                &DIID_DWebBrowserEvents2,
                0,
                *((IUnknown **)this + 58),
                (DWORD *)this + 110,
                0LL);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 58);
    v4 = (char *)this + 416;
  }
  ppvOut = 0LL;
  if ( *(_QWORD *)v4 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 56),
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut) >= 0 )
    {
      v15 = 0LL;
      v7 = ppvOut;
      v8 = **(int (__fastcall ***)(void *, GUID *, __int64 *))ppvOut;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      if ( v8(v7, &GUID_9cc22886_dc8e_11d2_b1d0_00c04f8eeb3e, &v15) >= 0 )
      {
        v14 = 0LL;
        v9 = *(int (__fastcall ****)(_QWORD, _QWORD, _QWORD))v4;
        v10 = ***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))v4;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        if ( v10(v9, &GUID_c0a651f5_b48b_11d2_b5ed_006097c686f6, &v14) >= 0 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 24LL))(v14, v15);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
  }
  v11 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)Service;
}
