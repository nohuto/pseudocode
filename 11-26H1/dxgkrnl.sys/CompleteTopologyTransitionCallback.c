/*
 * XREFs of ?CompleteTopologyTransitionCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?DmmEnumClientVidPnPathTargetsFromSource@@YAJQEAXI_KQEAI@Z
 *     ?DmmGetVideoOutputTechnology@@YAJQEAXIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@1@Z
 *     ?MonitorCleanUpFromSimulatedMonitor@@YAXPEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?MonitorCreateSimulatedMonitor@@YAJPEAXIW4_DMM_VIDPN_MONITOR_TYPE@@PEAUHDXGMONITOR__@@0EPEAPEAU2@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CompleteTopologyTransitionCallback(struct DXGADAPTER *a1, _QWORD *a2)
{
  GUID *v2; // r12
  int v5; // r8d
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // edi
  __int64 v11; // rax
  __int64 v13; // r15
  __int64 i; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rsi
  __int64 v19; // rax
  MONITOR_MGR *v20; // r10
  int MonitorInstance; // eax
  _QWORD *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // r9
  __int64 v28; // [rsp+20h] [rbp-E0h]
  __int64 v29; // [rsp+30h] [rbp-D0h]
  unsigned int v30; // [rsp+50h] [rbp-B0h] BYREF
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v31; // [rsp+54h] [rbp-ACh] BYREF
  void *v32; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A0h]
  _BYTE v34[144]; // [rsp+70h] [rbp-90h] BYREF
  void *retaddr; // [rsp+148h] [rbp+48h]

  v2 = (GUID *)a2[1];
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v34, a1, 0LL);
  v6 = COREADAPTERACCESS::AcquireExclusive((__int64)v34, v5 + 1, v5);
  v10 = v6;
  if ( v6 < 0 )
  {
    if ( v6 != -1073741130 )
    {
      goto LABEL_3;
    }
    v22 = (_QWORD *)WdLogNewEntry5_WdTrace(v8, v7, v9);
    v22[3] = a1;
    v22[4] = *((int *)a1 + 104);
    v22[5] = *((unsigned int *)a1 + 103);
    WdLogGlobalForLineNumber = 8689;
    goto LABEL_9;
  }
  v11 = *((_QWORD *)a1 + 404);
  v10 = 0;
  if ( v11 )
  {
    if ( *(_DWORD *)(v11 + 96) )
    {
      do
      {
        v30 = -1;
        v13 = 1LL;
        for ( i = 0LL; (int)DmmEnumClientVidPnPathTargetsFromSource(a1, v10, i, &v30) >= 0 && v30 != -1; i = v13++ )
        {
          v31 = D3DKMDT_VOT_UNINITIALIZED;
          DmmGetVideoOutputTechnology(a1, v30, 0LL, &v31);
          if ( v31 == D3DKMDT_VOT_MIRACAST )
          {
            if ( *(_DWORD *)a2 || *((_DWORD *)a2 + 1) )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 8723;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"(pTransContext->ActiveMiracastAdapterLuid.LowPart == 0) && (pTransContext->ActiveMiracastAdapterLuid.HighPart == 0)",
                8723LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            *a2 = *(_QWORD *)((char *)a1 + 412);
          }
          v18 = v30;
          v19 = WdLogNewEntry5_WdTrace(v16, v15, v17);
          *(_QWORD *)(v19 + 24) = v18;
          *(_QWORD *)(v19 + 32) = a1;
          WdLogGlobalForLineNumber = 2175;
          if ( (_DWORD)v18 != -1 )
          {
            if ( !*((_QWORD *)a1 + 404) )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 2197;
            }
            if ( *(_QWORD *)(*((_QWORD *)a1 + 404) + 112LL) )
            {
              v32 = retaddr;
              v33 = 0LL;
              MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v32);
              MonitorInstance = MONITOR_MGR::_GetMonitorInstance(v20, v18, 0, (struct MONITOR_REF_ACCESSOR *)&v32);
              if ( MonitorInstance == -1073741275 )
              {
                if ( v33 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 2221;
                }
                MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v32);
                v26 = WdLogNewEntry5_WdTrace(v24, v23, v25);
                *(_QWORD *)(v26 + 24) = a1;
                *(_QWORD *)(v26 + 32) = v30;
                WdLogGlobalForLineNumber = 8741;
                MonitorCreateSimulatedMonitor((__int64)a1, v30, 4LL, v27, v28, 0, v29, v2);
              }
              else
              {
                if ( MonitorInstance >= 0 && !v33 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 2228;
                }
                MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v32);
              }
            }
            else
            {
              WdLogSingleEntry1(2LL, (__int64)a1);
              WdLogGlobalForLineNumber = 2207;
            }
          }
        }
        ++v10;
      }
      while ( v10 < *(_DWORD *)(*((_QWORD *)a1 + 404) + 96LL) );
    }
    MonitorCleanUpFromSimulatedMonitor((PERESOURCE *)a1, v2);
LABEL_9:
    v10 = 0;
  }
LABEL_3:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v34);
  return v10;
}
