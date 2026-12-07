/*
 * XREFs of _lambda_f6ebec3e651697f256945acc2e6958ab_::operator()
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ
 *     wil::details::ScopeExitFn__lambda_f6ebec3e651697f256945acc2e6958ab___::_ScopeExitFn__lambda_f6ebec3e651697f256945acc2e6958ab___
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?ReportFailedInteractionAsync@WindowsTip@UI@Internal@Windows@@YA?AUfire_and_forget@winrt@@Uhstring@6@000@Z
 */

// Hidden C++ exception states: #wind=10
void __fastcall lambda_f6ebec3e651697f256945acc2e6958ab_::operator()(__int64 a1)
{
  char IsEnabled; // al
  HSTRING v3; // rcx
  const unsigned __int16 *StringRawBuffer; // rax
  volatile signed __int32 **v5; // rbx
  volatile signed __int32 **v6; // rdi
  volatile signed __int32 **v7; // rsi
  volatile signed __int32 **v8; // rax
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
      StringRawBuffer = WindowsGetStringRawBuffer(v3, 0LL);
      winrt::hstring::hstring((winrt::hstring *)&v14, StringRawBuffer);
      winrt::hstring::hstring((winrt::hstring *)&v26, (winrt::impl **)(*(_QWORD *)a1 + 312LL));
      winrt::hstring::hstring((winrt::hstring *)&v25, (winrt::impl **)(*(_QWORD *)a1 + 320LL));
      winrt::hstring::hstring((winrt::hstring *)&v24, (winrt::impl **)(*(_QWORD *)a1 + 328LL));
      v19 = v15;
      v5 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)v15, &v24);
      v20 = v16;
      v6 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)v16, &v25);
      v21 = v17;
      v7 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)v17, &v26);
      v8 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)v18, &v14);
    }
    else
    {
      v9 = WindowsGetStringRawBuffer(v3, 0LL);
      winrt::hstring::hstring((winrt::hstring *)&v14, v9);
      v10 = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)a1 + 176LL), 0LL);
      winrt::hstring::hstring((winrt::hstring *)&v26, v10);
      v11 = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)a1 + 184LL), 0LL);
      winrt::hstring::hstring((winrt::hstring *)&v25, v11);
      v12 = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)a1 + 168LL), 0LL);
      winrt::hstring::hstring((winrt::hstring *)&v24, v12);
      v22 = v18;
      v5 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)v18, &v24);
      v21 = v17;
      v6 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)v17, &v25);
      v20 = v16;
      v7 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)v16, &v26);
      v8 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)v15, &v14);
    }
    Windows::Internal::UI::WindowsTip::ReportFailedInteractionAsync(v8, v7, v6, v5);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v24);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v25);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v26);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v14);
  }
  catch ( ... )
  {
    v13 = (const char *)*(unsigned int *)winrt::to_hresult(&v24);
    if ( (int)v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1686LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v13);
    }
  }
}
