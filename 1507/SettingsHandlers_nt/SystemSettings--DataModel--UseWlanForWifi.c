/*
 * XREFs of SystemSettings::DataModel::UseWlanForWifi @ 0x180074DB8
 * Callers:
 *     ??0CInternetSharingEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x18006C304 (--0CInternetSharingEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CInternetSharingError@DataModel@SystemSettings@@QEAA@XZ @ 0x18006C498 (--0CInternetSharingError@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_s @ 0x180026B9C (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::UseWlanForWifi(_BYTE *a1)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  __int64 v4; // rcx
  PVOID *v5; // rcx
  unsigned int v6; // edx
  __int64 v7; // rdx
  unsigned int v8; // edi
  unsigned int v9; // edx
  __int64 v10; // rsi
  int pvData; // [rsp+80h] [rbp+30h] BYREF
  DWORD v13; // [rsp+88h] [rbp+38h] BYREF
  DWORD pcbData; // [rsp+90h] [rbp+40h] BYREF
  int TlsValue; // [rsp+98h] [rbp+48h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      v4 = 0LL;
    else
      v4 = 479LL - v3;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
      &asc_1802D8060[v4]);
  }
  *a1 = 0;
  pvData = 0;
  pcbData = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Settings\\Network",
         L"WiFiToWlan",
         0x10u,
         0LL,
         &pvData,
         &pcbData) )
  {
    v8 = -2147467259;
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  else
  {
    v5 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v6 = 5 * (*Value + 1);
      if ( v6 > 0x1E1 )
        v7 = 0LL;
      else
        v7 = 479LL - v6;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        11,
        (unsigned int)&WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        (unsigned int)&asc_1802D8060[v7],
        pvData);
      v5 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( pvData == 1 )
    {
      *a1 = 1;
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
    WPP_SF_sD(
      (unsigned int)v5[2],
      12,
      (unsigned int)&WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
      (unsigned int)&asc_1802D8060[v10],
      v8);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return v8;
}
