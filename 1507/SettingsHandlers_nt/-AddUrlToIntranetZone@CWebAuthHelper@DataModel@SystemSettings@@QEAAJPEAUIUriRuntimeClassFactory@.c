/*
 * XREFs of ?AddUrlToIntranetZone@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG@Z @ 0x1801749CC
 * Callers:
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x1801711D8 (-DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180151F2C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_AddUriToSecurityZone@CWebAuthHelper@DataModel@SystemSettings@@IEAAJPEAUIUriRuntimeClass@Foundation@Windows@@W4tagURLZONE@@@Z @ 0x1801752D8 (-_AddUriToSecurityZone@CWebAuthHelper@DataModel@SystemSettings@@IEAAJPEAUIUriRuntimeClass@Founda.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CWebAuthHelper::AddUrlToIntranetZone(
        SystemSettings::DataModel::CWebAuthHelper *this,
        struct Windows::Foundation::IUriRuntimeClassFactory *a2,
        const WCHAR *a3)
{
  const WCHAR *Value; // rsi
  unsigned int v6; // ecx
  HSTRING_HEADER *v7; // rbx
  int v8; // ebx
  enum tagURLZONE v9; // r8d
  unsigned int v10; // edx
  __int64 v11; // r14
  int v13; // [rsp+28h] [rbp-41h]
  __int64 v14; // [rsp+30h] [rbp-39h] BYREF
  struct Windows::Foundation::IUriRuntimeClass *v15; // [rsp+38h] [rbp-31h] BYREF
  int TlsValue; // [rsp+40h] [rbp-29h] BYREF
  const WCHAR *v17[3]; // [rsp+48h] [rbp-21h] BYREF
  HSTRING_HEADER v18; // [rsp+60h] [rbp-9h] BYREF
  __int64 v19; // [rsp+78h] [rbp+Fh]

  v17[2] = (const WCHAR *)-2LL;
  v17[0] = a3;
  Value = (const WCHAR *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v14) = -1;
  if ( !Value )
  {
    Value = (const WCHAR *)&TlsValue;
    TlsValue = 0;
    LODWORD(v14) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17[1] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *(_DWORD *)Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Du,
        &WPP_417fdbc87165f2ab802a6f1aa7778cce_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Du,
        &WPP_417fdbc87165f2ab802a6f1aa7778cce_Traceguids,
        &asc_1802F6FC0[479LL - v6],
        this);
  }
  v15 = 0LL;
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  v8 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClassFactory *, PVOID, struct Windows::Foundation::IUriRuntimeClass **))(*(_QWORD *)a2 + 48LL))(
         a2,
         v7[1].Reserved.Reserved1,
         &v15);
  v19 = 0LL;
  if ( v8 >= 0 )
    v8 = SystemSettings::DataModel::CWebAuthHelper::_AddUriToSecurityZone(this, v15, v9);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *(_DWORD *)Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    v13 = v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Eu,
      &WPP_417fdbc87165f2ab802a6f1aa7778cce_Traceguids,
      &asc_1802F6FC0[v11],
      this,
      v13,
      v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v14);
  return (unsigned int)v8;
}
