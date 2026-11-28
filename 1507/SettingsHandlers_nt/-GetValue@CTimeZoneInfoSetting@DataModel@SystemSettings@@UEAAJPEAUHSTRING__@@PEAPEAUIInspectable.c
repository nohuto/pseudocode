/*
 * XREFs of ?GetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E9170
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18001F91C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ @ 0x1800E8E48 (-GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ.c)
 *     ?GetTimeZoneStringVector@CTimeZoneLogicSingleton@@QEAAJPEAPEAUIInspectable@@@Z @ 0x1800E8EB0 (-GetTimeZoneStringVector@CTimeZoneLogicSingleton@@QEAAJPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTimeZoneInfoSetting::GetValue(
        SystemSettings::DataModel::CTimeZoneInfoSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rax
  const unsigned __int16 *v7; // r8
  int *p_TlsValue; // rdi
  unsigned int v9; // ecx
  _RTL_CRITICAL_SECTION *v10; // rcx
  const unsigned __int16 *v11; // r8
  const WCHAR *CurrentTimeZoneDisplayName; // rax
  unsigned int String; // ebp
  CTimeZoneLogicSingleton *v14; // rcx
  unsigned int v15; // edx
  __int64 v16; // rsi
  unsigned int v18; // [rsp+28h] [rbp-30h]
  DWORD v19; // [rsp+70h] [rbp+18h] BYREF
  int TlsValue; // [rsp+78h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *p_TlsValue;
    if ( v9 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        &WPP_0411257c7414d1a430a3e880aa63c8af_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        &WPP_0411257c7414d1a430a3e880aa63c8af_Traceguids,
        &asc_1802E3BF0[479LL - v9],
        this);
  }
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v7) )
  {
    CurrentTimeZoneDisplayName = CTimeZoneLogicSingleton::GetCurrentTimeZoneDisplayName(v10);
    String = SystemSettings::DataModel::PropValueHelper::CreateString(CurrentTimeZoneDisplayName, a3);
    (*(void (__fastcall **)(SystemSettings::DataModel::CTimeZoneInfoSetting *, SystemSettings::DataModel::CTimeZoneInfoSetting *))(*(_QWORD *)this + 264LL))(
      this,
      this);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"PossibleValues", v11) )
  {
    String = CTimeZoneLogicSingleton::GetTimeZoneStringVector(v14, a3);
    (*(void (__fastcall **)(SystemSettings::DataModel::CTimeZoneInfoSetting *, SystemSettings::DataModel::CTimeZoneInfoSetting *))(*(_QWORD *)this + 264LL))(
      this,
      this);
  }
  else
  {
    String = -2147024809;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *p_TlsValue;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    v18 = String;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      &WPP_0411257c7414d1a430a3e880aa63c8af_Traceguids,
      &asc_1802E3BF0[v16],
      this,
      v18);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return String;
}
