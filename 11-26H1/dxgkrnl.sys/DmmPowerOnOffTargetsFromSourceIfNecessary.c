/*
 * XREFs of ?DmmPowerOnOffTargetsFromSourceIfNecessary@@YAJQEAXEPEAU_DMM_SET_TIMING_RESULT@@@Z
 * Callers:
 *     ?_HandlePowerOnInternal@USB4_POWERON_WORK_QUEUE@@QEAAXPEAUUSB4_POWERON_WORK_CONTEXT@@@Z
 *     ?SetDisplayMode@DXGDEVICE@@QEAAJPEBVDXGALLOCATION@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@W4_D3DDDI_ROTATION@@U_D3DKMT_SETDISPLAYMODE_FLAGS@@PEAIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DxgkQueryConnectionChanges
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall DmmPowerOnOffTargetsFromSourceIfNecessary(
        PERESOURCE *a1,
        unsigned __int8 a2,
        struct _DMM_SET_TIMING_RESULT *a3)
{
  PERESOURCE v6; // rax
  VIDPN_MGR *Flink; // rdi
  struct _DMM_SET_TIMING_RESULT *v8; // rax
  int v9; // eax
  unsigned int v10; // edi
  __int64 result; // rax
  char v12; // [rsp+50h] [rbp-148h] BYREF
  __int64 v13; // [rsp+58h] [rbp-140h] BYREF
  _BYTE v14[272]; // [rsp+60h] [rbp-138h] BYREF

  if ( !a1 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 14472;
    return 3223191554LL;
  }
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 14478;
  }
  v6 = a1[404];
  if ( !v6 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 14483;
    return 3223191554LL;
  }
  Flink = (VIDPN_MGR *)v6[1].SystemResourcesList.Flink;
  if ( Flink )
  {
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v13, (__int64)v6[1].SystemResourcesList.Flink);
    memset(v14, 0, 0x104uLL);
    v8 = (struct _DMM_SET_TIMING_RESULT *)&v12;
    if ( a3 )
    {
      v8 = a3;
    }
    v12 = 0;
    v9 = VIDPN_MGR::SetTimingsFromVidPn(Flink, 0, 4, 0LL, (struct D3DKMT_VIDPN_SOURCE_MASKS *)v14, v8, a2, 0LL, 0LL);
    v10 = v9;
    if ( v9 < 0 )
    {
      WdLogSingleEntry3(2LL, *((int *)a1 + 104), *((unsigned int *)a1 + 103), v9);
      WdLogGlobalForLineNumber = 14529;
    }
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v13 + 40));
    return v10;
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    result = 3223192373LL;
    WdLogGlobalForLineNumber = 14499;
  }
  return result;
}
