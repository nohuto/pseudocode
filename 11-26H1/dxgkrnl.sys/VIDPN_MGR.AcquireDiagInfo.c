/*
 * XREFs of ?AcquireDiagInfo@VIDPN_MGR@@QEAAJQEAX_KW4DIAGINFO_TYPE@1@QEBTDIAGINFO_CONTEXT@1@QEA_K@Z
 * Callers:
 *     ?DmmCollectBlackScreenDiagInfo@@YAJPEAX_K0@Z
 *     ?DmmCollectTdrDiagInfo@@YAJPEAU_TDR_RECOVERY_CONTEXT@@PEAX_K@Z
 *     ?DmmEscape@@YAJQEAVDXGADAPTER@@QEAU_D3DKMT_DMM_ESCAPE_INTERNAL@@@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??1?$AutoBuffer@U_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION@@@DMM@@UEAA@XZ
 *     ?_SerializePinnedSourceCofuncPathsModalityFromSource@VIDPN_MGR@@AEBAJQEAVDMMVIDPN@@IAEBU_D3DKMDT_VIDPN_SOURCE_MODE@@QEAV?$AutoBuffer@U_DMM_COFUNCPATHSMODALITY_SERIALIZATION@@@DMM@@@Z
 *     ?_SerializeVidPnSourceModeSet@VIDPN_MGR@@AEBAJQEAVDMMVIDPN@@IQEAV?$AutoBuffer@U_DMM_VIDPNSOURCEMODESET_SERIALIZATION@@@DMM@@@Z
 *     ?AcquireDiagSummary@VIDPN_MGR@@QEAAJPEAV?$AutoBuffer@E@DMM@@@Z
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?CreateClientVidPnFromLastClientCommitedVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?Initialize@?$AutoBuffer@E@DMM@@QEAAJ_KQEBXW4DXGK_POOL_FLAGS@@@Z
 *     ?Initialize@?$AutoBuffer@U_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION@@@DMM@@QEAAJ_KQEBXW4DXGK_POOL_FLAGS@@@Z
 *     ?IsSourceInTopology@DMMVIDPNTOPOLOGY@@QEBAEI@Z
 *     ?MonitorSerializeMonitorPresentEvents@@YAJPEAXPEA_KPEAU_DMM_MONITORPRESENCEEVENTSET_SERIALIZATION@@@Z
 *     ?ReadDiagnostics@DXGDIAGNOSTICS@@QEBAJPEAEPEAII@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     ?Serialize@DMMVIDEOPRESENTSOURCESET@@QEBAJPEAV?$AutoBuffer@U_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION@@@DMM@@@Z
 *     ?Serialize@DMMVIDEOPRESENTTARGETSET@@QEBAJPEAV?$AutoBuffer@U_DMM_VIDEOPRESENTTARGETSET_SERIALIZATION@@@DMM@@@Z
 *     ?Serialize@DMMVIDPN@@QEBAJPEAV?$AutoBuffer@U_DMM_VIDPN_SERIALIZATION@@@DMM@@@Z
 *     ?SerializeCommitVidPnRequests@COMMITVIDPNREQUEST@VIDPN_MGR@@SAJAEBV?$Queue@UCOMMITVIDPNREQUEST@VIDPN_MGR@@@@PEAV?$AutoBuffer@U_DMM_COMMITVIDPNREQUESTSET_SERIALIZATION@@@DMM@@@Z
 *     ?SerializeConnectedMonitors@DMMVIDEOPRESENTTARGETSET@@QEBAJPEAV?$AutoBuffer@U_DMM_MONITORSET_SERIALIZATION@@@DMM@@@Z
 *     ?SerializeModeChangeRequests@DISPMODECHANGEREQUEST@VIDPN_MGR@@SAJAEBV?$Queue@UDISPMODECHANGEREQUEST@VIDPN_MGR@@@@PEAV?$AutoBuffer@U_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION@@@DMM@@@Z
 *     ?SerializeVidPns@DMMVIDPN@@SAJAEBV?$Queue@VDMMVIDPN@@@@PEAV?$AutoBuffer@U_DMM_VIDPNSET_SERIALIZATION@@@DMM@@@Z
 *     ?UnpinPathModalityFromSource@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@I@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

__int64 __fastcall VIDPN_MGR::AcquireDiagInfo(VIDPN_MGR *a1, char *a2, size_t a3, int a4, int *a5, size_t *a6)
{
  __int64 v6; // r14
  char *v8; // r13
  __int64 result; // rax
  size_t *v11; // r15
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdi
  struct DXGADAPTER *v17; // rax
  int v18; // eax
  struct DXGADAPTER *v19; // rax
  __int64 v20; // rbx
  int v21; // eax
  struct DXGADAPTER *v22; // rax
  int v23; // eax
  struct DXGADAPTER *v24; // rax
  int v25; // eax
  struct DXGADAPTER *v26; // rax
  int v27; // eax
  struct DXGADAPTER *v28; // rax
  int v29; // eax
  struct DXGADAPTER *v30; // rax
  __int64 v31; // rcx
  size_t v32; // rbx
  size_t v33; // r8
  _QWORD *v34; // rax
  int v35; // eax
  unsigned __int8 *v36; // rdx
  DXGDIAGNOSTICS *v37; // rcx
  unsigned __int64 v38; // rbx
  int v39; // eax
  struct DXGADAPTER *v40; // rax
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  __int64 v42; // rbx
  struct DXGADAPTER *v43; // rax
  int v44; // eax
  struct DXGADAPTER *v45; // rax
  int ClientVidPnFromLastClientCommitedVidPn; // eax
  int *v47; // r13
  DMMVIDPN *v48; // rbx
  __int64 v49; // rdi
  struct DXGADAPTER *v50; // rax
  int v51; // eax
  __int64 v52; // r15
  struct DXGADAPTER *v53; // rax
  int v54; // eax
  struct DXGADAPTER *v55; // rax
  int v56; // eax
  struct DXGADAPTER *v57; // rax
  DXGADAPTER *ContainingAdapter; // rax
  struct DXGADAPTER *v59; // rax
  __int64 v60; // rbx
  struct _DMM_MONITORPRESENCEEVENTSET_SERIALIZATION *v61; // rdi
  struct DXGADAPTER *v62; // rax
  DXGADAPTER *v63; // rax
  int v64; // eax
  struct DXGADAPTER *v65; // rax
  DMMVIDPN *v66; // [rsp+50h] [rbp-49h] BYREF
  __int64 v67; // [rsp+58h] [rbp-41h] BYREF
  __int64 v68; // [rsp+60h] [rbp-39h] BYREF
  __int128 v69; // [rsp+68h] [rbp-31h]
  void **v70; // [rsp+78h] [rbp-21h]
  void *Src; // [rsp+80h] [rbp-19h]
  unsigned __int64 v72; // [rsp+88h] [rbp-11h]
  __int64 v73; // [rsp+90h] [rbp-9h]
  char *v74; // [rsp+F8h] [rbp+5Fh] BYREF

  v74 = a2;
  v6 = a4;
  v8 = a2;
  if ( a2 )
  {
    if ( a3 )
    {
      memset(a2, 0, a3);
      goto LABEL_7;
    }
LABEL_5:
    WdLogSingleEntry2(2LL, (__int64)a2, a3);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 4786;
    return result;
  }
  if ( a3 )
  {
    goto LABEL_5;
  }
LABEL_7:
  v11 = a6;
  if ( a6 )
  {
    *a6 = 0LL;
  }
  Src = 0LL;
  v68 = (__int64)&DMM::AutoBuffer<_DMM_MONITORPRESENCEEVENTSET_SERIALIZATION>::`vftable'{for `SetElement'};
  v70 = &DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::`vftable'{for `NonReferenceCounted'};
  v72 = 0LL;
  v73 = 256LL;
  v69 = 0LL;
  if ( (int)v6 > 8 )
  {
    if ( (_DWORD)v6 == 9 )
    {
      if ( a5 )
      {
        WdLogSingleEntry0(1LL, 0LL);
        WdLogGlobalForLineNumber = 5061;
      }
      v74 = 0LL;
      ContainingAdapter = VIDPN_MGR::GetContainingAdapter(a1);
      v16 = (int)MonitorSerializeMonitorPresentEvents(ContainingAdapter, (unsigned __int64 *)&v74, 0LL);
      if ( (int)(v16 + 0x80000000) >= 0 && (_DWORD)v16 != -1073741789 )
      {
        v59 = VIDPN_MGR::GetContainingAdapter(a1);
        WdLogSingleEntry2(2LL, (__int64)v59, v16);
        WdLogGlobalForLineNumber = 5081;
        goto LABEL_119;
      }
      v60 = (__int64)v74;
      if ( !v74 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 5086;
      }
      DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::Initialize(&v68, v60);
      v61 = (struct _DMM_MONITORPRESENCEEVENTSET_SERIALIZATION *)Src;
      if ( !Src )
      {
        v62 = VIDPN_MGR::GetContainingAdapter(a1);
        WdLogSingleEntry2(2LL, v60, (__int64)v62);
        WdLogGlobalForLineNumber = 5097;
        LODWORD(v16) = -1073741801;
        goto LABEL_119;
      }
      v63 = VIDPN_MGR::GetContainingAdapter(a1);
      v64 = MonitorSerializeMonitorPresentEvents(v63, (unsigned __int64 *)&v74, v61);
      v16 = v64;
      if ( v64 < 0 )
      {
        v65 = VIDPN_MGR::GetContainingAdapter(a1);
        WdLogSingleEntry2(2LL, (__int64)v65, v16);
        WdLogGlobalForLineNumber = 5112;
        goto LABEL_119;
      }
      goto LABEL_53;
    }
    if ( (_DWORD)v6 != 10 && (_DWORD)v6 != 11 )
    {
      if ( (_DWORD)v6 == 12 )
      {
        goto LABEL_86;
      }
      if ( (_DWORD)v6 == 13 )
      {
        if ( a5 )
        {
          WdLogSingleEntry0(1LL, 0LL);
          WdLogGlobalForLineNumber = 4833;
        }
        v39 = DMM::AutoBuffer<unsigned char>::Initialize(&v68, 2uLL, 0LL, POOL_FLAG_PAGED);
        v16 = v39;
        if ( v39 < 0 )
        {
          WdLogSingleEntry1(2LL, (__int64)&v68);
          WdLogGlobalForLineNumber = 4720;
          v40 = VIDPN_MGR::GetContainingAdapter(a1);
          WdLogSingleEntry2(2LL, (__int64)v40, v16);
          WdLogGlobalForLineNumber = 4842;
          goto LABEL_119;
        }
        *(_WORD *)Src = 28673;
        goto LABEL_53;
      }
      if ( (_DWORD)v6 != 14 )
      {
        goto LABEL_67;
      }
      if ( a5 )
      {
        WdLogSingleEntry0(1LL, 0LL);
        WdLogGlobalForLineNumber = 5231;
      }
      EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v67, (__int64)a1);
      LODWORD(v74) = 0x8000;
      v35 = DMM::AutoBuffer<unsigned char>::Initialize(&v68, 0x8000uLL, 0LL, POOL_FLAG_PAGED);
      LODWORD(v16) = v35;
      if ( v35 >= 0 )
      {
        v36 = (unsigned __int8 *)Src;
        if ( !Src )
        {
          WdLogSingleEntry0(1LL);
          v36 = (unsigned __int8 *)Src;
          WdLogGlobalForLineNumber = 5254;
        }
        v37 = (DXGDIAGNOSTICS *)*((_QWORD *)a1 + 70);
        if ( !v37 )
        {
          WdLogSingleEntry2(2LL, (__int64)v36, (__int64)a1);
          WdLogGlobalForLineNumber = 5260;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Unable to obtain VIDPN_MGR Diagnosibility buffer; pDiagnosticsBuffer = 0x%I64x, this = 0x%I64x",
            (__int64)Src,
            (__int64)a1,
            0LL,
            0LL,
            0LL);
          DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v67 + 40));
          LODWORD(v16) = -1073741436;
          goto LABEL_119;
        }
        LODWORD(v16) = DXGDIAGNOSTICS::ReadDiagnostics(v37, v36, (unsigned int *)&v74, -1);
        if ( (int)v16 >= 0 )
        {
          v38 = (unsigned int)v74;
          if ( (unsigned int)v74 > v72 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 118;
          }
          v72 = v38;
          DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v67 + 40));
          goto LABEL_53;
        }
        WdLogSingleEntry2(2LL, (__int64)Src, (__int64)a1);
        WdLogGlobalForLineNumber = 5272;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Unable to read VIDPN_MGR diagnostics data; DiagInfoSerialization.get() = 0x%I64x, this = 0x%I64x",
          (__int64)Src,
          (__int64)a1,
          0LL,
          0LL,
          0LL);
      }
      else
      {
        WdLogSingleEntry3(2LL, 0x8000LL, (__int64)a1, v35);
        WdLogGlobalForLineNumber = 5247;
      }
      goto LABEL_95;
    }
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v67, (__int64)a1);
    v66 = 0LL;
    ClientVidPnFromLastClientCommitedVidPn = VIDPN_MGR::CreateClientVidPnFromLastClientCommitedVidPn(
                                               a1,
                                               (__int64 *)&v66);
    LODWORD(v16) = ClientVidPnFromLastClientCommitedVidPn;
    if ( ClientVidPnFromLastClientCommitedVidPn < 0 )
    {
      WdLogSingleEntry1(7LL, ClientVidPnFromLastClientCommitedVidPn);
      WdLogGlobalForLineNumber = 5136;
      auto_rc<DMMVIDPN>::reset((__int64 *)&v66, 0LL);
LABEL_95:
      v31 = v67;
      goto LABEL_50;
    }
    v47 = a5;
    v48 = v66;
    v49 = (unsigned int)*a5;
    if ( !DMMVIDPNTOPOLOGY::IsSourceInTopology((DMMVIDPN *)((char *)v66 + 96), *a5) )
    {
      v50 = VIDPN_MGR::GetContainingAdapter(a1);
      WdLogSingleEntry1(7LL, (__int64)v50);
      WdLogGlobalForLineNumber = 5152;
      auto_rc<DMMVIDPN>::reset((__int64 *)&v66, 0LL);
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v67 + 40));
      LODWORD(v16) = -1071774919;
      goto LABEL_119;
    }
    v51 = VIDPN_MGR::UnpinPathModalityFromSource((ADAPTER_DISPLAY **)a1, (DMMVIDPN *)((char *)v48 + 96), v49);
    v52 = v51;
    if ( v51 < 0 )
    {
      v53 = VIDPN_MGR::GetContainingAdapter(a1);
      WdLogSingleEntry3(2LL, v49, (__int64)v53, v52);
      WdLogGlobalForLineNumber = 5164;
LABEL_100:
      auto_rc<DMMVIDPN>::reset((__int64 *)&v66, 0LL);
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v67 + 40));
      LODWORD(v16) = v52;
      goto LABEL_119;
    }
    if ( (_DWORD)v6 == 10 )
    {
      v56 = VIDPN_MGR::_SerializeVidPnSourceModeSet(a1, v48, v49, &v68);
      v52 = v56;
      if ( v56 < 0 )
      {
        v57 = VIDPN_MGR::GetContainingAdapter(a1);
        WdLogSingleEntry3(2LL, v49, (__int64)v57, v52);
        WdLogGlobalForLineNumber = 5188;
        goto LABEL_100;
      }
    }
    else
    {
      v54 = VIDPN_MGR::_SerializePinnedSourceCofuncPathsModalityFromSource(
              a1,
              v48,
              v49,
              (struct _D3DKMDT_VIDPN_SOURCE_MODE *)(v47 + 1),
              &v68);
      v52 = v54;
      if ( v54 < 0 )
      {
        v55 = VIDPN_MGR::GetContainingAdapter(a1);
        WdLogSingleEntry3(2LL, v49, (__int64)v55, v52);
        WdLogGlobalForLineNumber = 5213;
        goto LABEL_100;
      }
    }
    auto_rc<DMMVIDPN>::reset((__int64 *)&v66, 0LL);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v67 + 40));
    v8 = v74;
    goto LABEL_52;
  }
  switch ( (_DWORD)v6 )
  {
    case 8:
      if ( a5 )
      {
        WdLogSingleEntry0(1LL, 0LL);
        WdLogGlobalForLineNumber = 5030;
      }
      EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64 *)&v74, (__int64)a1);
      v29 = DMMVIDPN::SerializeVidPns((__int64)a1 + 256, &v68);
      v16 = v29;
      if ( v29 < 0 )
      {
        v30 = VIDPN_MGR::GetContainingAdapter(a1);
        WdLogSingleEntry3(2LL, (__int64)a1 + 256, (__int64)v30, v16);
        v31 = (__int64)v74;
        WdLogGlobalForLineNumber = 5049;
LABEL_50:
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v31 + 40));
        goto LABEL_119;
      }
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v74 + 40));
LABEL_52:
      v11 = a6;
      goto LABEL_53;
    case 1:
      if ( a5 )
      {
        WdLogSingleEntry0(1LL, 0LL);
        WdLogGlobalForLineNumber = 4812;
      }
      v27 = VIDPN_MGR::AcquireDiagSummary(a1, &v68);
      v16 = v27;
      if ( v27 < 0 )
      {
        v28 = VIDPN_MGR::GetContainingAdapter(a1);
        WdLogSingleEntry2(2LL, (__int64)v28, v16);
        WdLogGlobalForLineNumber = 4821;
        goto LABEL_119;
      }
LABEL_53:
      v32 = v72;
      if ( v8 )
      {
        v33 = v72;
        if ( a3 < v72 )
        {
          v33 = a3;
        }
        memmove(v8, Src, v33);
      }
      if ( v11 )
      {
        *v11 = v32;
      }
      if ( v32 <= a3 )
      {
        LODWORD(v16) = 0;
      }
      else
      {
        v34 = (_QWORD *)WdLogNewEntry5_WdTrace(v14, v13, v15);
        LODWORD(v16) = -2147483643;
        v34[3] = a3;
        v34[4] = v6;
        v34[5] = v72;
        WdLogGlobalForLineNumber = 5309;
      }
      goto LABEL_119;
    case 2:
      if ( a5 )
      {
        WdLogSingleEntry0(1LL, 0LL);
        WdLogGlobalForLineNumber = 4854;
      }
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a1 + 14) + 72LL));
      v20 = *((_QWORD *)a1 + 14);
      v25 = DMMVIDEOPRESENTSOURCESET::Serialize(v20, &v68);
      v16 = v25;
      if ( v25 >= 0 )
      {
        goto LABEL_40;
      }
      v26 = VIDPN_MGR::GetContainingAdapter(a1);
      WdLogSingleEntry3(2LL, v20, (__int64)v26, v16);
      WdLogGlobalForLineNumber = 4870;
      goto LABEL_38;
    case 3:
      if ( a5 )
      {
        WdLogSingleEntry0(1LL, 0LL);
        WdLogGlobalForLineNumber = 4882;
      }
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a1 + 15) + 72LL));
      v20 = *((_QWORD *)a1 + 15);
      v23 = DMMVIDEOPRESENTTARGETSET::Serialize((DMMVIDEOPRESENTTARGETSET *)v20, &v68);
      v16 = v23;
      if ( v23 >= 0 )
      {
        goto LABEL_40;
      }
      v24 = VIDPN_MGR::GetContainingAdapter(a1);
      WdLogSingleEntry3(2LL, v20, (__int64)v24, v16);
      WdLogGlobalForLineNumber = 4898;
LABEL_38:
      if ( v20 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v20 + 64));
      }
      goto LABEL_119;
    case 4:
LABEL_86:
      if ( a5 )
      {
        WdLogSingleEntry0(1LL, 0LL);
        WdLogGlobalForLineNumber = 4939;
      }
      v74 = 0LL;
      ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(a1);
      auto_rc<DMMVIDPN const>::reset((__int64 *)&v74, (__int64)ClientCommittedVidPnRef);
      v42 = (__int64)v74;
      if ( !v74 )
      {
        v43 = VIDPN_MGR::GetContainingAdapter(a1);
        WdLogSingleEntry1(3LL, (__int64)v43);
        WdLogGlobalForLineNumber = 4949;
        auto_rc<DMMVIDPN const>::reset((__int64 *)&v74, 0LL);
        LODWORD(v16) = -1071774884;
        goto LABEL_119;
      }
      v44 = DMMVIDPN::Serialize((__int64)v74, &v68);
      v16 = v44;
      if ( v44 < 0 )
      {
        v45 = VIDPN_MGR::GetContainingAdapter(a1);
        WdLogSingleEntry3(2LL, v42, (__int64)v45, v16);
        WdLogGlobalForLineNumber = 4966;
        auto_rc<DMMVIDPN const>::reset((__int64 *)&v74, 0LL);
        goto LABEL_119;
      }
      auto_rc<DMMVIDPN const>::reset((__int64 *)&v74, 0LL);
      goto LABEL_53;
    case 5:
      if ( a5 )
      {
        WdLogSingleEntry0(1LL, 0LL);
        WdLogGlobalForLineNumber = 4910;
      }
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a1 + 15) + 72LL));
      v20 = *((_QWORD *)a1 + 15);
      v21 = DMMVIDEOPRESENTTARGETSET::SerializeConnectedMonitors(v20, &v68);
      v16 = v21;
      if ( v21 < 0 )
      {
        v22 = VIDPN_MGR::GetContainingAdapter(a1);
        WdLogSingleEntry3(2LL, v20, (__int64)v22, v16);
        WdLogGlobalForLineNumber = 4926;
        goto LABEL_38;
      }
LABEL_40:
      if ( v20 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v20 + 64));
      }
      goto LABEL_53;
    case 6:
      if ( a5 )
      {
        WdLogSingleEntry0(1LL, 0LL);
        WdLogGlobalForLineNumber = 4978;
      }
      v18 = VIDPN_MGR::COMMITVIDPNREQUEST::SerializeCommitVidPnRequests((__int64)a1 + 192, &v68);
      v16 = v18;
      if ( v18 < 0 )
      {
        v19 = VIDPN_MGR::GetContainingAdapter(a1);
        WdLogSingleEntry3(2LL, (__int64)a1 + 192, (__int64)v19, v16);
        WdLogGlobalForLineNumber = 4992;
        goto LABEL_119;
      }
      goto LABEL_52;
  }
  if ( (_DWORD)v6 != 7 )
  {
LABEL_67:
    WdLogSingleEntry1(2LL, v6);
    WdLogGlobalForLineNumber = 5285;
    LODWORD(v16) = -1073741811;
    goto LABEL_119;
  }
  if ( a5 )
  {
    WdLogSingleEntry0((unsigned int)(v6 - 6), 0LL);
    WdLogGlobalForLineNumber = 5004;
  }
  v12 = VIDPN_MGR::DISPMODECHANGEREQUEST::SerializeModeChangeRequests((__int64)a1 + 328, &v68);
  v16 = v12;
  if ( v12 >= 0 )
  {
    goto LABEL_52;
  }
  v17 = VIDPN_MGR::GetContainingAdapter(a1);
  WdLogSingleEntry3(2LL, (__int64)a1 + 328, (__int64)v17, v16);
  WdLogGlobalForLineNumber = 5018;
LABEL_119:
  DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v68);
  return (unsigned int)v16;
}
