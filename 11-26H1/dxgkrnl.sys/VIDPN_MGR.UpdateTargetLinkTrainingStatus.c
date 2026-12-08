/*
 * XREFs of ?UpdateTargetLinkTrainingStatus@VIDPN_MGR@@QEAAJPEAU_DXGK_CONNECTION_CHANGE@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callers:
 *     ?DmmUpdateTargetLinkTrainingState@@YAJPEAXPEAU_DXGK_CONNECTION_CHANGE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?HandleLinkTrainingTimeout@VIDPN_MGR@@QEAAXIEPEAE0@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U2@U1@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3434@Z
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?CancelLinkTrainingTimer@DMMVIDEOPRESENTTARGET@@QEAAXXZ
 *     ?DxgkLogCodePointPacketForSession@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@_KIIIU_LUID@@@Z
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?GetMostImportantVidPnPathTargetsFromSource@@YAJPEBVDMMVIDPNTOPOLOGY@@IQEAI@Z
 *     ?GetPathFromTarget@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@I@Z
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?GetTargetLinkTrainingStatus@DMMVIDEOPRESENTTARGET@@QEBA?AW4_DXGK_CONNECTION_STATUS@@PEA_K@Z
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?OnPathFailedOrInvalidate@ADAPTER_DISPLAY@@QEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     ?SetDriverGammaRamp@DMMVIDPNPRESENTPATH@@QEBAJPEBUDXGK_GAMMA_RAMP@@@Z
 *     ?SetTargetActivated@DMMVIDEOPRESENTTARGET@@QEAAXEE@Z
 *     ?SetUnplugHiding@DMMVIDEOPRESENTTARGET@@QEAAXE@Z
 *     ?SetVidPnPrimaryTarget@ADAPTER_DISPLAY@@QEAAXII@Z
 *     ?SetVidPnSourceActive@ADAPTER_DISPLAY@@QEAAJI_NPEBU_DXGK_DISPLAYMODE_INFO@@00@Z
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 *     ?StartLinkTrainingTimer@DMMVIDEOPRESENTTARGET@@QEAAXE@Z
 *     ?UpdateTargetLinkTrainingStatus@DMMVIDEOPRESENTTARGET@@QEAAX_KW4_DXGK_CONNECTION_STATUS@@@Z
 *     _tlgKeywordOn
 */

