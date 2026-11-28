/*
 * XREFs of ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x180311700
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1800A6F58 (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z @ 0x1800F08CC (--0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18011D9A0 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1802E468C (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x1802F4DD0 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x180308DC0 (-_EnsureInitializedProxy@-$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ.c)
 *     Microsoft::WRL::Callback_IDataTransferBrokerFetchHandler__lambda_70641c2394a5e038d9eee1f3cbf14263___ @ 0x18030D170 (Microsoft--WRL--Callback_IDataTransferBrokerFetchHandler__lambda_70641c2394a5e038d9eee1f3cbf1426.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_019cae0209290942815451ddb5a78d90___ @ 0x18030D824 (DirectUI--SimpleTimer--SetHandler__lambda_019cae0209290942815451ddb5a78d90___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_0c271beba109ed0c7a41f71032016369___ @ 0x18030D898 (DirectUI--SimpleTimer--SetHandler__lambda_0c271beba109ed0c7a41f71032016369___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_c4e7f4527b7252cab6b9452148d0a9cb___ @ 0x18030D90C (DirectUI--SimpleTimer--SetHandler__lambda_c4e7f4527b7252cab6b9452148d0a9cb___.c)
 *     _lambda_e26478b1edb2f4374b9d32d2e53e6787_::_lambda_e26478b1edb2f4374b9d32d2e53e6787_ @ 0x18030D994 (_lambda_e26478b1edb2f4374b9d32d2e53e6787_--_lambda_e26478b1edb2f4374b9d32d2e53e6787_.c)
 *     _lambda_e26478b1edb2f4374b9d32d2e53e6787_::__lambda_e26478b1edb2f4374b9d32d2e53e6787_ @ 0x18030DDD8 (_lambda_e26478b1edb2f4374b9d32d2e53e6787_--__lambda_e26478b1edb2f4374b9d32d2e53e6787_.c)
 *     ?IsSourceAppOrShareBrokerUnderDebugger@@YA_NPEBG@Z @ 0x18030EEC4 (-IsSourceAppOrShareBrokerUnderDebugger@@YA_NPEBG@Z.c)
 *     ?PickerUIRendered@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ @ 0x18030F6F4 (-PickerUIRendered@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x180310454 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 *     WPP_SF_qdd @ 0x180312A28 (WPP_SF_qdd.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SharingUI::_PopulateUI(SharingUI *this, struct IUnknown *a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v5; // rdx
  signed int StringWithSourceTitle; // edi
  _lambda_aec159daf75c9a566e43618f77172940_ *v7; // rax
  _lambda_aec159daf75c9a566e43618f77172940_ *v8; // rax
  int *v9; // r8
  _lambda_aec159daf75c9a566e43618f77172940_ *v10; // rax
  volatile signed __int32 *v11; // rax
  volatile int *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // r8
  volatile int *v16; // [rsp+40h] [rbp-C0h] BYREF
  CSafeElementProxy *v17; // [rsp+48h] [rbp-B8h] BYREF
  CSafeElementProxy *v18[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v19[256]; // [rsp+60h] [rbp-A0h] BYREF

  v3 = StrToID(L"eBlank");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  StringWithSourceTitle = *((_DWORD *)this + 64);
  *((_QWORD *)this + 75) = Descendent;
  if ( StringWithSourceTitle >= 0 )
  {
    v7 = _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
           (_lambda_aec159daf75c9a566e43618f77172940_ *)&v16,
           this);
    StringWithSourceTitle = DirectUI::SimpleTimer::SetHandler__lambda_019cae0209290942815451ddb5a78d90___(
                              (__int64)this + 520,
                              v7);
    if ( StringWithSourceTitle >= 0 )
    {
      v8 = _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
             (_lambda_aec159daf75c9a566e43618f77172940_ *)&v16,
             this);
      StringWithSourceTitle = DirectUI::SimpleTimer::SetHandler__lambda_c4e7f4527b7252cab6b9452148d0a9cb___(
                                (__int64)this + 544,
                                v8);
      if ( StringWithSourceTitle >= 0 )
      {
        if ( IsSourceAppOrShareBrokerUnderDebugger(*((CallerIdentity::ApiPolicyChecker **)this + 33), v5, v9) )
          *((_DWORD *)this + 146) = 1202241536;
        v10 = _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
                (_lambda_aec159daf75c9a566e43618f77172940_ *)&v16,
                this);
        StringWithSourceTitle = DirectUI::SimpleTimer::SetHandler__lambda_0c271beba109ed0c7a41f71032016369___(
                                  (__int64)this + 568,
                                  v10);
        if ( StringWithSourceTitle >= 0 )
        {
          DirectUI::SimpleTimer::DelayedStart((SharingUI *)((char *)this + 520), *((float *)this + 134));
          DirectUI::SimpleTimer::DelayedStart((SharingUI *)((char *)this + 544), *((float *)this + 140));
          DirectUI::SimpleTimer::DelayedStart((SharingUI *)((char *)this + 568), *((float *)this + 146));
          StringWithSourceTitle = GenerateStringWithSourceTitle(
                                    *((_DWORD *)this + 82),
                                    *((const WCHAR **)this + 33),
                                    *((HWND *)this + 30),
                                    0,
                                    0x2539u,
                                    v19);
          if ( StringWithSourceTitle >= 0 )
          {
            StringWithSourceTitle = DUI_SetDescendentElementText(this, L"eFetchTitle", v19, 0LL);
            if ( StringWithSourceTitle >= 0 )
            {
              StringWithSourceTitle = CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy((__int64)this);
              if ( StringWithSourceTitle >= 0 )
              {
                v11 = (volatile signed __int32 *)*((_QWORD *)this + 26);
                v17 = (CSafeElementProxy *)v11;
                if ( v11 )
                  _InterlockedIncrement(v11 + 8);
                lambda_e26478b1edb2f4374b9d32d2e53e6787_::_lambda_e26478b1edb2f4374b9d32d2e53e6787_(
                  (__int64 *)v18,
                  (__int64 *)&v17);
                Microsoft::WRL::Callback_IDataTransferBrokerFetchHandler__lambda_70641c2394a5e038d9eee1f3cbf14263___(&v16);
                lambda_e26478b1edb2f4374b9d32d2e53e6787_::__lambda_e26478b1edb2f4374b9d32d2e53e6787_(v18);
                v12 = v16;
                if ( v16 )
                  StringWithSourceTitle = (*(__int64 (__fastcall **)(_QWORD, volatile int *))(**((_QWORD **)this + 27)
                                                                                            + 176LL))(
                                            *((_QWORD *)this + 27),
                                            v16);
                else
                  StringWithSourceTitle = -2147024882;
                if ( v12 )
                  (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v12 + 16LL))(v12);
                Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v17);
              }
            }
          }
        }
      }
    }
  }
  SharingUI::_ConvertHResultIntoUserMessage((__int64)this, v5, StringWithSourceTitle, 0LL, 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qdd(*((_QWORD *)WPP_GLOBAL_Control + 12), v13, v14, this, StringWithSourceTitle, *((_DWORD *)this + 82));
  }
  ModernShareTelemetry::ModernShareFlow::PickerUIRendered((SharingUI *)((char *)this + 616));
  if ( ((StringWithSourceTitle + 2144927168) & 0xFFFFFFFA) == 0 && StringWithSourceTitle != -2144927163 )
    return 0;
  return (unsigned int)StringWithSourceTitle;
}
