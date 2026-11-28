/*
 * XREFs of ?Invoke@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18007BCA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_CheckError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18007F178 (-_CheckError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_SetErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180082AE8 (-_SetErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_ValidateData@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180083C30 (-_ValidateData@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CMbnPinSetting::Invoke(RTL_SRWLOCK *this, HWND a2)
{
  int *Value; // r15
  unsigned int v4; // ecx
  int v5; // edi
  int v6; // edx
  int v7; // edx
  PVOID Ptr; // r14
  __int64 (__fastcall *v9)(PVOID, PVOID, RTL_SRWLOCK *); // rdi
  int v10; // eax
  unsigned int v11; // edx
  __int64 v12; // r12
  DWORD v14; // [rsp+80h] [rbp+8h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v16; // [rsp+98h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v16 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x28u,
        &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &this[-8]);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x28u,
        &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
        &asc_1802D9D70[479LL - v4],
        &this[-8]);
  }
  v5 = 0;
  if ( *((_DWORD *)this[8].Ptr + 5) == 1 )
  {
    v5 = SystemSettings::DataModel::CMbnPinSetting::_ValidateData((SystemSettings::DataModel::CMbnPinSetting *)&this[-8]);
    if ( v5 < 0 )
      goto LABEL_22;
  }
  BYTE4(this[41].Ptr) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802D0A98);
  v6 = *((_DWORD *)this[8].Ptr + 5);
  if ( !v6 )
  {
    Ptr = this[26].Ptr;
    v9 = *(__int64 (__fastcall **)(PVOID, PVOID, RTL_SRWLOCK *))(*(_QWORD *)Ptr + 64LL);
LABEL_18:
    v10 = v9(Ptr, this[29].Ptr, this + 27);
    goto LABEL_19;
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    if ( v7 != 1 )
      goto LABEL_20;
    Ptr = this[26].Ptr;
    v9 = *(__int64 (__fastcall **)(PVOID, PVOID, RTL_SRWLOCK *))(*(_QWORD *)Ptr + 72LL);
    goto LABEL_18;
  }
  v10 = (*(__int64 (__fastcall **)(PVOID, PVOID, PVOID, RTL_SRWLOCK *))(*(_QWORD *)this[26].Ptr + 88LL))(
          this[26].Ptr,
          this[29].Ptr,
          this[32].Ptr,
          this + 27);
LABEL_19:
  v5 = v10;
LABEL_20:
  if ( v5 < 0 )
  {
    BYTE4(this[41].Ptr) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802D0A98);
    SystemSettings::DataModel::CMbnPinSetting::_CheckError((SystemSettings::DataModel::CMbnPinSetting *)&this[-8]);
LABEL_22:
    SystemSettings::DataModel::CMbnPinSetting::_SetErrorMessage((SystemSettings::DataModel::CMbnPinSetting *)&this[-8]);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x29u,
      &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
      &asc_1802D9D70[v12],
      &this[-8],
      v5,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return (unsigned int)v5;
}
