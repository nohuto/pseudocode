/*
 * XREFs of ?GetNumPathsFromSource@DMMVIDPNTOPOLOGY@@QEBAJIPEA_K@Z
 * Callers:
 *     ?BuildSetTimingsPathInfoFromClientVidPn@VIDPN_MGR@@AEBAJKQEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAK2AEAV?$unique_ptr@$$BY0A@U_DXGK_SET_TIMING_PATH_INFO@@U?$default_delete@$$BY0A@U_DXGK_SET_TIMING_PATH_INFO@@@wistd@@@wistd@@AEAV?$unique_ptr@$$BY0A@IU?$default_delete@$$BY0A@I@wistd@@@5@4@Z
 *     ?DmmConvertDWMCloneToUnpinnedHardwareCloneOnSource@@YAJPEAXPEAI_KPEAUD3DKMDT_HVIDPN__@@1@Z
 *     ?DmmDisableAllFailurePathsOnAdapter@@YAJPEAXKW4_DMM_CLIENT_TYPE@@PEAVDXGDEVICE@@@Z
 *     ?DmmNeedTargetModeWireformatOrColorspaceChange@@YA_NPEAXIW4_D3DDDIFORMAT@@@Z
 *     ?GetNumPathsFromSource@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@IPEA_K@Z
 *     ?GetNumPathsFromSource@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@IPEA_K@Z
 *     ?PinModalityOnPathInVidPnTopology@VIDPN_MGR@@QEAAJQEAVDMMVIDPNTOPOLOGY@@PEBU_D3DKMDT_FUNCTIONAL_VIDPN_PRESENT_PATH@@@Z
 *     ?RemovePath@DMMVIDPNTOPOLOGY@@QEAAJIIPEAPEAVDMMVIDPNPRESENTPATH@@@Z
 *     ?RemovePathFromVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIE@Z
 *     ?Serialize@DMMVIDPN@@QEBAJPEAV?$AutoBuffer@U_DMM_VIDPN_SERIALIZATION@@@DMM@@@Z
 *     ?SerializeCofuncPathsModalityFromPinnedSource@DMMVIDPNTOPOLOGY@@QEBAJIQEAV?$AutoBuffer@U_DMM_COFUNCPATHSMODALITY_SERIALIZATION@@@DMM@@@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?GetSourceFromId@DMMVIDPN@@QEAAPEAVDMMVIDPNSOURCE@@I@Z
 */

__int64 __fastcall DMMVIDPNTOPOLOGY::GetNumPathsFromSource(
        DMMVIDPNTOPOLOGY *this,
        unsigned int a2,
        unsigned __int64 *a3)
{
  __int64 v3; // rbx
  DMMVIDPN *Container; // rax
  char *v7; // rdx
  DMMVIDPNTOPOLOGY *v8; // rax
  unsigned __int64 v9; // r8
  DMMVIDPNTOPOLOGY *v10; // rcx
  unsigned __int64 v11; // rcx
  __int64 result; // rax
  __int64 v13; // rax

  v3 = a2;
  if ( a3 )
  {
    *a3 = 0LL;
    Container = (DMMVIDPN *)ContainedBy<DMMVIDPN>::GetContainer((__int64)this + 160);
    if ( DMMVIDPN::GetSourceFromId(Container, v3) )
    {
      v7 = 0LL;
      v8 = (DMMVIDPNTOPOLOGY *)*((_QWORD *)this + 3);
      v9 = 0LL;
      v10 = (DMMVIDPNTOPOLOGY *)((char *)v8 - 8);
      if ( v8 != (DMMVIDPNTOPOLOGY *)((char *)this + 24) )
      {
        v7 = (char *)v8 - 8;
      }
      if ( !v7 )
      {
        goto LABEL_12;
      }
      do
      {
        v11 = v9 + 1;
        if ( *(_DWORD *)(*((_QWORD *)v7 + 11) + 24LL) != (_DWORD)v3 )
        {
          v11 = v9;
        }
        result = 0LL;
        v9 = v11;
        v10 = (DMMVIDPNTOPOLOGY *)*((_QWORD *)v7 + 1);
        v7 = (char *)v10 - 8;
        if ( v10 == (DMMVIDPNTOPOLOGY *)((char *)this + 24) )
        {
          v7 = 0LL;
        }
      }
      while ( v7 );
      if ( v9 )
      {
        *a3 = v9;
      }
      else
      {
LABEL_12:
        v13 = WdLogNewEntry5_WdTrace(v10, v7, v9);
        *(_QWORD *)(v13 + 24) = v3;
        *(_QWORD *)(v13 + 32) = this;
        result = 3223192377LL;
        WdLogGlobalForLineNumber = 94;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, v3);
      result = 3223192324LL;
      WdLogGlobalForLineNumber = 72;
    }
  }
  else
  {
    WdLogSingleEntry2(2LL, 0LL, a2);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 60;
  }
  return result;
}
