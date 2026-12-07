/*
 * XREFs of ?_QueryMonitorIdStr@CCD_TOPOLOGY@@CAJAEBU_LUID@@IPEAGG1@Z
 * Callers:
 *     ?_QueryTopologySetIdStr@CCD_TOPOLOGY@@AEBAJPEAGG@Z
 *     ?GetMonitorHashsForPath@CCD_TOPOLOGY@@QEAAJU_LUID@@IPEAIPEAUD3DKMT_HASH@@@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?GetConnectedMonitorHandle@VIDPN_MGR@@QEAAJIPEAPEAUHDXGMONITOR__@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?MonitorGetCCDMonitorID@@YAJPEAUHDXGMONITOR__@@KPEAG@Z
 *     ?MonitorGetUsageClass@@YAJPEAUHDXGMONITOR__@@PEAW4_D3DKMT_DISPLAY_TARGET_USAGE@@PEA_N@Z
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?ReleaseMonitorHandle@VIDPN_MGR@@QEAAJPEAUHDXGMONITOR__@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     _BTL_TOPOLOGY_CONSTRUCTOR::_AddSecondaryPathToTopology_::_2_::_AUTO::__AUTO
 *     RtlStringLengthWorkerW
 */

__int64 __fastcall CCD_TOPOLOGY::_QueryMonitorIdStr(
        const struct _LUID *a1,
        unsigned int a2,
        unsigned __int16 *a3,
        unsigned __int16 a4,
        unsigned __int16 *a5)
{
  __int64 v7; // r13
  DXGGLOBAL *Global; // rax
  DXGADAPTER *v9; // rax
  DXGADAPTER *v10; // rsi
  int v11; // eax
  int CCDMonitorID; // ebx
  VIDPN_MGR *v13; // r15
  int ConnectedMonitorHandle; // eax
  int v15; // eax
  int v16; // r15d
  __int64 v17; // r11
  bool v19; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v20; // [rsp+32h] [rbp-CEh]
  size_t pcchLength; // [rsp+38h] [rbp-C8h] BYREF
  int v22; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v24; // [rsp+50h] [rbp-B0h]
  DXGADAPTER *v25; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v26; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v27[144]; // [rsp+70h] [rbp-90h] BYREF

  v24 = a5;
  v20 = a4;
  v7 = a2;
  Global = DXGGLOBAL::GetGlobal();
  v9 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *a1, &v26);
  v25 = v9;
  v10 = v9;
  if ( !v9 )
  {
    WdLogSingleEntry2(3LL, a1->HighPart, a1->LowPart);
    WdLogGlobalForLineNumber = 3551;
    CCDMonitorID = -1073741810;
    goto LABEL_23;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v27, v9, 0LL);
  v11 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v27, 0LL);
  CCDMonitorID = v11;
  if ( v11 < 0 )
  {
    WdLogSingleEntry4(2LL, v11, (__int64)v10, a1->HighPart, a1->LowPart);
    WdLogGlobalForLineNumber = 3564;
    goto LABEL_12;
  }
  v13 = *(VIDPN_MGR **)(*((_QWORD *)v10 + 404) + 104LL);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v23, (__int64)v13);
  pcchLength = 0LL;
  ConnectedMonitorHandle = VIDPN_MGR::GetConnectedMonitorHandle(v13, v7, (struct HDXGMONITOR__ **)&pcchLength);
  CCDMonitorID = ConnectedMonitorHandle;
  if ( ConnectedMonitorHandle < 0 )
  {
    WdLogSingleEntry5(2LL, ConnectedMonitorHandle, v7, (__int64)v10, a1->HighPart, a1->LowPart);
    WdLogGlobalForLineNumber = 3583;
    goto LABEL_11;
  }
  v22 = 0;
  v19 = 0;
  MonitorGetUsageClass((struct HDXGMONITOR__ *)pcchLength, (enum _D3DKMT_DISPLAY_TARGET_USAGE *)&v22, &v19);
  if ( !v22 )
  {
    CCDMonitorID = MonitorGetCCDMonitorID((struct HDXGMONITOR__ *)pcchLength, v20, a3);
    if ( CCDMonitorID == -2147483643 )
    {
      CCDMonitorID = -1073741789;
    }
  }
  v15 = VIDPN_MGR::ReleaseMonitorHandle(v13, (struct HDXGMONITOR__ *)pcchLength);
  v16 = v15;
  if ( v15 < 0 )
  {
    WdLogSingleEntry5(1LL, v15, v7, pcchLength, a1->HighPart, a1->LowPart);
    WdLogGlobalForLineNumber = 3615;
    CCDMonitorID = v16;
    goto LABEL_11;
  }
  if ( v22 )
  {
    *v24 = 0;
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v23 + 40));
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v27);
    CCDMonitorID = 0;
    goto LABEL_23;
  }
  if ( CCDMonitorID < 0 )
  {
    WdLogSingleEntry5(2LL, CCDMonitorID, v7, pcchLength, a1->HighPart, a1->LowPart);
    WdLogGlobalForLineNumber = 3633;
    goto LABEL_22;
  }
  v17 = v20;
  pcchLength = 0LL;
  if ( !a3 )
  {
    CCDMonitorID = -1073741811;
    goto LABEL_21;
  }
  CCDMonitorID = RtlStringLengthWorkerW(a3, v20, &pcchLength);
  if ( CCDMonitorID < 0 )
  {
LABEL_21:
    WdLogSingleEntry5(1LL, CCDMonitorID, (__int64)a3, v17, a1->HighPart, a1->LowPart);
    WdLogGlobalForLineNumber = 3648;
LABEL_22:
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v23 + 40));
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v27);
LABEL_23:
    BTL_TOPOLOGY_CONSTRUCTOR::_AddSecondaryPathToTopology_::_2_::_AUTO::__AUTO(&v25);
    return (unsigned int)CCDMonitorID;
  }
  *v24 = pcchLength;
LABEL_11:
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v23 + 40));
LABEL_12:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v27);
  DXGADAPTER::ReleaseReference(v10);
  return (unsigned int)CCDMonitorID;
}
