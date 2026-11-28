/*
 * XREFs of ?SetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801DF300
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800213C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800BF440 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?AltTabFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z @ 0x1801DE7E8 (-AltTabFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?Instance@VirtualDesktopsSettingsTelemetry@@KAPEAV1@XZ @ 0x1801DF0D8 (-Instance@VirtualDesktopsSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?NotifySettingChanged@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1801DF160 (-NotifySettingChanged@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJW4SETTIN.c)
 *     SHRegSetDWORDW @ 0x1801F7B50 (SHRegSetDWORDW.c)
 */

__int64 __fastcall SystemSettings::VirtualDesktops::AltTabFilter::SetValue(
        __int64 bIgnoreCase,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int *Value; // rax
  int *p_TlsValue; // rdi
  unsigned __int8 v6; // r14
  unsigned int v7; // ecx
  int ResourceStringById; // ebx
  unsigned __int16 **v9; // r8
  const WCHAR *StringRawBuffer; // rax
  __int64 v11; // r9
  wil::TraceLoggingProvider *v12; // rax
  VirtualDesktopsSettingsTelemetry *v13; // rcx
  unsigned int v14; // edx
  __int64 v15; // rsi
  int v17; // [rsp+28h] [rbp-28h]
  LPCWCH lpString1; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h]
  __int64 v20; // [rsp+40h] [rbp-10h]
  DWORD v21; // [rsp+98h] [rbp+48h] BYREF
  int TlsValue; // [rsp+A0h] [rbp+50h] BYREF
  HSTRING string; // [rsp+A8h] [rbp+58h] BYREF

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
  v6 = 1;
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *p_TlsValue;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        &WPP_6e79a523180ca6af0d3eaf4e6d0b4a88_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        bIgnoreCase);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        &WPP_6e79a523180ca6af0d3eaf4e6d0b4a88_Traceguids,
        &asc_180301330[479LL - v7],
        bIgnoreCase);
  }
  ResourceStringById = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
                         a2,
                         &string);
  if ( ResourceStringById >= 0 )
  {
    lpString1 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v19 = -1LL;
    v20 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_VirtualDesktops_AltTabFilter_On",
                           (STRSAFE_LPWSTR *)&lpString1,
                           v9);
    if ( ResourceStringById >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(lpString1, -1, StringRawBuffer, -1, 0) == 2 )
      {
        v11 = 1LL;
      }
      else
      {
        v6 = 0;
        v11 = 0LL;
      }
      ResourceStringById = SHRegSetDWORDW(
                             -2147483647LL,
                             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                             L"VirtualDesktopAltTabFilter",
                             v11);
      if ( ResourceStringById >= 0 )
      {
        ResourceStringById = SystemSettings::VirtualDesktops::DropDownBooleanSettingHelper::NotifySettingChanged(
                               bIgnoreCase + 184,
                               6u);
        v12 = VirtualDesktopsSettingsTelemetry::Instance();
        if ( wil::TraceLoggingProvider::IsEnabled_(v12) )
        {
          VirtualDesktopsSettingsTelemetry::Instance();
          VirtualDesktopsSettingsTelemetry::AltTabFilterChanged_(v13, v6);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v14 = 5 * *p_TlsValue;
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    v17 = ResourceStringById;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x13u,
      &WPP_6e79a523180ca6af0d3eaf4e6d0b4a88_Traceguids,
      &asc_180301330[v15],
      bIgnoreCase,
      v17);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v21);
  return (unsigned int)ResourceStringById;
}
