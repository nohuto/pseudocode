/*
 * XREFs of ?DoWebAuthRequest@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG22W4WebAuthenticationOptions@Web@Authentication@Security@7@_N@Z @ 0x180174BC0
 * Callers:
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x1801711D8 (-DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18001F868 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIWebAuthenticationBrokerStatics@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIWebAuthenticationBrokerStatics@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180084FBC (--$GetActivationFactory@V-$ComPtr@UIWebAuthenticationBrokerStatics@Web@Authentication@Security@W.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180151F2C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_DoWebAuth@CWebAuthHelper@DataModel@SystemSettings@@IEAAJPEAUIWebAuthenticationBrokerStatics@Web@Authentication@Security@Windows@@PEAUIUriRuntimeClass@Foundation@8@1W4WebAuthenticationOptions@5678@@Z @ 0x1801755AC (-_DoWebAuth@CWebAuthHelper@DataModel@SystemSettings@@IEAAJPEAUIWebAuthenticationBrokerStatics@We.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::DataModel::CWebAuthHelper::DoWebAuthRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const WCHAR *a4,
        const WCHAR *a5,
        __int64 a6,
        int a7)
{
  int *Value; // rsi
  unsigned int v11; // ecx
  HSTRING_HEADER *v12; // rbx
  int v13; // ebx
  HSTRING_HEADER *v14; // rbx
  PVOID *v15; // rcx
  int v16; // eax
  _QWORD *v17; // rcx
  USHORT v18; // dx
  int v19; // eax
  int v20; // eax
  int v21; // eax
  unsigned int v22; // edx
  __int64 v23; // r14
  int v25; // [rsp+28h] [rbp-79h]
  const WCHAR *v26; // [rsp+30h] [rbp-71h] BYREF
  const WCHAR *v27; // [rsp+38h] [rbp-69h] BYREF
  __int64 v28; // [rsp+40h] [rbp-61h] BYREF
  __int64 v29; // [rsp+48h] [rbp-59h] BYREF
  DWORD v30; // [rsp+50h] [rbp-51h] BYREF
  int TlsValue; // [rsp+58h] [rbp-49h] BYREF
  __int64 v32; // [rsp+60h] [rbp-41h]
  __int64 v33; // [rsp+68h] [rbp-39h]
  int *v34; // [rsp+70h] [rbp-31h]
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-29h] BYREF
  __int64 v36; // [rsp+90h] [rbp-11h]

  v33 = -2LL;
  v26 = a4;
  v27 = a5;
  v32 = a6;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v30 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v30 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v34 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_417fdbc87165f2ab802a6f1aa7778cce_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_417fdbc87165f2ab802a6f1aa7778cce_Traceguids,
        &asc_1802F6FC0[479LL - v11],
        a1);
  }
  v28 = 0LL;
  v29 = 0LL;
  v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  v13 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)a3 + 48LL))(
          a3,
          v12[1].Reserved.Reserved1,
          &v28);
  v36 = 0LL;
  if ( v13 >= 0 )
  {
    v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    v13 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)a3 + 48LL))(
            a3,
            v14[1].Reserved.Reserved1,
            &v29);
    v36 = 0LL;
    if ( v13 >= 0 )
    {
      v26 = 0LL;
      v36 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Security.Authentication.Web.WebAuthenticationBroker",
        0x3Cu,
        0x3Bu);
      v16 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::IWebAuthenticationBrokerStatics>>(
              v36,
              (__int64 *)&v26);
      v13 = v16;
      v36 = 0LL;
      if ( v16 >= 0 )
      {
        v27 = 0LL;
        v16 = AuthBrokerCreateClientContext(1LL, a2, v32, &v27);
        v13 = v16;
        if ( v16 >= 0 )
        {
          v19 = AuthBrokerSetThreadClientContext(v27);
          v13 = v19;
          if ( v19 >= 0 )
          {
            v20 = SystemSettings::DataModel::CWebAuthHelper::_DoWebAuth(a1, v26, v28, v29, a7 | 1u);
            v13 = v20;
            if ( v20 < 0 )
            {
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0xFu,
                  &WPP_417fdbc87165f2ab802a6f1aa7778cce_Traceguids,
                  v20);
              v21 = SystemSettings::DataModel::CWebAuthHelper::_DoWebAuth(a1, v26, v28, v29, a7);
              v13 = v21;
              if ( v21 < 0
                && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x10u,
                  &WPP_417fdbc87165f2ab802a6f1aa7778cce_Traceguids,
                  v21);
              }
            }
            AuthBrokerClearThreadClientContext(v27);
          }
          else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, &WPP_417fdbc87165f2ab802a6f1aa7778cce_Traceguids, v19);
          }
          AuthBrokerFreeClientContext(v27);
          goto LABEL_39;
        }
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        {
LABEL_39:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
          v15 = (PVOID *)WPP_GLOBAL_Control;
          goto LABEL_40;
        }
        v18 = 13;
      }
      else
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
          goto LABEL_39;
        v18 = 12;
      }
      WPP_SF_D(v17[2], v18, &WPP_417fdbc87165f2ab802a6f1aa7778cce_Traceguids, v16);
      goto LABEL_39;
    }
  }
  v15 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, &WPP_417fdbc87165f2ab802a6f1aa7778cce_Traceguids, v13);
    v15 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_40:
  if ( v15 != &WPP_GLOBAL_Control && *((char *)v15 + 28) < 0 )
  {
    v22 = 5 * *Value;
    if ( v22 > 0x1E1 )
      v23 = 0LL;
    else
      v23 = 479LL - v22;
    v25 = v13;
    WPP_SF_sqd(
      (TRACEHANDLE)v15[2],
      0x11u,
      &WPP_417fdbc87165f2ab802a6f1aa7778cce_Traceguids,
      &asc_1802F6FC0[v23],
      a1,
      v25,
      v26,
      v27);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v30);
  return (unsigned int)v13;
}
