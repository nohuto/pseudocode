/*
 * XREFs of ?DoGenericAsyncWork@CConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18008AB40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ?RefreshSingleCachedProfile@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x180091628 (-RefreshSingleCachedProfile@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CConnectionForgetNetworkProfileSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CConnectionForgetNetworkProfileSetting *this)
{
  int *Value; // r14
  PVOID *v3; // r10
  unsigned int v4; // ecx
  int v5; // ebx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  int refreshed; // r8d
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // ecx
  __int64 v12; // r15
  __int64 v13; // [rsp+20h] [rbp-58h]
  int v14; // [rsp+28h] [rbp-50h]
  DWORD v15; // [rsp+80h] [rbp+8h] BYREF
  int TlsValue; // [rsp+88h] [rbp+10h] BYREF
  int *v17; // [rsp+90h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17 = Value;
  if ( Value )
    ++*Value;
  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xA5u,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xA5u,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        &asc_1802DA530[479LL - v4],
        this);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  v5 = 0;
  if ( *((_BYTE *)this + 201) )
    goto LABEL_27;
  *((_BYTE *)this + 201) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802DB468);
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 24) + 40LL))(
         *((_QWORD *)this + 24),
         *(_QWORD *)(*((_QWORD *)this + 26) + 232LL));
  if ( v5 < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v6 = 5 * (*Value + 1);
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    LODWORD(v13) = v5;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xA6u,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v7],
      v13);
  }
  refreshed = SystemSettings::DataModel::CNetworkProfileHelperSingleton::RefreshSingleCachedProfile(
                *((SystemSettings::DataModel::CNetworkProfileHelperSingleton **)this + 24),
                *(const unsigned __int16 **)(*((_QWORD *)this + 26) + 232LL));
  if ( refreshed >= 0 )
    goto LABEL_26;
  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_33;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v9 = (unsigned int)(5 * (*Value + 1));
    if ( (unsigned int)v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479 - v9;
    LODWORD(v13) = refreshed;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xA7u,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v10],
      v13);
LABEL_26:
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_27:
  if ( v3 != &WPP_GLOBAL_Control && *((char *)v3 + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    v14 = v5;
    WPP_SF_sqd(
      (TRACEHANDLE)v3[2],
      0xA8u,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v12],
      this,
      v14,
      -2LL);
  }
LABEL_33:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
}
