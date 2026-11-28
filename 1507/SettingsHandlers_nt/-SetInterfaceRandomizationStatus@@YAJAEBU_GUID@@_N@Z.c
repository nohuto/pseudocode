/*
 * XREFs of ?SetInterfaceRandomizationStatus@@YAJAEBU_GUID@@_N@Z @ 0x1800A2110
 * Callers:
 *     ?SetValue@WiFiMacRandomizationSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180092B90 (-SetValue@WiFiMacRandomizationSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_s_guid_ @ 0x18007630C (WPP_SF_s_guid_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SetInterfaceRandomizationStatus(const struct _GUID *a1, char a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  signed int v7; // eax
  signed int v8; // edi
  int v9; // eax
  DWORD pdwNegotiatedVersion; // [rsp+30h] [rbp-30h] BYREF
  int TlsValue; // [rsp+38h] [rbp-28h] BYREF
  HANDLE phClientHandle[4]; // [rsp+40h] [rbp-20h] BYREF
  DWORD v14; // [rsp+90h] [rbp+30h] BYREF
  int v15; // [rsp+98h] [rbp+38h]

  phClientHandle[1] = (HANDLE)-2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v14 = __g_tracingTlsSlot;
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
      0x46u,
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_1802DD310[v6],
      (__int64)a1);
  }
  v7 = WlanOpenHandle(2u, 0LL, &pdwNegotiatedVersion, phClientHandle);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x80070000;
  if ( v8 >= 0 )
  {
    v15 = (a2 != 0) + 3;
    v9 = WlanPrivateSetInterface(phClientHandle[0], a1, 5LL);
    v8 = v9;
    if ( v9 > 0 )
      v8 = (unsigned __int16)v9 | 0x80070000;
    WlanCloseHandle(phClientHandle[0], 0LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return (unsigned int)v8;
}
