/*
 * XREFs of ?GetPathFromTarget@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@I@Z
 * Callers:
 *     ?BuildSetTimingsPathInfoFromClientVidPn@VIDPN_MGR@@AEBAJKQEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAK2AEAV?$unique_ptr@$$BY0A@U_DXGK_SET_TIMING_PATH_INFO@@U?$default_delete@$$BY0A@U_DXGK_SET_TIMING_PATH_INFO@@@wistd@@@wistd@@AEAV?$unique_ptr@$$BY0A@IU?$default_delete@$$BY0A@I@wistd@@@5@4@Z
 *     ?CommitVidPnOnAdapter@VIDPN_MGR@@AEAAJKW4_DMM_CLIENT_TYPE@@QEBVDMMVIDPN@@KPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@AEAK3PEAU_DXGK_SET_TIMING_RESULTS@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?DmmCheckMonitorPowerState@@YAJPEAXI@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?UpdateTargetLinkTrainingStatus@VIDPN_MGR@@QEAAJPEAU_DXGK_CONNECTION_CHANGE@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     <none>
 */

struct DMMVIDPNPRESENTPATH *__fastcall DMMVIDPNTOPOLOGY::GetPathFromTarget(DMMVIDPNTOPOLOGY *this, int a2)
{
  char *v2; // r8
  DMMVIDPNTOPOLOGY *v3; // rax
  DMMVIDPNTOPOLOGY *v6; // rdx

  v2 = 0LL;
  v3 = (DMMVIDPNTOPOLOGY *)*((_QWORD *)this + 3);
  if ( v3 != (DMMVIDPNTOPOLOGY *)((char *)this + 24) )
  {
    v2 = (char *)v3 - 8;
  }
  while ( v2 && *(_DWORD *)(*((_QWORD *)v2 + 12) + 24LL) != a2 )
  {
    v6 = (DMMVIDPNTOPOLOGY *)*((_QWORD *)v2 + 1);
    v2 = (char *)v6 - 8;
    if ( v6 == (DMMVIDPNTOPOLOGY *)((char *)this + 24) )
    {
      v2 = 0LL;
    }
  }
  return (struct DMMVIDPNPRESENTPATH *)v2;
}
