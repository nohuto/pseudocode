/*
 * XREFs of ?DmmCheckMonitorPowerState@@YAJPEAXI@Z
 * Callers:
 *     DxgkCheckMonitorPowerState
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?DriverSupportSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?GetPathFromTarget@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@I@Z
 *     ?GetTargetLinkTrainingStatus@DMMVIDEOPRESENTTARGET@@QEBA?AW4_DXGK_CONNECTION_STATUS@@PEA_K@Z
 *     ?IsPathFromSourcePoweredOff@DMMVIDPN@@QEBAEI@Z
 *     ?IsVSyncAvailable@DXGADAPTER@@QEAAEI@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 */

__int64 __fastcall DmmCheckMonitorPowerState(DXGADAPTER *this, unsigned int a2)
{
  __int64 v3; // rsi
  VIDPN_MGR *v4; // rbx
  unsigned int v5; // ebx
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  const struct DMMVIDPN *v7; // rbx
  struct DMMVIDPNPRESENTPATH *PathFromTarget; // rax
  int v9; // edx
  unsigned int v11; // [rsp+40h] [rbp+8h] BYREF
  const struct DMMVIDPN *v12; // [rsp+50h] [rbp+18h] BYREF
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  v3 = a2;
  v4 = *(VIDPN_MGR **)(*((_QWORD *)this + 404) + 104LL);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v13, (__int64)v4);
  if ( !DXGADAPTER::IsVSyncAvailable(this, v3) )
  {
    ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(v4);
    v12 = ClientCommittedVidPnRef;
    v7 = ClientCommittedVidPnRef;
    if ( !ClientCommittedVidPnRef )
    {
      v5 = -1071775738;
      WdLogSingleEntry2(3LL, (__int64)this, -1071775738LL);
      WdLogGlobalForLineNumber = 15395;
LABEL_17:
      auto_rc<DMMVIDPN const>::reset((__int64 *)&v12, 0LL);
      goto LABEL_18;
    }
    v11 = 0;
    if ( (int)DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(
                (const struct DMMVIDPN *)((char *)ClientCommittedVidPnRef + 96),
                v3,
                0LL,
                &v11) >= 0 )
    {
      PathFromTarget = DMMVIDPNTOPOLOGY::GetPathFromTarget((const struct DMMVIDPN *)((char *)v7 + 96), v11);
      if ( PathFromTarget )
      {
        if ( (unsigned int)DMMVIDEOPRESENTTARGET::GetTargetLinkTrainingStatus(
                             *(_QWORD *)(*((_QWORD *)PathFromTarget + 12) + 96LL),
                             0LL) == 12 )
        {
          v5 = -2145517568;
        }
        else if ( DXGADAPTER::DriverSupportSetTimingsFromVidPn(this)
               || v9 != 14
               || DMMVIDPN::IsPathFromSourcePoweredOff(v7, v3) )
        {
          v5 = -1071775738;
        }
        else
        {
          v5 = 0;
        }
        goto LABEL_17;
      }
      WdLogSingleEntry1(2LL, v11);
      WdLogGlobalForLineNumber = 15427;
    }
    else
    {
      WdLogSingleEntry2(3LL, v3, (__int64)this);
      WdLogGlobalForLineNumber = 15417;
    }
    auto_rc<DMMVIDPN const>::reset((__int64 *)&v12, 0LL);
    v5 = -1071775738;
    goto LABEL_18;
  }
  v5 = 0;
LABEL_18:
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v13 + 40));
  return v5;
}
