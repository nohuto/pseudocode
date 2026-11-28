/*
 * XREFs of ?CreateInstance@CVPNSettingsDynamicDatabase@DataModel@SystemSettings@@SAJPEBG0_NPEAPEAV123@@Z @ 0x1800A4FA0
 * Callers:
 *     ?GetProperty@CConnectionVPNItemSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800640E0 (-GetProperty@CConnectionVPNItemSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WPP_SF_s @ 0x180026B9C (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ??$Make@VCVPNSettingsDynamicDatabase@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCVPNSettingsDynamicDatabase@DataModel@SystemSettings@@@12@XZ @ 0x1800A3F90 (--$Make@VCVPNSettingsDynamicDatabase@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ?_Init@CVPNSettingsDynamicDatabase@DataModel@SystemSettings@@AEAAJPEBG0_N@Z @ 0x1800A673C (-_Init@CVPNSettingsDynamicDatabase@DataModel@SystemSettings@@AEAAJPEBG0_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CVPNSettingsDynamicDatabase::CreateInstance(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        bool a3,
        struct SystemSettings::DataModel::CVPNSettingsDynamicDatabase **a4)
{
  int *Value; // rbx
  unsigned int v9; // ecx
  __int64 v10; // rcx
  struct SystemSettings::DataModel::CVPNSettingsDynamicDatabase *v11; // rbp
  int v12; // esi
  unsigned int v13; // edx
  __int64 v14; // rdi
  SystemSettings::DataModel::CVPNSettingsDynamicDatabase *v16; // [rsp+30h] [rbp-48h] BYREF
  int TlsValue; // [rsp+38h] [rbp-40h] BYREF
  __int64 v18; // [rsp+40h] [rbp-38h]
  int *v19; // [rsp+48h] [rbp-30h]
  DWORD v20; // [rsp+98h] [rbp+20h] BYREF

  v18 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v20 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v20 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v19 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Fu,
      &WPP_5a0d222ff18def848d88b0dd8d078861_Traceguids,
      &asc_1802DDC90[v10]);
  }
  *a4 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CVPNSettingsDynamicDatabase>((__int64 *)&v16);
  v11 = v16;
  if ( v16 )
  {
    v12 = SystemSettings::DataModel::CVPNSettingsDynamicDatabase::_Init(v16, a1, a2, a3);
    if ( v12 >= 0 )
    {
      v16 = 0LL;
      *a4 = v11;
    }
  }
  else
  {
    v12 = -2147024882;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v13 = 5 * *Value;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x30u,
      &WPP_5a0d222ff18def848d88b0dd8d078861_Traceguids,
      &asc_1802DDC90[v14],
      v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v20);
  return (unsigned int)v12;
}
