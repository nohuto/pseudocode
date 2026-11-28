/*
 * XREFs of _lambda_f6ebec3e651697f256945acc2e6958ab_::operator() @ 0x180332920
 * Callers:
 *     wil::details::ScopeExitFn__lambda_f6ebec3e651697f256945acc2e6958ab___::_ScopeExitFn__lambda_f6ebec3e651697f256945acc2e6958ab___ @ 0x180331FA8 (wil--details--ScopeExitFn__lambda_f6ebec3e651697f256945acc2e6958ab___--_ScopeExitFn__lambda_f6eb.c)
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x18033517C (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x1801FE9BC (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x1801FEA08 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NXZ @ 0x1802072EC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180207674 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?ReportFailedInteractionAsync@WindowsTip@UI@Internal@Windows@@YA?AUfire_and_forget@winrt@@Uhstring@6@000@Z @ 0x1803368B8 (-ReportFailedInteractionAsync@WindowsTip@UI@Internal@Windows@@YA-AUfire_and_forget@winrt@@Uhstri.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall lambda_f6ebec3e651697f256945acc2e6958ab_::operator()(__int64 a1)
{
  char IsEnabled; // al
  HSTRING v3; // rcx
  const unsigned __int16 *StringRawBuffer; // rax
  winrt::hstring *v5; // rbx
  winrt::hstring *v6; // rdi
  winrt::hstring *v7; // rsi
  winrt::hstring *v8; // rax
  const unsigned __int16 *v9; // rdx
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // rdx
  const unsigned __int16 *v12; // rdx
  const char *v13; // r9
  winrt::impl *v14; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v15[8]; // [rsp+28h] [rbp-60h] BYREF
  _BYTE v16[8]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v17[8]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v18[8]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE *v19; // [rsp+48h] [rbp-40h]
  _BYTE *v20; // [rsp+50h] [rbp-38h]
  _BYTE *v21; // [rsp+58h] [rbp-30h]
  _BYTE *v22; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  winrt::impl *v24; // [rsp+98h] [rbp+10h] BYREF
  winrt::impl *v25; // [rsp+A0h] [rbp+18h] BYREF
  winrt::impl *v26; // [rsp+A8h] [rbp+20h] BYREF

  try
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl);
    v3 = *(HSTRING *)(*(_QWORD *)a1 + 64LL);
    if ( IsEnabled )
    {
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v3, 0LL);
      winrt::hstring::hstring((winrt::hstring *)&v14, StringRawBuffer);
      winrt::hstring::hstring((winrt::hstring *)&v26, (winrt::impl **)(*(_QWORD *)a1 + 312LL));
      winrt::hstring::hstring((winrt::hstring *)&v25, (winrt::impl **)(*(_QWORD *)a1 + 320LL));
      winrt::hstring::hstring((winrt::hstring *)&v24, (winrt::impl **)(*(_QWORD *)a1 + 328LL));
      v19 = v15;
      v5 = winrt::hstring::hstring((winrt::hstring *)v15, &v24);
      v20 = v16;
      v6 = winrt::hstring::hstring((winrt::hstring *)v16, &v25);
      v21 = v17;
      v7 = winrt::hstring::hstring((winrt::hstring *)v17, &v26);
      v8 = winrt::hstring::hstring((winrt::hstring *)v18, &v14);
    }
    else
    {
      v9 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v3, 0LL);
      winrt::hstring::hstring((winrt::hstring *)&v14, v9);
      v10 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)a1 + 176LL), 0LL);
      winrt::hstring::hstring((winrt::hstring *)&v26, v10);
      v11 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)a1 + 184LL), 0LL);
      winrt::hstring::hstring((winrt::hstring *)&v25, v11);
      v12 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)a1 + 168LL), 0LL);
      winrt::hstring::hstring((winrt::hstring *)&v24, v12);
      v22 = v18;
      v5 = winrt::hstring::hstring((winrt::hstring *)v18, &v24);
      v21 = v17;
      v6 = winrt::hstring::hstring((winrt::hstring *)v17, &v25);
      v20 = v16;
      v7 = winrt::hstring::hstring((winrt::hstring *)v16, &v26);
      v8 = winrt::hstring::hstring((winrt::hstring *)v15, &v14);
    }
    Windows::Internal::UI::WindowsTip::ReportFailedInteractionAsync(v8, v7, v6, v5);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v24);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v25);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v26);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v14);
  }
  catch ( ... )
  {
    v13 = (const char *)(unsigned int)*winrt::to_hresult(&v24);
    if ( (int)v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x696,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v13);
  }
}
