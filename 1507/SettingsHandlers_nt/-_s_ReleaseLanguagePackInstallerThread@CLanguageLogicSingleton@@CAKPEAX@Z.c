/*
 * XREFs of ?_s_ReleaseLanguagePackInstallerThread@CLanguageLogicSingleton@@CAKPEAX@Z @ 0x180119810
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?Localize@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180023110 (-Localize@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x18002445C (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ.c)
 *     WPP_SF_s @ 0x180026B9C (WPP_SF_s.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CLanguageLogicSingleton::_s_ReleaseLanguagePackInstallerThread(void *a1)
{
  _RTL_CRITICAL_SECTION *Value; // rsi
  unsigned int v2; // ecx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // edx
  __int64 v8; // r14
  _RTL_CRITICAL_SECTION *v10[4]; // [rsp+20h] [rbp-20h] BYREF
  DWORD v11; // [rsp+78h] [rbp+38h] BYREF
  int TlsValue; // [rsp+80h] [rbp+40h] BYREF
  __int64 v13; // [rsp+88h] [rbp+48h] BYREF

  v10[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  Value = (_RTL_CRITICAL_SECTION *)TlsGetValue(__g_tracingTlsSlot);
  v11 = -1;
  if ( !Value )
  {
    Value = (_RTL_CRITICAL_SECTION *)&TlsValue;
    TlsValue = 0;
    v11 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v10[2] = Value;
  if ( Value )
    ++LODWORD(Value->DebugInfo);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v2 = 5 * LODWORD(Value->DebugInfo);
    if ( v2 > 0x1E1 )
      v3 = 0LL;
    else
      v3 = 479LL - v2;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x23u,
      &WPP_db914b83567a034cae9cea42a74ecb8c_Traceguids,
      &asc_1802E7410[v3]);
  }
  if ( (int)RoInitialize(1LL) >= 0 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180372BF8, (__int64)v10);
    if ( !dword_180372C24
      && qword_180372BF0
      && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_180372BF0 + 8LL))(qword_180372BF0) )
    {
      if ( (int)Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Localize(
                  qword_180372BF0,
                  (__int64)&GUID_952262d9_db18_4fbc_b4d1_0802c76ab2ea,
                  &v13) >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 48LL))(v13, (unsigned int)dword_180372C20);
        dword_180372C20 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(qword_180372BF0);
    }
    RoUninitialize(v5, v4, v6);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v10);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * LODWORD(Value->DebugInfo);
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x24u,
      &WPP_db914b83567a034cae9cea42a74ecb8c_Traceguids,
      &asc_1802E7410[v8]);
  }
  if ( Value )
    --LODWORD(Value->DebugInfo);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v11);
  return 0LL;
}
