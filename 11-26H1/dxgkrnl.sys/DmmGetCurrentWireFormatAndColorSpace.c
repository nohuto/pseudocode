/*
 * XREFs of ?DmmGetCurrentWireFormatAndColorSpace@@YAJPEAXIIPEAT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@PEAW4_D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE@@@Z
 * Callers:
 *     ?_SerializeMonitor@DXGMONITOR@@QEBAJPEA_KPEAU_DMM_MONITOR_SERIALIZATION@@@Z
 *     ?ConvertVidPnPathToPathDescription@@YAJPEAXPEAUD3DKMDT_HVIDPN__@@QEBU_DXGDMM_VIDPN_INTERFACE@@QEBU_DXGDMM_VIDPNTOPOLOGY_INTERFACE@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@II_NPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 *     DpiPdoDispatchInternalIoctl
 *     DxgkGetAdapterDeviceDesc
 *     IsCurrentModeAdvancedColor
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 */

__int64 __fastcall DmmGetCurrentWireFormatAndColorSpace(
        _QWORD *a1,
        int a2,
        int a3,
        union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE *a4,
        enum _D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE *a5)
{
  __int64 v9; // rax
  VIDPN_MGR *v10; // rdi
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  __int64 v12; // rdi
  char *v13; // rdx
  char *v14; // r8
  char *v15; // rax
  DMMVIDPNTARGET *v16; // rcx
  struct DMMVIDPNTARGETMODESET *v17; // rbx
  __int64 v18; // rcx
  __int64 result; // rax
  char *v20; // rcx
  unsigned int v21; // ebx
  const struct DMMVIDPN *v22; // [rsp+20h] [rbp-28h] BYREF
  __int64 v23; // [rsp+50h] [rbp+8h] BYREF

  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 15493;
    return 3223191554LL;
  }
  v9 = a1[404];
  if ( !v9 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 15508;
    return 3223191554LL;
  }
  v10 = *(VIDPN_MGR **)(v9 + 104);
  if ( !v10 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    result = 3223192373LL;
    WdLogGlobalForLineNumber = 15522;
    return result;
  }
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v23, *(_QWORD *)(v9 + 104));
  ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(v10);
  v22 = ClientCommittedVidPnRef;
  v12 = (__int64)ClientCommittedVidPnRef;
  if ( !ClientCommittedVidPnRef )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 15539;
    v21 = -1071774884;
    goto LABEL_24;
  }
  v13 = 0LL;
  v14 = (char *)ClientCommittedVidPnRef + 120;
  v15 = (char *)*((_QWORD *)ClientCommittedVidPnRef + 15);
  if ( v15 != v14 )
  {
    v13 = v15 - 8;
  }
  if ( !v13 )
  {
    goto LABEL_22;
  }
  do
  {
    if ( *(_DWORD *)(*((_QWORD *)v13 + 11) + 24LL) == a2 && *(_DWORD *)(*((_QWORD *)v13 + 12) + 24LL) == a3 )
    {
      break;
    }
    v20 = (char *)*((_QWORD *)v13 + 1);
    v13 = v20 - 8;
    if ( v20 == v14 )
    {
      v13 = 0LL;
    }
  }
  while ( v13 );
  if ( !v13 )
  {
LABEL_22:
    WdLogSingleEntry1(2LL, v12);
    WdLogGlobalForLineNumber = 15552;
LABEL_23:
    v21 = -1071774971;
LABEL_24:
    auto_rc<DMMVIDPN const>::reset((__int64 *)&v22, 0LL);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v23 + 40));
    return v21;
  }
  v16 = (DMMVIDPNTARGET *)*((_QWORD *)v13 + 12);
  if ( !v16 )
  {
    WdLogSingleEntry1(2LL, v12);
    WdLogGlobalForLineNumber = 15559;
    goto LABEL_23;
  }
  v17 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(v16);
  if ( !*((_QWORD *)v17 + 18) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 15568;
  }
  v18 = *((_QWORD *)v17 + 18);
  a4->0 = *(struct _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE::$BC67B894A1A9CCB3D1B7060E96581CDD *)(v18 + 132);
  *a5 = *(enum _D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE *)(v18 + 136);
  ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v17 + 88));
  ReferenceCounted::Release((ReferenceCounted *)(v12 + 24));
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v23 + 40));
  return 0LL;
}
