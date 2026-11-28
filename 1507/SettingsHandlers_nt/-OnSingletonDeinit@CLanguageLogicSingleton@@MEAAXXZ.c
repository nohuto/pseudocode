/*
 * XREFs of ?OnSingletonDeinit@CLanguageLogicSingleton@@MEAAXXZ @ 0x180113700
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?Localize@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180023110 (-Localize@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     ?Release@?$CTSmartObj@PEAVCAddALanguageData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180113DCC (-Release@-$CTSmartObj@PEAVCAddALanguageData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNew.c)
 *     ?Release@?$CTSmartObj@PEAVCDataDeployment@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180113DF0 (-Release@-$CTSmartObj@PEAVCDataDeployment@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMe.c)
 *     ?Release@?$CTSmartObj@PEAVCLanguageDescriptionLogic@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180113E30 (-Release@-$CTSmartObj@PEAVCLanguageDescriptionLogic@@V-$CTSmartPtr_PolicyComplete@VCTContainer_P.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CLanguageLogicSingleton::OnSingletonDeinit(CLanguageLogicSingleton *this)
{
  int *Value; // rsi
  unsigned int v3; // ecx
  __int64 v4; // rdi
  __int64 v5; // rbx
  unsigned int v6; // edx
  DWORD v7; // [rsp+80h] [rbp+40h] BYREF
  __int64 v8; // [rsp+88h] [rbp+48h] BYREF
  int TlsValue; // [rsp+90h] [rbp+50h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+98h] [rbp+58h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v7 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v7 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Du,
        &WPP_db914b83567a034cae9cea42a74ecb8c_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Du,
        &WPP_db914b83567a034cae9cea42a74ecb8c_Traceguids,
        &asc_1802E7410[479LL - v3],
        this);
  }
  CTSmartObj<CDataDeployment *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((char *)this + 176);
  CTSmartObj<CLanguageDescriptionLogic *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((char *)this + 168);
  CTSmartObj<CAddALanguageData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((char *)this + 184);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 192);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 192);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 216);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 248, (__int64)&v10);
  v4 = *((_QWORD *)this + 30);
  if ( v4 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 8LL))(*((_QWORD *)this + 30)) )
    {
      v8 = 0LL;
      v5 = *((_QWORD *)this + 30);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
      if ( (int)Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Localize(
                  v5,
                  (__int64)&GUID_952262d9_db18_4fbc_b4d1_0802c76ab2ea,
                  &v8) >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 48LL))(v8, *((unsigned int *)this + 72));
        *((_DWORD *)this + 72) = 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    }
    CTSmartObj<CDataDeployment *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((char *)this + 240);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Eu,
        &WPP_db914b83567a034cae9cea42a74ecb8c_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Eu,
        &WPP_db914b83567a034cae9cea42a74ecb8c_Traceguids,
        &asc_1802E7410[479LL - v6],
        this);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v10);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v7);
}
