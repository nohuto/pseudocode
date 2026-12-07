/*
 * XREFs of ?DmmIsHdrAllowedOnTarget@@YA_NPEAVDXGADAPTER@@I@Z
 * Callers:
 *     ?_SerializeMonitor@DXGMONITOR@@QEBAJPEA_KPEAU_DMM_MONITOR_SERIALIZATION@@@Z
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPathFromTargetInClientVidPn@VIDPN_MGR@@QEAAPEBVDMMVIDPNPRESENTPATH@@I@Z
 *     ?IsHdrAllowedOnVidPnPath@DMMVIDPNPRESENTPATH@@QEBA_NXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 */

char __fastcall DmmIsHdrAllowedOnTarget(struct DXGADAPTER *a1, unsigned int a2)
{
  __int64 v2; // rsi
  __int64 v4; // rax
  struct _KTHREAD **v6; // rdi
  DMMVIDPNPRESENTPATH *PathFromTargetInClientVidPn; // rax
  char IsHdrAllowedOnVidPnPath; // bl
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v2 = a2;
  if ( !*((_BYTE *)DXGGLOBAL::GetGlobal() + 305220) )
  {
    return 0;
  }
  v4 = *((_QWORD *)a1 + 404);
  if ( !v4 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 15869;
    return 0;
  }
  v6 = *(struct _KTHREAD ***)(v4 + 104);
  if ( !v6 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 15877;
    return 0;
  }
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v9, *(_QWORD *)(v4 + 104));
  PathFromTargetInClientVidPn = VIDPN_MGR::GetPathFromTargetInClientVidPn(v6, v2);
  if ( PathFromTargetInClientVidPn )
  {
    IsHdrAllowedOnVidPnPath = DMMVIDPNPRESENTPATH::IsHdrAllowedOnVidPnPath(PathFromTargetInClientVidPn);
  }
  else
  {
    WdLogSingleEntry1(3LL, v2);
    WdLogGlobalForLineNumber = 15897;
    IsHdrAllowedOnVidPnPath = 1;
  }
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v9 + 40));
  return IsHdrAllowedOnVidPnPath;
}
