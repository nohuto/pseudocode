/*
 * XREFs of DxgkIsMonitorConnected
 * Callers:
 *     ?_ConstructDefault@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJAEAI@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?MonitorGetMonitorHandle@@YAJPEAXIE0PEAPEAUHDXGMONITOR__@@@Z
 *     ?MonitorGetUsageClass@@YAJPEAUHDXGMONITOR__@@PEAW4_D3DKMT_DISPLAY_TARGET_USAGE@@PEA_N@Z
 *     ?MonitorIsMonitorConnected@@YAJPEAXIEPEAE@Z
 *     ?MonitorReleaseMonitorHandle@@YAJPEAXPEAUHDXGMONITOR__@@0@Z
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkIsMonitorConnected(struct _LUID a1, unsigned int a2, char a3, bool a4, unsigned __int8 *a5)
{
  __int64 v6; // r14
  DXGGLOBAL *Global; // rax
  DXGADAPTER *v10; // rax
  DXGADAPTER *v11; // rdi
  __int64 UsageClass; // r15
  int v13; // eax
  __int64 v14; // r8
  int IsMonitorConnected; // eax
  __int64 v16; // r8
  int MonitorHandle; // eax
  struct HDXGMONITOR__ *v18; // r14
  void *v19; // r8
  bool v20; // [rsp+50h] [rbp-B0h] BYREF
  struct _LUID v21; // [rsp+58h] [rbp-A8h] BYREF
  struct HDXGMONITOR__ *v22[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v23[144]; // [rsp+70h] [rbp-90h] BYREF

  v20 = a4;
  v6 = a2;
  v21 = a1;
  if ( !a5 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 10306;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specifies a NULL pHasMonitorConnected in DxgkIsMonitorConnected function.",
      10306LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  *a5 = 0;
  Global = DXGGLOBAL::GetGlobal();
  v10 = DXGGLOBAL::ReferenceAdapterByLuid(Global, a1, (unsigned __int64 *)v22);
  v11 = v10;
  if ( !v10 )
  {
    WdLogSingleEntry2(2LL, v21.HighPart, a1.LowPart);
    WdLogGlobalForLineNumber = 10320;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to reference adapter by LUID (0x%I64x%08I64x) in DxgkIsMonitorConnected function.",
      v21.HighPart,
      a1.LowPart,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( DXGADAPTER::IsCoreResourceSharedOwner(v10) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10327;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!pAdapter->IsCoreResourceSharedOwner()",
      10327LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v23, v11, 0LL);
  DXGADAPTER::ReleaseReference(v11);
  if ( *((_QWORD *)v11 + 404) )
  {
    v13 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v23, 0LL);
    UsageClass = v13;
    if ( v13 >= 0 )
    {
      if ( *((_BYTE *)v11 + 3129) )
      {
        WdLogSingleEntry2(4LL, v21.HighPart, a1.LowPart);
        WdLogGlobalForLineNumber = 10362;
        LODWORD(UsageClass) = -1073741130;
      }
      else
      {
        LOBYTE(v14) = a3;
        IsMonitorConnected = MonitorIsMonitorConnected(v11, (unsigned int)v6, v14, a5);
        UsageClass = IsMonitorConnected;
        if ( IsMonitorConnected >= 0 )
        {
          if ( *a5 && !v20 )
          {
            v22[0] = 0LL;
            LOBYTE(v16) = a3;
            MonitorHandle = MonitorGetMonitorHandle(v11, (unsigned int)v6, v16, DxgkIsMonitorConnected, v22);
            UsageClass = MonitorHandle;
            if ( MonitorHandle >= 0 )
            {
              v18 = v22[0];
              v21.LowPart = 0;
              v20 = 0;
              UsageClass = (int)MonitorGetUsageClass(v22[0], (enum _D3DKMT_DISPLAY_TARGET_USAGE *)&v21, &v20);
              MonitorReleaseMonitorHandle(v11, v18, v19);
              if ( (int)UsageClass >= 0 )
              {
                *a5 = v21.LowPart == 0;
              }
              else
              {
                WdLogSingleEntry2(2LL, (__int64)v18, UsageClass);
                WdLogGlobalForLineNumber = 10405;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Failed to check monitor HMD state on monitor 0x%I64x with status (0x%I64x)",
                  (__int64)v18,
                  UsageClass,
                  0LL,
                  0LL,
                  0LL);
              }
            }
            else
            {
              WdLogSingleEntry4(2LL, v6, v21.HighPart, a1.LowPart, MonitorHandle);
              WdLogGlobalForLineNumber = 10391;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed to get monitor handle on target 0x%I64x from adapter 0x%I64x0x%I64x with status (0x%I64x)",
                v6,
                v21.HighPart,
                a1.LowPart,
                UsageClass,
                0LL);
            }
          }
        }
        else
        {
          WdLogSingleEntry4(2LL, v6, v21.HighPart, a1.LowPart, IsMonitorConnected);
          WdLogGlobalForLineNumber = 10377;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to check monitor connectivity on target 0x%I64x from adapter 0x%I64x0x%I64x with status (0x%I64x)",
            v6,
            v21.HighPart,
            a1.LowPart,
            UsageClass,
            0LL);
        }
      }
    }
    else
    {
      WdLogSingleEntry3(2LL, v21.HighPart, a1.LowPart, v13);
      WdLogGlobalForLineNumber = 10355;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire shared access on adapter luid (0x%I64x::0x%I64x) with status (0x%I64x)",
        v21.HighPart,
        a1.LowPart,
        UsageClass,
        0LL,
        0LL);
    }
  }
  else
  {
    WdLogSingleEntry2(2LL, v21.HighPart, a1.LowPart);
    WdLogGlobalForLineNumber = 10342;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter (0x%I64x%08I64x) in DxgkIsMonitorConnected function is NOT a display adapter.",
      v21.HighPart,
      a1.LowPart,
      0LL,
      0LL,
      0LL);
    LODWORD(UsageClass) = -1073741811;
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v23);
  return (unsigned int)UsageClass;
}
