/*
 * XREFs of ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x1804908B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x18010B8C0 (-_EnsureInitializedProxy@-$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18010B980 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18011E8F4 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_qdd @ 0x1801FDD4C (WPP_SF_qdd.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x180469FB0 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     ?IsSourceAppOrShareBrokerUnderDebugger@@YA_NPEBG@Z @ 0x18046F148 (-IsSourceAppOrShareBrokerUnderDebugger@@YA_NPEBG@Z.c)
 *     ??$Callback@UIDataTransferBrokerFetchHandler@@V_lambda_ab7578634c4e418fa8916acac3541a69_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIDataTransferBrokerFetchHandler@@@01@V_lambda_ab7578634c4e418fa8916acac3541a69_@@@Z @ 0x18048D584 (--$Callback@UIDataTransferBrokerFetchHandler@@V_lambda_ab7578634c4e418fa8916acac3541a69_@@@WRL@M.c)
 *     ??$Make@VCShareCharmSQMWriter@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCShareCharmSQMWriter@@@12@XZ @ 0x18048DA08 (--$Make@VCShareCharmSQMWriter@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCShareCharmSQMWriter@@@12@.c)
 *     ??$SetHandler@V_lambda_0a2787ed0cbc2f2976102cf2b5fdfd38_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_0a2787ed0cbc2f2976102cf2b5fdfd38_@@@Z @ 0x18048DBD4 (--$SetHandler@V_lambda_0a2787ed0cbc2f2976102cf2b5fdfd38_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 *     ??$SetHandler@V_lambda_441df7f391c653f5e126bb5a54d8f1bc_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_441df7f391c653f5e126bb5a54d8f1bc_@@@Z @ 0x18048DC38 (--$SetHandler@V_lambda_441df7f391c653f5e126bb5a54d8f1bc_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 *     ??$SetHandler@V_lambda_5331f5fe34696637dc14339634d46cf9_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_5331f5fe34696637dc14339634d46cf9_@@@Z @ 0x18048DC9C (--$SetHandler@V_lambda_5331f5fe34696637dc14339634d46cf9_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x18048F69C (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1805140AC (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall SharingUI::_PopulateUI(SharingUI *this, struct IUnknown *a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  signed int StringWithSourceTitle; // esi
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rdx
  int *v11; // r8
  volatile signed __int32 *v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v16; // [rsp+20h] [rbp-E0h]
  __int64 v17; // [rsp+28h] [rbp-D8h]
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  CSafeElementProxy *v19; // [rsp+48h] [rbp-B8h] BYREF
  SharingUI *v20; // [rsp+50h] [rbp-B0h] BYREF
  SharingUI *v21; // [rsp+58h] [rbp-A8h] BYREF
  CSafeElementProxy *v22; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+68h] [rbp-98h] BYREF
  __int64 v24; // [rsp+70h] [rbp-90h] BYREF
  SharingUI *v25; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v26[256]; // [rsp+80h] [rbp-80h] BYREF

  v3 = StrToID(L"eBlank");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  StringWithSourceTitle = *((_DWORD *)this + 62);
  *((_QWORD *)this + 75) = Descendent;
  if ( StringWithSourceTitle >= 0 )
  {
    v6 = Microsoft::WRL::Details::Make<CShareCharmSQMWriter>(&v18);
    v7 = *v6;
    *v6 = 0LL;
    v8 = *((_QWORD *)this + 63);
    *((_QWORD *)this + 63) = v7;
    v23 = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    v9 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( *((_QWORD *)this + 63) )
    {
      v25 = this;
      StringWithSourceTitle = DirectUI::SimpleTimer::SetHandler<_lambda_5331f5fe34696637dc14339634d46cf9_>(
                                (__int64)this + 520,
                                &v25);
      if ( StringWithSourceTitle >= 0 )
      {
        v20 = this;
        StringWithSourceTitle = DirectUI::SimpleTimer::SetHandler<_lambda_0a2787ed0cbc2f2976102cf2b5fdfd38_>(
                                  (__int64)this + 544,
                                  &v20);
        if ( StringWithSourceTitle >= 0 )
        {
          if ( IsSourceAppOrShareBrokerUnderDebugger(*((CallerIdentity::ApiPolicyChecker **)this + 32), v10, v11) )
            *((_DWORD *)this + 146) = 1202241536;
          v21 = this;
          StringWithSourceTitle = DirectUI::SimpleTimer::SetHandler<_lambda_441df7f391c653f5e126bb5a54d8f1bc_>(
                                    (__int64)this + 568,
                                    &v21);
          if ( StringWithSourceTitle >= 0 )
          {
            DirectUI::SimpleTimer::DelayedStart((SharingUI *)((char *)this + 520), *((float *)this + 134));
            DirectUI::SimpleTimer::DelayedStart((SharingUI *)((char *)this + 544), *((float *)this + 140));
            DirectUI::SimpleTimer::DelayedStart((SharingUI *)((char *)this + 568), *((float *)this + 146));
            StringWithSourceTitle = GenerateStringWithSourceTitle(
                                      *((_DWORD *)this + 80),
                                      *((const WCHAR **)this + 32),
                                      *((HWND *)this + 29),
                                      0,
                                      0x2539u,
                                      v26);
            if ( StringWithSourceTitle >= 0 )
            {
              StringWithSourceTitle = DUI_SetDescendentElementText(this, L"eFetchTitle", v26, 0LL);
              if ( StringWithSourceTitle >= 0 )
              {
                StringWithSourceTitle = CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy((__int64)this);
                if ( StringWithSourceTitle >= 0 )
                {
                  v12 = (volatile signed __int32 *)*((_QWORD *)this + 25);
                  v19 = (CSafeElementProxy *)v12;
                  if ( v12 )
                  {
                    _InterlockedIncrement(v12 + 8);
                    v12 = (volatile signed __int32 *)v19;
                  }
                  v22 = (CSafeElementProxy *)v12;
                  if ( v12 )
                    _InterlockedIncrement(v12 + 8);
                  Microsoft::WRL::Callback<IDataTransferBrokerFetchHandler,_lambda_ab7578634c4e418fa8916acac3541a69_>(
                    &v24,
                    &v22);
                  v13 = v24;
                  if ( v24 )
                    StringWithSourceTitle = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 26) + 176LL))(
                                              *((_QWORD *)this + 26),
                                              v24);
                  else
                    StringWithSourceTitle = -2147024882;
                  if ( v13 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
                  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v19);
                }
              }
            }
          }
        }
      }
    }
    else
    {
      StringWithSourceTitle = -2147024882;
    }
  }
  SharingUI::_ConvertHResultIntoUserMessage((__int64)this, 0, StringWithSourceTitle, 0LL, 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    LODWORD(v17) = *((_DWORD *)this + 80);
    LODWORD(v16) = StringWithSourceTitle;
    WPP_SF_qdd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      v14,
      &WPP_73fd847398ddf7e7a9fa7f0bf58fe588_Traceguids,
      this,
      v16,
      v17);
  }
  if ( ((StringWithSourceTitle + 2144927168) & 0xFFFFFFFA) == 0 && StringWithSourceTitle != -2144927163 )
    return 0;
  return (unsigned int)StringWithSourceTitle;
}
