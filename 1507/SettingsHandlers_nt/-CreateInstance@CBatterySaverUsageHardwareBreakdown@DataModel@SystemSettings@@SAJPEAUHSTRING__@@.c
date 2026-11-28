/*
 * XREFs of ?CreateInstance@CBatterySaverUsageHardwareBreakdown@DataModel@SystemSettings@@SAJPEAUHSTRING__@@W4BatteryUsageCategory@23@PEAPEAV123@@Z @ 0x18004E984
 * Callers:
 *     ?GetSetting@CBatterySaverAppDetailsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180055380 (-GetSetting@CBatterySaverAppDetailsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_K@Z @ 0x18000C724 (--2@YAPEAX_K@Z.c)
 *     WPP_SF_s @ 0x180026B9C (WPP_SF_s.c)
 *     ??$Make@VCBatterySaverUsageHardwareBreakdown@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBatterySaverUsageHardwareBreakdown@DataModel@SystemSettings@@@12@XZ @ 0x180049CA4 (--$Make@VCBatterySaverUsageHardwareBreakdown@DataModel@SystemSettings@@@Details@WRL@Microsoft@@Y.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageHardwareBreakdown::CreateInstance(
        __int64 a1,
        int a2,
        __int64 *a3)
{
  int *Value; // rbx
  unsigned int v7; // ecx
  __int64 v8; // rcx
  unsigned int v9; // esi
  unsigned int v10; // edx
  __int64 v11; // rdi
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  __int64 v14; // rax
  unsigned int v15; // ecx
  __int64 v16; // rdi
  __int64 v18; // [rsp+30h] [rbp-30h] BYREF
  int TlsValue; // [rsp+38h] [rbp-28h] BYREF
  __int64 v20; // [rsp+40h] [rbp-20h]
  int *v21; // [rsp+48h] [rbp-18h]
  _QWORD *v22; // [rsp+50h] [rbp-10h]
  DWORD v23; // [rsp+98h] [rbp+38h] BYREF

  v20 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v23 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v23 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v21 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xF3u,
      &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
      &asc_180271260[v8]);
  }
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CBatterySaverUsageHardwareBreakdown>(&v18);
  if ( v18 )
  {
    v12 = operator new(0x18uLL);
    v13 = v12;
    v22 = v12;
    if ( v12 )
    {
      *(_DWORD *)v12 = 2;
      v12[1] = SystemSettings::DataModel::CBatterySaverUsageHardwareBreakdown::CreateInstance;
      *((_DWORD *)v12 + 4) = a2;
    }
    else
    {
      v13 = 0LL;
    }
    *(_QWORD *)(v18 + 64) = v13;
    *(_QWORD *)(v18 + 216) = a1;
    *(_DWORD *)(v18 + 224) = 1;
    v14 = v18;
    v18 = 0LL;
    *a3 = v14;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v15 = 5 * *Value;
      if ( v15 > 0x1E1 )
        v16 = 0LL;
      else
        v16 = 479LL - v15;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        245,
        (unsigned int)&WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        (unsigned int)&asc_180271260[v16],
        0);
    }
    v9 = 0;
  }
  else
  {
    v9 = -2147024882;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v10 = 5 * *Value;
      if ( v10 > 0x1E1 )
        v11 = 0LL;
      else
        v11 = 479LL - v10;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        244,
        (unsigned int)&WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        (unsigned int)&asc_180271260[v11],
        14);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v23);
  return v9;
}