__int64 __fastcall VIDPN_MGR::UpdateTargetLinkTrainingStatus(
        VIDPN_MGR *this,
        struct _DXGK_CONNECTION_CHANGE *a2,
        unsigned __int8 a3,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a4,
        unsigned __int8 a5)
{
  unsigned __int8 v5; // di
  DMMVIDEOPRESENTTARGETSET **v7; // rbx
  struct DXGADAPTER *ContainingAdapter; // rax
  unsigned int v9; // esi
  __int64 v10; // r13
  struct DMMVIDEOPRESENTTARGET *TargetById; // rax
  DMMVIDEOPRESENTTARGET *v12; // r14
  __int64 result; // rax
  struct _LUID *v14; // rdx
  __int64 TargetLinkTrainingStatus; // r12
  unsigned int v16; // esi
  int ConnectionChangeId; // ebx
  unsigned int v18; // edi
  __int64 v19; // r11
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // eax
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  int v25; // edx
  struct DMMVIDPNPRESENTPATH *PathFromTarget; // rax
  int v27; // r11d
  DMMVIDPNPRESENTPATH *v28; // rdi
  ULONGLONG v29; // rdx
  unsigned __int8 v30; // r8
  __int64 v31; // rax
  unsigned int v32; // ebx
  int MostImportantVidPnPathTargetsFromSource; // eax
  __int64 v34; // rcx
  ADAPTER_DISPLAY *v35; // rdi
  bool v36; // bl
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rax
  unsigned int v38; // ebx
  int v39; // eax
  char v40; // dl
  unsigned __int8 v41; // r8
  DXGADAPTER ***v42; // rdi
  DXGADAPTER ***v43; // rbx
  PERESOURCE **v44; // rcx
  unsigned __int8 v45; // [rsp+30h] [rbp-49h]
  int v46; // [rsp+58h] [rbp-21h] BYREF
  int v47; // [rsp+5Ch] [rbp-1Dh] BYREF
  ULONGLONG v48; // [rsp+60h] [rbp-19h] BYREF
  ULONGLONG v49; // [rsp+68h] [rbp-11h] BYREF
  __int64 v50; // [rsp+70h] [rbp-9h] BYREF
  struct DMMVIDPNTOPOLOGY *v51; // [rsp+78h] [rbp-1h] BYREF
  VIDPN_MGR *v52; // [rsp+D8h] [rbp+5Fh] BYREF
  __int64 v53; // [rsp+E0h] [rbp+67h] BYREF
  unsigned __int8 v54; // [rsp+E8h] [rbp+6Fh]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v55; // [rsp+F0h] [rbp+77h]

  v55 = a4;
  v54 = a3;
  v52 = this;
  v5 = a3;
  v7 = (DMMVIDEOPRESENTTARGETSET **)this;
  ContainingAdapter = VIDPN_MGR::GetContainingAdapter(this);
  v9 = *((_DWORD *)a2 + 2);
  v10 = (__int64)ContainingAdapter;
  TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById(v7[15], v9 & 0xFFFFFF);
  v12 = TargetById;
  if ( !TargetById )
  {
    WdLogSingleEntry2(2LL, *((_DWORD *)a2 + 2) & 0xFFFFFFLL, -1073741811LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 4598;
    return result;
  }
  v48 = 0LL;
  TargetLinkTrainingStatus = (unsigned int)DMMVIDEOPRESENTTARGET::GetTargetLinkTrainingStatus((__int64)TargetById, &v48);
  if ( a5 )
  {
    if ( (v9 & 0xF000000) != 0x8000000 )
    {
      v16 = 13;
      goto LABEL_23;
    }
    v16 = 12;
  }
  else
  {
    v16 = HIBYTE(v9) & 0xF;
    if ( v5 )
    {
      ConnectionChangeId = a2->ConnectionChangeId;
      v18 = *((_DWORD *)a2 + 2) & 0xFFFFFF;
      v53 = 0LL;
      DXGADAPTER::IsAdapterSessionized((DXGADAPTER *)v10, v14, 0LL, (unsigned __int64 *)&v53);
      DxgkLogCodePointPacketForSession(88, v53, v18, v16, ConnectionChangeId, v19);
      if ( (unsigned int)dword_1401685B8 > 5 && tlgKeywordOn((__int64)&dword_1401685B8, 0x4000LL) )
      {
        v49 = a2->ConnectionChangeId;
        v23 = *((_DWORD *)a2 + 2) & 0xFFFFFF;
        LODWORD(v53) = v16;
        v46 = v23;
        v50 = *(_QWORD *)(v10 + 412);
        v47 = 1;
        v51 = (struct DMMVIDPNTOPOLOGY *)0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
          v20,
          byte_140149F6C,
          v21,
          v22,
          (__int64)&v51,
          (__int64)&v47,
          (__int64)&v50,
          (__int64)&v46,
          (__int64)&v49,
          (__int64)&v53);
      }
      v7 = (DMMVIDEOPRESENTTARGETSET **)v52;
      v5 = v54;
    }
  }
  if ( v48 <= a2->ConnectionChangeId )
  {
    if ( v48 == a2->ConnectionChangeId )
    {
      if ( v16 == (_DWORD)TargetLinkTrainingStatus )
      {
        return 0LL;
      }
      if ( (unsigned int)(TargetLinkTrainingStatus - 13) <= 1 )
      {
        if ( v16 == 12 )
        {
          WdLogSingleEntry1(7LL, *((_DWORD *)a2 + 2) & 0xFFFFFF);
          WdLogGlobalForLineNumber = 4700;
          return 0LL;
        }
        if ( !v5 )
        {
          WdLogSingleEntry3(1LL, TargetLinkTrainingStatus, v10, *((_DWORD *)a2 + 2) & 0xFFFFFF);
          WdLogGlobalForLineNumber = 4713;
          return 0LL;
        }
        if ( (_DWORD)TargetLinkTrainingStatus != 13 )
        {
          WdLogSingleEntry2(1LL, v16, TargetLinkTrainingStatus);
          WdLogGlobalForLineNumber = 4739;
          return 0LL;
        }
      }
    }
LABEL_23:
    DMMVIDEOPRESENTTARGET::UpdateTargetLinkTrainingStatus((__int64)v12, a2->ConnectionChangeId, v16);
    if ( a5 )
    {
      DMMVIDEOPRESENTTARGET::SetUnplugHiding(v12, v16 == 12);
    }
    else if ( v16 == (_DWORD)TargetLinkTrainingStatus )
    {
      return 0LL;
    }
    ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef((VIDPN_MGR *)v7);
    v48 = (ULONGLONG)ClientCommittedVidPnRef;
    if ( !ClientCommittedVidPnRef )
    {
LABEL_61:
      auto_rc<DMMVIDPN const>::reset((__int64 *)&v48, 0LL);
      return 0LL;
    }
    v25 = *((_DWORD *)a2 + 2);
    v51 = (const struct DMMVIDPN *)((char *)ClientCommittedVidPnRef + 96);
    PathFromTarget = DMMVIDPNTOPOLOGY::GetPathFromTarget(
                       (const struct DMMVIDPN *)((char *)ClientCommittedVidPnRef + 96),
                       v25 & 0xFFFFFF);
    v28 = PathFromTarget;
    if ( !PathFromTarget )
    {
      if ( a5 )
      {
        WdLogSingleEntry2(7LL, *(_QWORD *)&v27 & 0xFFFFFFLL, v10);
        if ( v16 == 12 )
        {
          WdLogGlobalForLineNumber = 4797;
          DMMVIDEOPRESENTTARGET::StartLinkTrainingTimer(v12, 1u);
        }
        else
        {
          v29 = a2->ConnectionChangeId;
          WdLogGlobalForLineNumber = 4810;
          DMMVIDEOPRESENTTARGET::UpdateTargetLinkTrainingStatus((__int64)v12, v29, 14);
        }
      }
      v30 = v16 == 12;
      goto LABEL_44;
    }
    v31 = *((_QWORD *)PathFromTarget + 11);
    LODWORD(v52) = 0;
    v32 = *(_DWORD *)(v31 + 24);
    LODWORD(v53) = v32;
    MostImportantVidPnPathTargetsFromSource = GetMostImportantVidPnPathTargetsFromSource(
                                                v51,
                                                v32,
                                                (unsigned int *const)&v52);
    if ( (int)(MostImportantVidPnPathTargetsFromSource + 0x80000000) >= 0
      && MostImportantVidPnPathTargetsFromSource != -1071774919 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4841;
    }
    v34 = *(_QWORD *)(v10 + 3240);
    LOBYTE(v52) = (*((_DWORD *)a2 + 2) & 0xFFFFFF) == (_DWORD)v52;
    if ( v34 )
    {
      ADAPTER_RENDER::FlushScheduler(v34, 8, v32, 0);
    }
    if ( v16 == 14 )
    {
      DMMVIDEOPRESENTTARGET::CancelLinkTrainingTimer(v12);
      if ( !*((_BYTE *)v12 + 418) )
      {
        v30 = 0;
LABEL_44:
        DMMVIDEOPRESENTTARGET::SetTargetActivated(v12, 0, v30);
        goto LABEL_61;
      }
      DMMVIDPNPRESENTPATH::SetDriverGammaRamp(v28, 0LL);
      if ( !(_BYTE)v52 )
      {
        goto LABEL_61;
      }
      ADAPTER_DISPLAY::SetVidPnPrimaryTarget(*(ADAPTER_DISPLAY **)(v10 + 3232), v32, *((_DWORD *)a2 + 2) & 0xFFFFFF);
      v35 = *(ADAPTER_DISPLAY **)(v10 + 3232);
      v36 = v54 != 0;
      DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(v35, v53);
      v45 = v36;
      v38 = v53;
      v39 = ADAPTER_DISPLAY::SetVidPnSourceActive((PERESOURCE **)v35, v53, 1u, DisplayModeInfo, 0, v45);
      if ( v39 >= 0 )
      {
        goto LABEL_61;
      }
      WdLogSingleEntry3(2LL, v10, v38, v39);
      WdLogGlobalForLineNumber = 4905;
      v16 = 13;
    }
    else
    {
      if ( v16 != 13 )
      {
        v40 = *((_BYTE *)v12 + 418);
        v41 = 1;
        goto LABEL_49;
      }
      DMMVIDEOPRESENTTARGET::CancelLinkTrainingTimer(v12);
    }
    v40 = 0;
    v41 = 0;
LABEL_49:
    v42 = (DXGADAPTER ***)(v10 + 3232);
    DMMVIDEOPRESENTTARGET::SetTargetActivated(v12, v40, v41);
    if ( (_DWORD)TargetLinkTrainingStatus == 14 )
    {
      v43 = (DXGADAPTER ***)(v10 + 3232);
      v44 = *(PERESOURCE ***)(v10 + 3232);
      if ( (_BYTE)v52 )
      {
        ADAPTER_DISPLAY::SetVidPnSourceActive(v44, v53, 0, 0LL, 0, v54 != 0);
      }
      else
      {
        ADAPTER_DISPLAY::SetVidPnSourceVisibility((ADAPTER_DISPLAY *)v44, v53, 0LL, 2048, v54);
      }
    }
    else
    {
      v43 = (DXGADAPTER ***)(v10 + 3232);
    }
    if ( v16 == 13 || a5 )
    {
      WdLogSingleEntry3(7LL, *((_DWORD *)a2 + 2) & 0xFFFFFF, v10, a5);
      WdLogGlobalForLineNumber = 4994;
      if ( v16 == 13 )
      {
        v42 = v43;
      }
      ADAPTER_DISPLAY::OnPathFailedOrInvalidate(*v42, v55);
    }
    if ( v16 == 12 )
    {
      DMMVIDEOPRESENTTARGET::StartLinkTrainingTimer(v12, 1u);
    }
    goto LABEL_61;
  }
  WdLogSingleEntry0(3LL);
  WdLogGlobalForLineNumber = 4677;
  return 0LL;
}
