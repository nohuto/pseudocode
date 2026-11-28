/*
 * XREFs of ?_GetLanguagePackInstaller@CLanguageLogicSingleton@@AEAAJPEAPEAUILanguagePackInstaller@@@Z @ 0x18011702C
 * Callers:
 *     ?InstallLanguagePack@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180112F50 (-InstallLanguagePack@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?_s_CheckIfAnyLanguagePackInstallingThread@CLanguageLogicSingleton@@CAKPEAX@Z @ 0x180119650 (-_s_CheckIfAnyLanguagePackInstallingThread@CLanguageLogicSingleton@@CAKPEAX@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ??0GitPtr@Internal@Windows@@QEAA@XZ @ 0x18001DE7C (--0GitPtr@Internal@Windows@@QEAA@XZ.c)
 *     ?Localize@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180023110 (-Localize@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x18002445C (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ??$Make@VCLPInstallProgressHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLPInstallProgressHandler@@@12@XZ @ 0x18010C620 (--$Make@VCLPInstallProgressHandler@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCLPInstallProgressHan.c)
 *     ??$Register@UILanguagePackInstaller@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJPEAUILanguagePackInstaller@@@Z @ 0x18010C768 (--$Register@UILanguagePackInstaller@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@.c)
 *     ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x180111FE8 (-ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCDataDeployment@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180113DF0 (-Release@-$CTSmartObj@PEAVCDataDeployment@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMe.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CLanguageLogicSingleton::_GetLanguagePackInstaller(
        CLanguageLogicSingleton *this,
        struct ILanguagePackInstaller **a2)
{
  struct ILanguagePackInstaller **v2; // r12
  CLanguageLogicSingleton *v3; // rsi
  _RTL_CRITICAL_SECTION *Value; // r14
  unsigned int v5; // ecx
  __int64 *v6; // r15
  Windows::Internal::GitPtr *v7; // rax
  Windows::Internal::GitPtr *v8; // rbx
  int v9; // edi
  SystemSettings::DataModel *ForegroundWindow; // rax
  CLPInstallProgressHandler *v11; // r12
  __int64 v12; // rbx
  unsigned int v13; // edx
  __int64 v14; // r13
  int TlsValue; // [rsp+30h] [rbp-38h] BYREF
  CLPInstallProgressHandler *v17; // [rsp+38h] [rbp-30h] BYREF
  _RTL_CRITICAL_SECTION *v18[5]; // [rsp+40h] [rbp-28h] BYREF
  DWORD v21; // [rsp+C0h] [rbp+58h] BYREF
  Windows::Internal::GitPtr *v22; // [rsp+C8h] [rbp+60h] BYREF

  v18[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  v2 = a2;
  v3 = this;
  Value = (_RTL_CRITICAL_SECTION *)TlsGetValue(__g_tracingTlsSlot);
  v21 = -1;
  if ( !Value )
  {
    Value = (_RTL_CRITICAL_SECTION *)&TlsValue;
    TlsValue = 0;
    v21 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v18[2] = Value;
  if ( Value )
    ++LODWORD(Value->DebugInfo);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * LODWORD(Value->DebugInfo);
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Fu,
        &WPP_db914b83567a034cae9cea42a74ecb8c_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        v3);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Fu,
        &WPP_db914b83567a034cae9cea42a74ecb8c_Traceguids,
        &asc_1802E7410[479LL - v5],
        v3);
  }
  *v2 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)v3 + 248, (__int64)v18);
  v6 = (__int64 *)((char *)v3 + 240);
  if ( !*((_QWORD *)v3 + 30) )
  {
    v7 = (Windows::Internal::GitPtr *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v22 = v7;
    if ( v7 )
      v8 = Windows::Internal::GitPtr::GitPtr(v7);
    else
      v8 = 0LL;
    CTSmartObj<CDataDeployment *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((__int64 (__fastcall ****)(_QWORD, __int64))v3 + 30);
    *v6 = (__int64)v8;
  }
  if ( *v6 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*v6 + 8LL))(*v6) )
      goto LABEL_30;
    v22 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    ForegroundWindow = (SystemSettings::DataModel *)GetForegroundWindow();
    v9 = SystemSettings::DataModel::ExecuteAdminComObject(
           ForegroundWindow,
           (const wchar_t *)&stru_1802E7108,
           &GUID_57360832_5f9b_4190_8467_000d2d510212,
           &GUID_952262d9_db18_4fbc_b4d1_0802c76ab2ea,
           (const struct _GUID *)&v22);
    if ( v9 >= 0 )
    {
      Microsoft::WRL::Details::Make<CLPInstallProgressHandler>(&v17);
      v11 = v17;
      if ( v17 )
      {
        v9 = (*(__int64 (__fastcall **)(Windows::Internal::GitPtr *, CLPInstallProgressHandler *, __int64))(*(_QWORD *)v22 + 40LL))(
               v22,
               v17,
               (__int64)v3 + 288);
        if ( v9 >= 0 )
        {
          v12 = *v6;
          v9 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(*v6);
          if ( v9 >= 0 )
          {
            if ( v22 )
              v9 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Register<ILanguagePackInstaller>(
                     v12,
                     (__int64)v22);
          }
        }
        v3 = this;
      }
      else
      {
        v9 = -2147024882;
      }
      if ( v11 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(CLPInstallProgressHandler *))(*(_QWORD *)v11 + 16LL))(v11);
      }
      v2 = a2;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    if ( v9 >= 0 )
LABEL_30:
      v9 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Localize(
             *v6,
             (__int64)&GUID_952262d9_db18_4fbc_b4d1_0802c76ab2ea,
             v2);
  }
  else
  {
    v9 = -2147024882;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v13 = 5 * LODWORD(Value->DebugInfo);
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x30u,
      &WPP_db914b83567a034cae9cea42a74ecb8c_Traceguids,
      &asc_1802E7410[v14],
      v3,
      v9);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v18);
  if ( Value )
    --LODWORD(Value->DebugInfo);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v21);
  return (unsigned int)v9;
}
