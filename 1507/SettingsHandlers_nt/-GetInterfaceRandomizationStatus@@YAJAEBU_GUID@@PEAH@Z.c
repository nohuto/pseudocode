/*
 * XREFs of ?GetInterfaceRandomizationStatus@@YAJAEBU_GUID@@PEAH@Z @ 0x1800A08A0
 * Callers:
 *     ?RePopulateSettingValues@WiFiMacRandomizationSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18009127C (-RePopulateSettingValues@WiFiMacRandomizationSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Initialize@WiFiMacRandomizationSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180094814 (-_Initialize@WiFiMacRandomizationSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     WPP_SF_s_guid_ @ 0x18007630C (WPP_SF_s_guid_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetInterfaceRandomizationStatus(const struct _GUID *a1, int *a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  signed int v7; // eax
  signed int v8; // edi
  int v9; // eax
  PVOID v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rsi
  __int64 v14; // [rsp+20h] [rbp-40h]
  int TlsValue; // [rsp+30h] [rbp-30h] BYREF
  PVOID pMemory; // [rsp+38h] [rbp-28h] BYREF
  HANDLE phClientHandle[4]; // [rsp+40h] [rbp-20h] BYREF
  int v18; // [rsp+98h] [rbp+38h] BYREF
  DWORD v19; // [rsp+A0h] [rbp+40h] BYREF
  DWORD pdwNegotiatedVersion; // [rsp+A8h] [rbp+48h] BYREF

  phClientHandle[1] = (HANDLE)-2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  phClientHandle[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_s_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x44u,
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_1802DD310[v6],
      (__int64)a1);
  }
  *a2 = 1;
  v7 = WlanOpenHandle(2u, 0LL, &pdwNegotiatedVersion, phClientHandle);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x80070000;
  if ( v8 >= 0 )
  {
    v18 = 0;
    pMemory = 0LL;
    v9 = WlanPrivateQueryInterface(phClientHandle[0], a1, 5LL, &v18, &pMemory);
    v8 = v9;
    if ( v9 > 0 )
      v8 = (unsigned __int16)v9 | 0x80070000;
    if ( v8 >= 0 )
    {
      v10 = pMemory;
      if ( v18 == 4 )
        *a2 = *(_DWORD *)pMemory;
      else
        v8 = -2147418113;
      WlanFreeMemory(v10);
    }
    WlanCloseHandle(phClientHandle[0], 0LL);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    LODWORD(v14) = v8;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x45u,
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_1802DD310[v12],
      v14);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return (unsigned int)v8;
}
