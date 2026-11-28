/*
 * XREFs of ?SetApnValue@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x18007CA78
 * Callers:
 *     ?SetProperty@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18007CCD0 (-SetProperty@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspecta.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ??A?$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V?$CElementTraits@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAAEAPEAUACCESS_POINT_INFO@DataModel@SystemSettings@@_K@Z @ 0x180078D54 (--A-$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V-$CElementTraits@PEAUACCESS_POIN.c)
 *     ?_UpdateProfileFromApnListItem@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180083704 (-_UpdateProfileFromApnListItem@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z @ 0x18009F3B4 (-ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::SetApnValue(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        LPCWCH lpString1)
{
  int *Value; // rdi
  unsigned int v5; // ecx
  int updated; // ebp
  unsigned __int64 v7; // rbx
  __int64 v8; // rax
  unsigned int v9; // edx
  __int64 v10; // r14
  int v12; // [rsp+28h] [rbp-50h]
  DWORD v13; // [rsp+80h] [rbp+8h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v15; // [rsp+98h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v15 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x54u,
        &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x54u,
        &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
        &asc_1802D9D70[479LL - v5],
        this);
  }
  updated = 0;
  *((_BYTE *)this + 225) = 0;
  v7 = 0LL;
  if ( *((_QWORD *)this + 105) )
  {
    while ( 1 )
    {
      v8 = ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
             (_QWORD *)this + 104,
             v7);
      if ( CompareStringOrdinal(lpString1, -1, *(LPCWCH *)(*(_QWORD *)v8 + 72LL), -1, 0) == 2 )
        break;
      if ( ++v7 >= *((_QWORD *)this + 105) )
        goto LABEL_19;
    }
    *((_QWORD *)this + 29) = v7;
    updated = SystemSettings::DataModel::CAccessPointListSetting::_UpdateProfileFromApnListItem(this);
    if ( updated >= 0 )
    {
      updated = ApplyMbnProfile(
                  *((_BYTE *)this + 228),
                  (SystemSettings::DataModel::CAccessPointListSetting *)((char *)this + 864),
                  (const struct _GUID *)((char *)this + 248));
      if ( updated >= 0 )
      {
        if ( v7 == *((_QWORD *)this + 105) - 1LL )
          *((_BYTE *)this + 225) = 1;
        SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 4, (const WCHAR *)&stru_1802D97C0);
        SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 4, (const WCHAR *)&stru_1802D97E8);
        SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 4, (const WCHAR *)&stru_1802D9830);
      }
    }
  }
LABEL_19:
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 4, (const WCHAR *)&stru_18026F618);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    v12 = updated;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x55u,
      &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
      &asc_1802D9D70[v10],
      this,
      v12,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return (unsigned int)updated;
}
