/*
 * XREFs of ?AddUnpinnedPathToVidPnTopology@VIDPN_MGR@@QEAAJQEAVDMMVIDPNTOPOLOGY@@PEBU_D3DKMDT_FUNCTIONAL_VIDPN_PRESENT_PATH@@W4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 * Callers:
 *     ?CommitVidPnOnAdapter@VIDPN_MGR@@AEAAJKW4_DMM_CLIENT_TYPE@@QEBVDMMVIDPN@@KPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@AEAK3PEAU_DXGK_SET_TIMING_RESULTS@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@E@Z
 * Callees:
 *     ??1?$auto_ptr@VDMMVIDPNSOURCE@@@@QEAA@XZ
 *     ?_AddPathToVidPnTopology@VIDPN_MGR@@AEBAJQEAVDMMVIDPNTOPOLOGY@@QEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@E@Z
 *     ?CreateNewPath@DMMVIDPNTOPOLOGY@@QEBAJAEBU_D3DKMDT_VIDPN_PRESENT_PATH@@PEAPEAVDMMVIDPNPRESENTPATH@@@Z
 *     ?reset@?$auto_ptr@VDMMVIDPNPRESENTPATH@@@@QEAAXPEAVDMMVIDPNPRESENTPATH@@@Z
 */

__int64 __fastcall VIDPN_MGR::AddUnpinnedPathToVidPnTopology(
        struct _KTHREAD **this,
        struct DMMVIDPNTOPOLOGY *const a2,
        struct _D3DKMDT_VIDPN_PRESENT_PATH *a3,
        enum _D3DKMDT_MONITOR_CONNECTIVITY_CHECKS a4)
{
  __int64 VidPnSourceId; // rsi
  __int64 VidPnTargetId; // rbp
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rbx
  _QWORD *v14; // rax
  struct DMMVIDPNPRESENTPATH *v15; // rdx
  int v16; // eax
  int v17; // r14d
  struct DMMVIDPNPRESENTPATH *v19; // [rsp+60h] [rbp+8h] BYREF
  struct DMMVIDPNPRESENTPATH *v20; // [rsp+68h] [rbp+10h] BYREF

  if ( this[8] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8215;
  }
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8218;
  }
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8219;
  }
  VidPnSourceId = a3->VidPnSourceId;
  VidPnTargetId = a3->VidPnTargetId;
  v19 = 0LL;
  v20 = 0LL;
  v9 = DMMVIDPNTOPOLOGY::CreateNewPath(a2, a3, &v20);
  v13 = v9;
  if ( v9 < 0 )
  {
    v14 = (_QWORD *)WdLogNewEntry5_WdTrace(v11, v10, v12);
    v14[3] = VidPnSourceId;
    v14[4] = VidPnTargetId;
    v14[5] = v13;
    WdLogGlobalForLineNumber = 8240;
    goto LABEL_19;
  }
  v15 = v20;
  *((_WORD *)v20 + 54) = *(_WORD *)&a3[1].CopyProtection.OEMCopyProtection[52];
  auto_ptr<DMMVIDPNPRESENTPATH>::reset(
    (__int64 (__fastcall ****)(_QWORD, __int64))&v19,
    (__int64 (__fastcall ***)(_QWORD, __int64))v15);
  v16 = VIDPN_MGR::_AddPathToVidPnTopology(this, a2, v19, 2LL, 1);
  LODWORD(v13) = v16;
  v17 = -1071774957;
  if ( v16 == -1071774957 )
  {
    WdLogSingleEntry3(7LL, VidPnSourceId, VidPnTargetId, (__int64)a2);
    WdLogGlobalForLineNumber = 8263;
LABEL_11:
    LODWORD(v13) = v17;
    goto LABEL_19;
  }
  v17 = -1071774920;
  if ( v16 == -1071774920 )
  {
    WdLogSingleEntry3(7LL, VidPnSourceId, VidPnTargetId, (__int64)a2);
    WdLogGlobalForLineNumber = 8275;
    goto LABEL_11;
  }
  v17 = -1071774975;
  if ( v16 == -1071774975 )
  {
    WdLogSingleEntry3(7LL, VidPnSourceId, VidPnTargetId, (__int64)a2);
    WdLogGlobalForLineNumber = 8284;
    goto LABEL_11;
  }
  if ( v16 >= 0 )
  {
    v19 = 0LL;
    LODWORD(v13) = 0;
  }
  else
  {
    WdLogSingleEntry4(2LL, VidPnSourceId, VidPnTargetId, (__int64)a2, v16);
    WdLogGlobalForLineNumber = 8294;
  }
LABEL_19:
  auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>((__int64 (__fastcall ****)(_QWORD, __int64))&v19);
  return (unsigned int)v13;
}
