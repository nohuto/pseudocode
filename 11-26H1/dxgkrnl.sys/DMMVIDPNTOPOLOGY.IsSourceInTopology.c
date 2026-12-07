/*
 * XREFs of ?IsSourceInTopology@DMMVIDPNTOPOLOGY@@QEBAEI@Z
 * Callers:
 *     ?_AddExternalPathsToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJPEAVDXGADAPTER@@@Z
 *     ?_AddSecondaryPathToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_NAEBU_LUID@@I@Z
 *     ?_ExtendTopology@CDS_JOURNAL@@CAJPEAVCCD_TOPOLOGY@@AEBU_ENTRY@1@@Z
 *     ?AcquireDiagInfo@VIDPN_MGR@@QEAAJQEAX_KW4DIAGINFO_TYPE@1@QEBTDIAGINFO_CONTEXT@1@QEA_K@Z
 *     ?AcquireSourceModeSet@DXGDMM_VIDPN_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@IPEAPEAUD3DKMDT_HVIDPNSOURCEMODESET__@@PEAPEBU_DXGDMM_VIDPNSOURCEMODESET_INTERFACE@@@Z
 *     ?CommitVidPnOnAdapter@VIDPN_MGR@@AEAAJKW4_DMM_CLIENT_TYPE@@QEBVDMMVIDPN@@KPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@AEAK3PEAU_DXGK_SET_TIMING_RESULTS@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?RemoveAllPathsFromSource@DMMVIDPNTOPOLOGY@@QEAAJI@Z
 * Callees:
 *     <none>
 */

bool __fastcall DMMVIDPNTOPOLOGY::IsSourceInTopology(DMMVIDPNTOPOLOGY *this, int a2)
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
  while ( v3 && *(_DWORD *)(*((_QWORD *)v3 + 11) + 24LL) != a2 )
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
