/*
 * XREFs of ?ActivateTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAUIThemeManager2@@@Z @ 0x180028808
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x18002ADA0 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002E66C (WPP_SF_sqS.c)
 *     ?ClearHighContrastNormalModeInternal@@YAJ_N@Z @ 0x180204074 (-ClearHighContrastNormalModeInternal@@YAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::ActivateTheme(
        SystemSettings::DataModel::CHighContrastTheme *this,
        struct ITheme *a2,
        struct IThemeManager2 *a3)
{
  int *Value; // rax
  bool v7; // cl
  int *p_TlsValue; // rdi
  int v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // edx
  __int64 v12; // rsi
  __int64 v14; // [rsp+28h] [rbp-18h]
  __int64 v15; // [rsp+30h] [rbp-10h] BYREF
  __int64 v16; // [rsp+38h] [rbp-8h]
  DWORD v17; // [rsp+78h] [rbp+38h] BYREF
  int TlsValue; // [rsp+88h] [rbp+48h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    WPP_SF_sqS(*((_QWORD *)WPP_GLOBAL_Control + 2), (char)this, *((_QWORD *)this + 29));
  if ( a2 )
    v9 = (*(__int64 (__fastcall **)(struct IThemeManager2 *, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)a3 + 160LL))(
           a3,
           0LL,
           *((_QWORD *)this + 29),
           0LL,
           0);
  else
    v9 = ClearHighContrastNormalModeInternal(v7);
  v10 = v9;
  if ( v9 >= 0 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"CanApply");
    v15 = 0LL;
    v16 = 0LL;
    LODWORD(v16) = *((_DWORD *)this + 56);
    v15 = 0x100000010LL;
    WinSqmAddToStreamEx(0LL, 11953LL, 1LL, &v15, 0);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *p_TlsValue;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    LODWORD(v14) = v10;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      &WPP_0de5036f7c0a99158e115566cba9f1d5_Traceguids,
      &asc_1802D1660[v12],
      this,
      v14);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return v10;
}
