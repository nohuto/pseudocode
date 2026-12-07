/*
 * XREFs of ?GetPathSourceFromTarget@DMMVIDPNTOPOLOGY@@QEBAII@Z
 * Callers:
 *     ?_AddExternalPathsToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJPEAVDXGADAPTER@@@Z
 *     ?_FindAnchorAdaptersCallback@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVDXGADAPTER@@PEAX@Z
 *     ?_ResolveCloneGroupOnAdapter@CCD_BTL_CLONE_GROUP_RESOLVER@@AEAAJPEAVDXGADAPTER@@IPEAVDMMVIDPN@@@Z
 *     ?CacheLastClientCommittedVidPnRef@VIDPN_MGR@@QEAAJQEAVDMMVIDPN@@@Z
 *     ?DmmUpdateGammaRampOnVidPnTarget@@YAJQEAXIPEBUDXGK_GAMMA_RAMP@@@Z
 *     ?FindFirstAvailableTarget@DMMVIDPNTOPOLOGY@@QEBAJIW4_D3DKMDT_VIDEO_PRESENT_TARGET_SUBSET_TYPE@@PEAIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@2PEAW4_D3DKMT_DISPLAY_TARGET_USAGE@@@Z
 *     ?GetPathFromTargetInClientVidPn@VIDPN_MGR@@QEAAPEBVDMMVIDPNPRESENTPATH@@I@Z
 *     ?GetPathSourceFromTarget@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@IPEAI@Z
 *     ?GetPathSourceFromTarget@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@IPEAI@Z
 *     ?OnMonitorConnectionChanged@VIDPN_MGR@@QEAAJI_KW4MONITOR_EVENT@@@Z
 *     ?PinMode@DMMVIDPNTARGETMODESET@@QEAAJI@Z
 *     ?SerializeFunctionalPathDrivingTarget@DMMVIDPN@@QEBAJIQEAU_D3DKMDT_FUNCTIONAL_VIDPN_PRESENT_PATH@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DMMVIDPNTOPOLOGY::GetPathSourceFromTarget(DMMVIDPNTOPOLOGY *this, unsigned int a2)
{
  DMMVIDPNTOPOLOGY *v2; // r9
  __int64 v3; // rdi
  DMMVIDPNTOPOLOGY *v4; // r10
  _QWORD *v5; // r8
  DMMVIDPNTOPOLOGY *v6; // rbx
  char *v7; // rdx
  __int64 v9; // rax

  v2 = (DMMVIDPNTOPOLOGY *)((char *)this + 24);
  v3 = a2;
  v4 = (DMMVIDPNTOPOLOGY *)*((_QWORD *)this + 3);
  v5 = 0LL;
  v6 = this;
  v7 = (char *)v4 - 8;
  if ( v4 != (DMMVIDPNTOPOLOGY *)((char *)this + 24) )
  {
    v5 = (_QWORD *)((char *)v4 - 8);
  }
  while ( v5 )
  {
    if ( *(_DWORD *)(v5[12] + 24LL) == (_DWORD)v3 )
    {
      return *(unsigned int *)(v5[11] + 24LL);
    }
    this = (DMMVIDPNTOPOLOGY *)v5[1];
    v5 = (_QWORD *)((char *)this - 8);
    if ( this == v2 )
    {
      v5 = 0LL;
    }
  }
  if ( v4 == v2 || v4 == (DMMVIDPNTOPOLOGY *)8 )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this, v7, 0LL) + 24) = v6;
    WdLogGlobalForLineNumber = 245;
  }
  else
  {
    v9 = WdLogNewEntry5_WdTrace(this, v7, 0LL);
    *(_QWORD *)(v9 + 24) = v3;
    *(_QWORD *)(v9 + 32) = v6;
    WdLogGlobalForLineNumber = 240;
  }
  return 0xFFFFFFFFLL;
}
