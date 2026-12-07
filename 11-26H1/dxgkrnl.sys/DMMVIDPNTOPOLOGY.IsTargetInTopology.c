/*
 * XREFs of ?IsTargetInTopology@DMMVIDPNTOPOLOGY@@QEBAEI@Z
 * Callers:
 *     ?_AddExternalPathsToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJPEAVDXGADAPTER@@@Z
 *     ?_AddSecondaryPathToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_NAEBU_LUID@@I@Z
 *     ?_ExtendTopology@CDS_JOURNAL@@CAJPEAVCCD_TOPOLOGY@@AEBU_ENTRY@1@@Z
 *     ?AcquireTargetModeSet@DXGDMM_VIDPN_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@IPEAPEAUD3DKMDT_HVIDPNTARGETMODESET__@@PEAPEBU_DXGDMM_VIDPNTARGETMODESET_INTERFACE@@@Z
 *     ?CacheLastClientCommittedVidPnRef@VIDPN_MGR@@QEAAJQEAVDMMVIDPN@@@Z
 *     ?DmmGetClientVidPnTargetModeInfo@@YAJQEAXIPEAW4_D3DKMDT_VIDEO_SIGNAL_STANDARD@@PEAIPEAEPEAW4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@PEAU_D3DKMDT_2DREGION@@PEAU_D3DDDI_RATIONAL@@@Z
 *     ?DmmIsTargetInClientVidPnTopology@@YAJQEAXIPEAE@Z
 *     ?OnMonitorConnectionChanged@VIDPN_MGR@@QEAAJI_KW4MONITOR_EVENT@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall DMMVIDPNTOPOLOGY::IsTargetInTopology(DMMVIDPNTOPOLOGY *this, int a2)
{
  char *v2; // r9
  char *v3; // r8
  DMMVIDPNTOPOLOGY *v4; // rax
  char *v6; // rcx

  v2 = (char *)this + 24;
  v3 = 0LL;
  v4 = (DMMVIDPNTOPOLOGY *)*((_QWORD *)this + 3);
  if ( v4 != (DMMVIDPNTOPOLOGY *)((char *)this + 24) )
  {
    v3 = (char *)v4 - 8;
  }
  while ( v3 && *(_DWORD *)(*((_QWORD *)v3 + 12) + 24LL) != a2 )
  {
    v6 = (char *)*((_QWORD *)v3 + 1);
    v3 = v6 - 8;
    if ( v6 == v2 )
    {
      v3 = 0LL;
    }
  }
  return v3 != 0LL;
}
