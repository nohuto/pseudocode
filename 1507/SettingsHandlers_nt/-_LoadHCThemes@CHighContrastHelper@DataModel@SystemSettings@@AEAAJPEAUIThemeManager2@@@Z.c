/*
 * XREFs of ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x18002DC4C
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x18002ADA0 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005D20 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180008C30 (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x18002D470 (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 *     ?_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAX_N@Z @ 0x18002E148 (-_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAX_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes(
        SystemSettings::DataModel::CHighContrastHelper *this,
        RTL_SRWLOCK *a2)
{
  int *Value; // rax
  int *p_TlsValue; // rsi
  unsigned int v5; // ecx
  _QWORD *v6; // r12
  RTL_SRWLOCK *v7; // rax
  int i; // r14d
  __int64 v9; // rdi
  unsigned int v10; // r13d
  __int64 v11; // rdi
  unsigned int v12; // edx
  __int64 v13; // rbx
  int v15; // [rsp+28h] [rbp-30h]
  struct ITheme *v16; // [rsp+30h] [rbp-28h] BYREF
  int TlsValue; // [rsp+38h] [rbp-20h] BYREF
  RTL_SRWLOCK *v18[3]; // [rsp+40h] [rbp-18h] BYREF
  int v19; // [rsp+A0h] [rbp+48h] BYREF
  RTL_SRWLOCK *v20; // [rsp+A8h] [rbp+50h] BYREF
  DWORD v21; // [rsp+B0h] [rbp+58h] BYREF
  int v22; // [rsp+B8h] [rbp+60h] BYREF

  v20 = a2;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v21 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v21 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *p_TlsValue;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x27u,
        &WPP_0de5036f7c0a99158e115566cba9f1d5_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x27u,
        &WPP_0de5036f7c0a99158e115566cba9f1d5_Traceguids,
        &asc_1802D1660[479LL - v5],
        this);
  }
  SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList(this, 0);
  v6 = (_QWORD *)((char *)this + 280);
  v7 = (RTL_SRWLOCK *)*((_QWORD *)this + 35);
  if ( v7 )
  {
    *v6 = 0LL;
    v20 = v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  }
  if ( *v6
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 35),
        i = CoCreateInstance(
              &CLSID_ThemeManager2,
              0LL,
              1u,
              &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000,
              (LPVOID *)this + 35),
        i >= 0)
    && (i = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v6 + 24LL))(*v6, 2LL), i >= 0) )
  {
    v9 = *v6;
    LODWORD(v20) = -1;
    i = (*(__int64 (__fastcall **)(__int64, RTL_SRWLOCK **))(*(_QWORD *)v9 + 88LL))(v9, &v20);
    if ( i >= 0 )
    {
      v10 = 0;
      for ( i = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v6 + 64LL))(*v6, &v22); i >= 0; ++v10 )
      {
        if ( (int)v10 >= v22 )
          break;
        v19 = -1;
        v16 = 0LL;
        v11 = *v6;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
        if ( (*(int (__fastcall **)(__int64, _QWORD, struct ITheme **))(*(_QWORD *)v11 + 72LL))(v11, v10, &v16) >= 0
          && (*(int (__fastcall **)(struct ITheme *, int *))(*(_QWORD *)v16 + 440LL))(v16, &v19) >= 0
          && v19 > 0 )
        {
          i = SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme((RTL_SRWLOCK *)this, v16, (_DWORD)v20 == v10);
          if ( i >= 0 && (_DWORD)v20 == v10 )
          {
            wil::srwlock::lock_exclusive((RTL_SRWLOCK *)this + 36, v18);
            *((_QWORD *)this + 26) = *(_QWORD *)(*((_QWORD *)this + 27) + 8LL * *((_QWORD *)this + 28) - 8);
            Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(v18);
            Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(v18);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      }
    }
  }
  wil::srwlock::lock_exclusive((RTL_SRWLOCK *)this + 36, &v20);
  *((_DWORD *)this + 50) = 2;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v20);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *p_TlsValue;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    v15 = i;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x28u,
      &WPP_0de5036f7c0a99158e115566cba9f1d5_Traceguids,
      &asc_1802D1660[v13],
      this,
      v15);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v20);
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v21);
  return (unsigned int)i;
}
