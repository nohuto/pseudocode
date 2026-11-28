/*
 * XREFs of ?IsRegKeyPresent@CFakeRegistryProfileHelper@DataModel@SystemSettings@@SA_NXZ @ 0x180090AC8
 * Callers:
 *     ?GetNetworkProfileHelper@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18008CD9C (-GetNetworkProfileHelper@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_s @ 0x180026B9C (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ?InternalClose@?$HandleT@URegistryHandleTraits@HandleTraits@DataModel@SystemSettings@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1800900C0 (-InternalClose@-$HandleT@URegistryHandleTraits@HandleTraits@DataModel@SystemSettings@@@Wrappers@.c)
 */

// Hidden C++ exception states: #wind=3
unsigned __int8 SystemSettings::DataModel::CFakeRegistryProfileHelper::IsRegKeyPresent(void)
{
  int *Value; // rbx
  unsigned int v1; // ecx
  __int64 v2; // rcx
  LSTATUS v3; // eax
  signed int v4; // r8d
  PVOID *v5; // rcx
  unsigned int v6; // edx
  __int64 v7; // rdx
  unsigned __int8 v8; // di
  unsigned int v9; // edx
  __int64 v10; // rsi
  int LastError; // eax
  PHKEY phkResult; // [rsp+20h] [rbp-30h]
  void **v14; // [rsp+38h] [rbp-18h] BYREF
  HKEY v15; // [rsp+40h] [rbp-10h] BYREF
  DWORD v16; // [rsp+80h] [rbp+30h] BYREF
  int TlsValue; // [rsp+88h] [rbp+38h] BYREF
  int *v18; // [rsp+90h] [rbp+40h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v18 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v1 = 5 * *Value;
    if ( v1 > 0x1E1 )
      v2 = 0LL;
    else
      v2 = 479LL - v1;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x31u,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v2]);
  }
  v14 = &Microsoft::WRL::Wrappers::HandleT<SystemSettings::DataModel::HandleTraits::RegistryHandleTraits>::`vftable';
  v15 = 0LL;
  v3 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\SystemSettings\\ForgetNetworkFakeWifiProfiles",
         0,
         0x20019u,
         &v15);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 >= 0 )
  {
    v8 = 1;
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  else
  {
    v5 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      v6 = 5 * (*Value + 1);
      if ( v6 > 0x1E1 )
        v7 = 0LL;
      else
        v7 = 479LL - v6;
      LODWORD(phkResult) = v4;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x32u,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        &asc_1802DA530[v7],
        phkResult);
      v5 = (PVOID *)WPP_GLOBAL_Control;
    }
    v8 = 0;
  }
  if ( v5 != &WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    LODWORD(phkResult) = v8;
    WPP_SF_sD(
      (TRACEHANDLE)v5[2],
      0x33u,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v10],
      phkResult);
  }
  v14 = &Microsoft::WRL::Wrappers::HandleT<SystemSettings::DataModel::HandleTraits::RegistryHandleTraits>::`vftable';
  if ( v15 )
  {
    if ( !Microsoft::WRL::Wrappers::HandleT<SystemSettings::DataModel::HandleTraits::RegistryHandleTraits>::InternalClose((__int64)&v14) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      __debugbreak();
    }
    v15 = 0LL;
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return v8;
}
