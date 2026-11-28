/*
 * XREFs of ?GetWlanNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800A1A74
 * Callers:
 *     ?GetDataUsageHelper@@YAJW4_WCM_MEDIA_TYPE@@AEBU_GUID@@PEAPEAUIDataUsage@@PEAPEAUHINSTANCE__@@@Z @ 0x1800A020C (-GetDataUsageHelper@@YAJW4_WCM_MEDIA_TYPE@@AEBU_GUID@@PEAPEAUIDataUsage@@PEAPEAUHINSTANCE__@@@Z.c)
 *     ?IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z @ 0x1800A1CF4 (-IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z.c)
 *     ?SetMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@_N@Z @ 0x1800A2280 (-SetMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@_N@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18001D568 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     WPP_SF_sS @ 0x180026BF8 (WPP_SF_sS.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     WPP_SF_s_guid_ @ 0x18007630C (WPP_SF_s_guid_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetWlanNetworkProfileName(const struct _GUID *a1, unsigned __int16 **a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  signed int v7; // eax
  int v8; // edi
  signed int v9; // eax
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  const unsigned __int16 *v12; // r8
  unsigned __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned int v16; // edx
  __int64 v17; // rsi
  PDWORD pdwDataSize; // [rsp+20h] [rbp-50h]
  PVOID pMemory; // [rsp+40h] [rbp-30h] BYREF
  int TlsValue; // [rsp+48h] [rbp-28h] BYREF
  HANDLE phClientHandle[4]; // [rsp+50h] [rbp-20h] BYREF
  DWORD v23; // [rsp+B8h] [rbp+48h] BYREF
  DWORD pdwNegotiatedVersion; // [rsp+C0h] [rbp+50h] BYREF
  DWORD v25; // [rsp+C8h] [rbp+58h] BYREF

  phClientHandle[1] = (HANDLE)-2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v23 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v23 = __g_tracingTlsSlot;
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
      0x34u,
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_1802DD310[v6],
      (__int64)a1);
  }
  *a2 = 0LL;
  v7 = WlanOpenHandle(2u, 0LL, &pdwNegotiatedVersion, phClientHandle);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x80070000;
  if ( v8 >= 0 )
  {
    v9 = WlanQueryInterface(phClientHandle[0], a1, wlan_intf_opcode_current_connection, 0LL, &v25, &pMemory, 0LL);
    v8 = v9;
    if ( v9 > 0 )
      v8 = (unsigned __int16)v9 | 0x80070000;
    if ( v8 >= 0 )
    {
      *((_WORD *)pMemory + 259) = 0;
      v12 = (const unsigned __int16 *)((char *)pMemory + 8);
      v13 = -1LL;
      do
        ++v13;
      while ( v12[v13] );
      v8 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, v12, v13, (__int64)pdwDataSize, a2);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v14 = (unsigned int)(5 * (*Value + 1));
        if ( (unsigned int)v14 > 0x1E1 )
          v15 = 0LL;
        else
          v15 = 479 - v14;
        WPP_SF_sS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x35u,
          &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
          &asc_1802DD310[v15],
          (const wchar_t *)pMemory + 4);
      }
      WlanFreeMemory(pMemory);
    }
    WlanCloseHandle(phClientHandle[0], 0LL);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v16 = 5 * *Value;
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    LODWORD(pdwDataSize) = v8;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x36u,
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_1802DD310[v17],
      pdwDataSize);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v23);
  return (unsigned int)v8;
}
