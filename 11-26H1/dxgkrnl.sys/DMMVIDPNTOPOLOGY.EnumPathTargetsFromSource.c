/*
 * XREFs of ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 * Callers:
 *     ?CommitVidPnOnAdapter@VIDPN_MGR@@AEAAJKW4_DMM_CLIENT_TYPE@@QEBVDMMVIDPN@@KPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@AEAK3PEAU_DXGK_SET_TIMING_RESULTS@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?CreateMonitorSetId@DpiPersistence@@YAJAEBU_LUID@@IPEAU_UNICODE_STRING@@PEA_N@Z
 *     ?DmmCheckMonitorPowerState@@YAJPEAXI@Z
 *     ?DmmConvertDWMCloneToUnpinnedHardwareCloneOnSource@@YAJPEAXPEAI_KPEAUD3DKMDT_HVIDPN__@@1@Z
 *     ?DmmGetMacrovisonSupportFromClientVidPnSource@@YAJQEAXIPEAU_D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT@@@Z
 *     ?DmmGetPathContentFromClientVidPnSource@@YAJQEAXIPEAW4_D3DKMDT_VIDPN_PRESENT_PATH_CONTENT@@@Z
 *     ?DmmIsSourcePresentedOnClientVidPnAnalogTvOut@@YAJQEAXIPEAEPEAI@Z
 *     ?DmmIsSourcePresentedOnClientVidPnUsedByFirmware@@YAJQEAXIPEAE@Z
 *     ?DmmNeedTargetModeWireformatOrColorspaceChange@@YA_NPEAXIW4_D3DDDIFORMAT@@@Z
 *     ?DmmRemovePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IE@Z
 *     ?DmmUpdateContentOnAllClientVidPnPathsFromSource@@YAJQEAXIW4_D3DKMDT_VIDPN_PRESENT_PATH_CONTENT@@@Z
 *     ?DmmUpdateCopyProtectionOnAllClientVidPnPathsFromSource@@YAJQEAXIW4_D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_TYPE@@I@Z
 *     ?DmmUpdateGammaRampOnVidPnSource@@YAJQEAXIPEBUDXGK_GAMMA_RAMP@@@Z
 *     ?EnumPathTargetsFromSource@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@I_KPEAI@Z
 *     ?EnumPathTargetsFromSource@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@I_KPEAI@Z
 *     ?RemoveAllPathsFromSource@DMMVIDPNTOPOLOGY@@QEAAJI@Z
 *     ?RemovePathFromVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIE@Z
 *     ?Serialize@DMMVIDPN@@QEBAJPEAV?$AutoBuffer@U_DMM_VIDPN_SERIALIZATION@@@DMM@@@Z
 *     ?SerializeCofuncPathsModalityFromPinnedSource@DMMVIDPNTOPOLOGY@@QEBAJIQEAV?$AutoBuffer@U_DMM_COFUNCPATHSMODALITY_SERIALIZATION@@@DMM@@@Z
 *     ?UnpinPathModalityFromSource@DMMVIDPNTOPOLOGY@@QEAAJI@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(
        DMMVIDPNTOPOLOGY *this,
        unsigned int a2,
        __int64 a3,
        unsigned int *a4)
{
  __int64 v4; // rbp
  DMMVIDPNTOPOLOGY *v7; // rbx
  DMMVIDPNTOPOLOGY *v8; // r9
  DMMVIDPNTOPOLOGY *v9; // r10
  _QWORD *v10; // rdx
  __int64 v11; // r8
  __int64 result; // rax
  _QWORD *v13; // rax
  __int64 v14; // rax

  v4 = a2;
  v7 = this;
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 145;
  }
  v8 = (DMMVIDPNTOPOLOGY *)((char *)v7 + 24);
  *a4 = -1;
  v9 = (DMMVIDPNTOPOLOGY *)*((_QWORD *)v7 + 3);
  v10 = 0LL;
  v11 = 0LL;
  if ( v9 != (DMMVIDPNTOPOLOGY *)((char *)v7 + 24) )
  {
    v10 = (_QWORD *)((char *)v9 - 8);
  }
  while ( v10 )
  {
    if ( *(_DWORD *)(v10[11] + 24LL) == (_DWORD)v4 )
    {
      if ( v11 == a3 )
      {
        result = 0LL;
        *a4 = *(_DWORD *)(v10[12] + 24LL);
        return result;
      }
      ++v11;
    }
    this = (DMMVIDPNTOPOLOGY *)v10[1];
    v10 = (_QWORD *)((char *)this - 8);
    if ( this == v8 )
    {
      v10 = 0LL;
    }
  }
  if ( v9 == v8 || v9 == (DMMVIDPNTOPOLOGY *)8 )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this, 0LL, v11) + 24) = v7;
    WdLogGlobalForLineNumber = 195;
  }
  else
  {
    if ( v11 )
    {
      v13 = (_QWORD *)WdLogNewEntry5_WdTrace(this, 0LL, v11);
      v13[3] = v7;
      v13[4] = v4;
      v13[5] = a3;
      result = 1075708748LL;
      WdLogGlobalForLineNumber = 179;
      return result;
    }
    v14 = WdLogNewEntry5_WdTrace(this, 0LL, 0LL);
    *(_QWORD *)(v14 + 24) = v4;
    *(_QWORD *)(v14 + 32) = v7;
    WdLogGlobalForLineNumber = 187;
  }
  return 3223192377LL;
}
