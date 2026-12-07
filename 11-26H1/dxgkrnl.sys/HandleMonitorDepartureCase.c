/*
 * XREFs of ?HandleMonitorDepartureCase@@YAJQEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?DxgkHandleMonitorEvent@@YAJU_LUID@@IW4MONITOR_EVENT@@_KPEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@@Z
 * Callees:
 *     ??0CCD_TOPOLOGY@@QEAA@GG@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?CopyRenewScope@CCD_TOPOLOGY@@QEAAJAEBV1@@Z
 *     ?DisplayConfigHandleMonitorInvalidation@@YAJ_KPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DmmIsTargetInClientVidPnTopology@@YAJQEAXIPEAE@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?FindPathDescriptorByTarget@CCD_TOPOLOGY@@QEBAJAEBU_LUID@@IPEAI@Z
 *     ?Functionalize@CCD_TOPOLOGY@@QEAAJI_N@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Global@CCD_BTL@@SAAEAV1@XZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?Persist@CCD_TOPOLOGY@@QEAAJI@Z
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?UpdateEmergencyMonitorContext@MONITORSCOUNT_CALLBACK_CONTEXT@@QEAAJAEBU_LUID@@IW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     __security_check_cookie
 *     DxgkInvalidateMonitorConnections
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall HandleMonitorDepartureCase(
        __int64 a1,
        struct _LUID *a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a6)
{
  __int64 v7; // rsi
  __int64 v9; // rdi
  struct DXGGLOBAL *Global; // rax
  int v11; // eax
  unsigned int v12; // edi
  DXGGLOBAL *v14; // rax
  struct DXGADAPTER *v15; // rax
  DXGADAPTER *v16; // rbx
  unsigned int v17; // ebx
  int v18; // eax
  __int64 v19; // rsi
  struct DXGGLOBAL *v20; // rax
  int v21; // eax
  int v22; // eax
  struct CCD_BTL *v23; // rax
  int v24; // eax
  unsigned int v25; // esi
  int PathDescriptorByTarget; // eax
  int v27; // eax
  __int64 v28; // r8
  int v29; // eax
  __int64 v30; // rbx
  __int64 v31; // rsi
  int v32; // eax
  __int64 v33; // [rsp+20h] [rbp-E0h]
  __int64 v34; // [rsp+20h] [rbp-E0h]
  __int64 v35; // [rsp+28h] [rbp-D8h]
  __int64 v36; // [rsp+28h] [rbp-D8h]
  __int64 HighPart; // [rsp+28h] [rbp-D8h]
  __int64 LowPart; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v39[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v40; // [rsp+54h] [rbp-ACh]
  unsigned int v41; // [rsp+5Ch] [rbp-A4h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v42; // [rsp+60h] [rbp-A0h] BYREF
  void *v43[9]; // [rsp+70h] [rbp-90h] BYREF
  int v44; // [rsp+BCh] [rbp-44h]
  int v45; // [rsp+C0h] [rbp-40h]

  v7 = a4;
  v9 = a3;
  v42 = a6;
  if ( a4 == 10 && a5 == 2 )
  {
    *(_BYTE *)(a1 + 25) = 0;
    Global = DXGGLOBAL::GetGlobal();
    v11 = DXGGLOBAL::IterateAdaptersWithCallback(
            (__int64)Global,
            (__int64 (__fastcall *)(_QWORD *, __int64))DisplayConfigCountMonitorsCallback,
            a1,
            (int)v7 - 6);
    v12 = v11;
    if ( v11 < 0 )
    {
      WdLogSingleEntry1((unsigned int)(v7 - 7), v11);
      WdLogGlobalForLineNumber = 3151;
      return v12;
    }
    *(_BYTE *)(a1 + 26) = 1;
    return 0LL;
  }
  if ( a5 != 5 )
  {
    v22 = DxgkInvalidateMonitorConnections(2LL);
    if ( v22 < 0 )
    {
      WdLogSingleEntry1(4LL, v22);
      WdLogGlobalForLineNumber = 3230;
    }
    if ( (int)MONITORSCOUNT_CALLBACK_CONTEXT::UpdateEmergencyMonitorContext(a1, a2, v9) < 0 )
    {
      WdLogSingleEntry3(3LL, a2->HighPart, a2->LowPart, v9);
      WdLogGlobalForLineNumber = 3247;
    }
    if ( *(_BYTE *)(a1 + 24) )
    {
      *(_BYTE *)(a1 + 26) = 1;
      *(_BYTE *)(a1 + 31) = 1;
      CCD_TOPOLOGY::CCD_TOPOLOGY((CCD_TOPOLOGY *)v43, 8LL, 0LL);
      v23 = CCD_BTL::Global();
      v24 = CCD_TOPOLOGY::CopyRenewScope(v43, (struct CCD_BTL *)((char *)v23 + 8));
      v41 = v24;
      if ( v24 < 0 )
      {
        v30 = v7;
        v31 = v24;
        WdLogSingleEntry5(2LL, v24, a2->HighPart, a2->LowPart, v9, v30);
        LowPart = a2->LowPart;
        HighPart = a2->HighPart;
        WdLogGlobalForLineNumber = 3342;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Unable to get copy of most recent topology. (NtStatus = 0x%I64x, i_AdapterLuid = 0x%I64x%08I64x, i_TargetId = "
           "0x%I64x, i_MonitorEvent = 0x%I64x)",
          v31,
          HighPart,
          LowPart,
          v9,
          v30);
        DxgkLogCodePointPacket(0x3Du, v41, 0, 0, (__int64)*a2);
      }
      else
      {
        v25 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 474);
        if ( v25 > 1 )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 3278;
          v40 = 0LL;
          DxgkLogCodePointPacket(0x52u, v25, 0, 0, 0LL);
          CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v43);
          return 0LL;
        }
        if ( *(_DWORD *)(a1 + 20) != -1 )
        {
          *(_BYTE *)(a1 + 25) = 0;
          PathDescriptorByTarget = CCD_TOPOLOGY::FindPathDescriptorByTarget((CCD_TOPOLOGY *)v43, a2, v9, 0LL);
          if ( PathDescriptorByTarget == -1073741275 )
          {
            v44 = 1;
            v45 = 4;
            v27 = CCD_TOPOLOGY::Functionalize((CCD_TOPOLOGY *)v43, 0, 0LL);
            if ( v27 >= 0 )
            {
              v29 = CCD_TOPOLOGY::Persist((CCD_TOPOLOGY *)v43, 0LL, v28);
              if ( v29 >= 0 )
              {
                *(_DWORD *)(a1 + 32) |= 0x20u;
                *(_BYTE *)(a1 + 26) = 0;
                *(_BYTE *)(a1 + 31) = 0;
              }
              else
              {
                WdLogSingleEntry1(3LL, v29);
                WdLogGlobalForLineNumber = 3312;
              }
            }
            else
            {
              WdLogSingleEntry1(3LL, v27);
              WdLogGlobalForLineNumber = 3301;
            }
          }
          else if ( PathDescriptorByTarget < 0 )
          {
            WdLogSingleEntry2(3LL, PathDescriptorByTarget, v9);
            WdLogGlobalForLineNumber = 3331;
          }
        }
      }
      CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v43);
    }
    if ( *(_BYTE *)(a1 + 30) )
    {
      *(_BYTE *)(a1 + 25) = 0;
      *(_DWORD *)(a1 + 20) = v9;
    }
    v32 = DisplayConfigHandleMonitorInvalidation(5LL, (struct MONITORSCOUNT_CALLBACK_CONTEXT *)a1, v42);
    v17 = v32;
    if ( v32 < 0 )
    {
      WdLogSingleEntry1(4LL, v32);
      WdLogGlobalForLineNumber = 3371;
      v17 = 0;
    }
    WdLogSingleEntry1(4LL, v17);
    WdLogGlobalForLineNumber = 3375;
    return v17;
  }
  v14 = DXGGLOBAL::GetGlobal();
  v15 = DXGGLOBAL::ReferenceAdapterByLuid(v14, *a2, (unsigned __int64 *)&v42);
  v16 = v15;
  if ( !v15 )
  {
    v17 = -1073741811;
    WdLogSingleEntry3(2LL, a2->HighPart, a2->LowPart, -1073741811LL);
    v35 = a2->LowPart;
    v33 = a2->HighPart;
    WdLogGlobalForLineNumber = 3174;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to find adapter from LUID 0x%I64x%08I64x, returning 0x%I64x.",
      v33,
      v35,
      -1073741811LL,
      0LL,
      0LL);
    return v17;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v43, v15, 0LL);
  DXGADAPTER::ReleaseReference(v16);
  v18 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v43, 0LL);
  v19 = v18;
  if ( v18 >= 0 )
  {
    v39[0] = 0;
    if ( (int)DmmIsTargetInClientVidPnTopology(v16, v9, v39) >= 0 && !v39[0] )
    {
      *(_BYTE *)(a1 + 26) = 0;
    }
    COREADAPTERACCESS::Release((COREADAPTERACCESS *)v43);
    *(_BYTE *)(a1 + 25) = 0;
    v20 = DXGGLOBAL::GetGlobal();
    v21 = DXGGLOBAL::IterateAdaptersWithCallback(
            (__int64)v20,
            (__int64 (__fastcall *)(_QWORD *, __int64))DisplayConfigCountMonitorsCallback,
            a1,
            4);
    v12 = v21;
    if ( v21 >= 0 )
    {
      v12 = 0;
    }
    else
    {
      WdLogSingleEntry1(3LL, v21);
      WdLogGlobalForLineNumber = 3218;
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v43);
    return v12;
  }
  WdLogSingleEntry3(2LL, a2->HighPart, a2->LowPart, v18);
  v36 = a2->LowPart;
  v34 = a2->HighPart;
  WdLogGlobalForLineNumber = 3190;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to acquire adapter core access on adapter 0x%I64x%08I64x, NtStatus = 0x%I64x.",
    v34,
    v36,
    v19,
    0LL,
    0LL);
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v43);
  return (unsigned int)v19;
}
