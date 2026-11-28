/*
 * XREFs of ?InstallLanguagePack@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180112F50
 * Callers:
 *     ?Invoke@CLanguagePackInstallSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18011F960 (-Invoke@CLanguagePackInstallSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002E66C (WPP_SF_sqS.c)
 *     ?_GetLanguagePackInstaller@CLanguageLogicSingleton@@AEAAJPEAPEAUILanguagePackInstaller@@@Z @ 0x18011702C (-_GetLanguagePackInstaller@CLanguageLogicSingleton@@AEAAJPEAPEAUILanguagePackInstaller@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CLanguageLogicSingleton::InstallLanguagePack(
        CLanguageLogicSingleton *this,
        const unsigned __int16 *a2)
{
  int *Value; // rsi
  unsigned int v4; // ecx
  __int64 v5; // rcx
  int LanguagePackInstaller; // ebx
  unsigned int v7; // edx
  __int64 v8; // r14
  __int64 v10; // [rsp+28h] [rbp-18h]
  struct ILanguagePackInstaller *v11; // [rsp+80h] [rbp+40h] BYREF
  DWORD v12; // [rsp+90h] [rbp+50h] BYREF
  int TlsValue; // [rsp+98h] [rbp+58h] BYREF

  v11 = this;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      v5 = 0LL;
    else
      v5 = 479LL - v4;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x21u,
      &WPP_db914b83567a034cae9cea42a74ecb8c_Traceguids,
      &asc_1802E7410[v5],
      (char)&g_LanguageLogicSingleton,
      a2);
  }
  ++dword_180372C24;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  LanguagePackInstaller = CLanguageLogicSingleton::_GetLanguagePackInstaller(
                            (CLanguageLogicSingleton *)&g_LanguageLogicSingleton,
                            &v11);
  if ( LanguagePackInstaller < 0
    || (LanguagePackInstaller = (*(__int64 (__fastcall **)(struct ILanguagePackInstaller *, const unsigned __int16 *))(*(_QWORD *)v11 + 32LL))(
                                  v11,
                                  a2),
        LanguagePackInstaller < 0) )
  {
    --dword_180372C24;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    LODWORD(v10) = LanguagePackInstaller;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x22u,
      &WPP_db914b83567a034cae9cea42a74ecb8c_Traceguids,
      &asc_1802E7410[v8],
      &g_LanguageLogicSingleton,
      v10,
      -2LL,
      Value);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return (unsigned int)LanguagePackInstaller;
}
