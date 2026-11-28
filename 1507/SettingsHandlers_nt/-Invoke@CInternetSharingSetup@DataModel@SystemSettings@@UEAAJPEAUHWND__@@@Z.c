/*
 * XREFs of ?Invoke@CInternetSharingSetup@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180071ED0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     ?SetErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAXW4ErrorType@123@@Z @ 0x180072F70 (-SetErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAXW4ErrorType@123@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CInternetSharingSetup::Invoke(
        SystemSettings::DataModel::CInternetSharingSetup *this,
        HWND a2)
{
  int *Value; // rsi
  unsigned int v4; // ecx
  unsigned int v5; // ebp
  BOOL IsStringEmpty; // eax
  UINT32 StringLen; // eax
  PCWSTR StringRawBuffer; // rax
  WCHAR v9; // cx
  __int64 v10; // rdx
  DWORD v12; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v14; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x83u,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x83u,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        &asc_1802D8060[479LL - v4],
        this);
  }
  v5 = 0;
  if ( !*((_BYTE *)this + 224)
    || (IsStringEmpty = WindowsIsStringEmpty(*((HSTRING *)this + 29)), byte_180371054 = 1, !IsStringEmpty) )
  {
    byte_180371054 = 0;
  }
  if ( !*((_BYTE *)this + 225)
    || (StringLen = WindowsGetStringLen(*((HSTRING *)this + 30)), BYTE6(qword_18037104C) = 1, StringLen >= 8) )
  {
    BYTE6(qword_18037104C) = 0;
  }
  if ( *((_BYTE *)this + 225)
    && (StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 30), 0LL), (v9 = *StringRawBuffer) != 0) )
  {
    v10 = 0LL;
    while ( (unsigned __int16)(v9 - 32) <= 0x5Eu )
    {
      v9 = StringRawBuffer[++v10];
      if ( !v9 )
        goto LABEL_23;
    }
    HIBYTE(qword_18037104C) = 1;
  }
  else
  {
LABEL_23:
    HIBYTE(qword_18037104C) = 0;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802D7250);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802D7210);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802D72B8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802D7288);
  if ( byte_18037102A
    && (*((_BYTE *)this + 224) || *((_BYTE *)this + 225))
    && !HIWORD(qword_18037104C)
    && !byte_180371054 )
  {
    (*(void (__fastcall **)(SystemSettings::DataModel::CInternetSharingSetup *, SystemSettings::DataModel::CInternetSharingSetup *))(*(_QWORD *)this + 192LL))(
      this,
      this);
  }
  else if ( *((_BYTE *)this + 224) || *((_BYTE *)this + 225) )
  {
    SystemSettings::DataModel::CInternetSharingSingleton::SetErrorState(
      &SystemSettings::DataModel::g_InternetSharingSingleton,
      1LL);
    v5 = -2147467259;
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return v5;
}
