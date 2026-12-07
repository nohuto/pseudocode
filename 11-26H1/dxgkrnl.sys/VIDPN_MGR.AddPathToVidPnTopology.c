/*
 * XREFs of ?AddPathToVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GEW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 * Callers:
 *     ?_AddExternalPathsToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJPEAVDXGADAPTER@@@Z
 *     ?_AddSecondaryPathToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_NAEBU_LUID@@I@Z
 *     ?_AugmentVidPnTopology@BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVDMMVIDPNTOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@@Z
 *     ?_ExtendTopology@CDS_JOURNAL@@CAJPEAVCCD_TOPOLOGY@@AEBU_ENTRY@1@@Z
 *     ?_FindAnchorAdaptersCallback@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVDXGADAPTER@@PEAX@Z
 *     ?AddPath@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?AugmentTopology@BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVCCD_TOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@_N@Z
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     ?DmmCanAddPresentPathToClientVidPn@@YAJQEAXIIPEAE@Z
 *     ?DmmConvertDWMCloneToUnpinnedHardwareCloneOnSource@@YAJPEAXPEAI_KPEAUD3DKMDT_HVIDPN__@@1@Z
 *     _BtlPreAcquireSharedAccess_&CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectAllPathsAdaptersCallback_0_1_
 * Callees:
 *     ??0DMMVIDPNPRESENTPATH@@QEAA@PEAVDMMVIDPNSOURCE@@PEAVDMMVIDPNTARGET@@W4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@G@Z
 *     ??1?$auto_ptr@VDMMVIDPNSOURCE@@@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_AddPathToVidPnTopology@VIDPN_MGR@@AEBAJQEAVDMMVIDPNTOPOLOGY@@QEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@E@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetTargetFromId@DMMVIDPN@@QEAAPEAVDMMVIDPNTARGET@@I@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDPN_MGR::AddPathToVidPnTopology(
        VIDPN_MGR *this,
        struct DMMVIDPNTOPOLOGY *const a2,
        unsigned int a3,
        unsigned int a4,
        enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE a5,
        unsigned __int16 a6,
        char a7,
        enum _D3DKMDT_MONITOR_CONNECTIVITY_CHECKS a8)
{
  __int64 v8; // r15
  __int64 v10; // r12
  __int64 Container; // rax
  __int64 v13; // rbp
  DMMVIDPN *v14; // r13
  _QWORD *v15; // r8
  __int64 v16; // rsi
  _QWORD *v17; // rdx
  __int64 v18; // rcx
  __int64 result; // rax
  _QWORD *v20; // rcx
  unsigned int v21; // edi
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  struct DMMVIDPNTARGET *TargetFromId; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE v29; // edi
  DMMVIDPNPRESENTPATH *v30; // rax
  DMMVIDPNPRESENTPATH *v31; // rax
  struct DMMVIDPNPRESENTPATH *v32; // rdi
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rsi
  _QWORD *v38; // rax
  void (__fastcall **v39)(struct DMMVIDPNPRESENTPATH *, __int64); // rax
  _QWORD *v40; // rdx
  int v41; // ecx
  int v42; // eax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rax
  __int64 v47; // rax
  _QWORD *v48; // rax
  __int64 v49; // rax
  __int64 v50; // rax
  struct DMMVIDPNTOPOLOGY *v51; // r9
  struct DMMVIDPNTOPOLOGY *v52; // r10
  __int64 (__fastcall ***v54)(_QWORD, __int64); // [rsp+78h] [rbp+10h] BYREF

  v8 = a4;
  v10 = a3;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2629;
  }
  Container = ContainedBy<DMMVIDPN>::GetContainer((__int64)a2 + 160);
  v13 = 0LL;
  v54 = 0LL;
  v14 = (DMMVIDPN *)Container;
  v15 = (_QWORD *)(*(_QWORD *)(Container + 304) + 24LL);
  if ( (_QWORD *)*v15 != v15 )
  {
    v13 = *v15 - 8LL;
  }
  while ( 1 )
  {
    if ( !v13 )
    {
      WdLogSingleEntry2(2LL, v10, (__int64)a2);
      result = 3223192324LL;
      WdLogGlobalForLineNumber = 2644;
      return result;
    }
    if ( *(_DWORD *)(v13 + 24) == (_DWORD)v10 )
    {
      break;
    }
    v20 = *(_QWORD **)(v13 + 8);
    v13 = (__int64)(v20 - 1);
    if ( v20 == v15 )
    {
      v13 = 0LL;
    }
  }
  v16 = 0LL;
  v17 = (_QWORD *)(*(_QWORD *)(Container + 312) + 24LL);
  v18 = *v17 - 8LL;
  if ( (_QWORD *)*v17 != v17 )
  {
    v16 = *v17 - 8LL;
  }
  while ( 1 )
  {
    if ( !v16 )
    {
      WdLogSingleEntry2(2LL, v8, (__int64)a2);
      WdLogGlobalForLineNumber = 2658;
      return 3223192325LL;
    }
    if ( *(_DWORD *)(v16 + 24) == (_DWORD)v8 )
    {
      break;
    }
    v18 = *(_QWORD *)(v16 + 8);
    v16 = v18 - 8;
    if ( (_QWORD *)v18 == v17 )
    {
      v16 = 0LL;
    }
  }
  v51 = (struct DMMVIDPNTOPOLOGY *const)((char *)a2 + 24);
  v40 = 0LL;
  v52 = (struct DMMVIDPNTOPOLOGY *)*((_QWORD *)a2 + 3);
  if ( v52 != (struct DMMVIDPNTOPOLOGY *const)((char *)a2 + 24) )
  {
    v40 = (_QWORD *)((char *)v52 - 8);
  }
  while ( 1 )
  {
    if ( !v40 )
    {
      if ( v52 == v51 || v52 == (struct DMMVIDPNTOPOLOGY *)8 )
      {
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v18, 0LL, 0LL) + 24) = a2;
        WdLogGlobalForLineNumber = 195;
      }
      else
      {
        v47 = WdLogNewEntry5_WdTrace(v18, 0LL, 0LL);
        *(_QWORD *)(v47 + 24) = v10;
        *(_QWORD *)(v47 + 32) = a2;
        WdLogGlobalForLineNumber = 187;
      }
      goto LABEL_26;
    }
    if ( *(_DWORD *)(v40[11] + 24LL) == (_DWORD)v10 )
    {
      break;
    }
    v18 = v40[1];
    v40 = (_QWORD *)(v18 - 8);
    if ( (struct DMMVIDPNTOPOLOGY *)v18 == v51 )
    {
      v40 = 0LL;
    }
  }
  v21 = *(_DWORD *)(v40[12] + 24LL);
  if ( !RtlIsMultiSessionSku() )
  {
    if ( !g_OSTestSigningEnabled
      || (v23 = *((unsigned int *)VIDPN_MGR::GetContainingAdapter(this) + 111), (v23 & 8) == 0) )
    {
      v50 = WdLogNewEntry5_WdTrace(v23, v22, v24);
      *(_QWORD *)(v50 + 24) = v8;
      *(_QWORD *)(v50 + 32) = 1LL;
      WdLogGlobalForLineNumber = 2697;
      auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>(&v54);
      return 3223192321LL;
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v16 + 96) + 556LL) & 0x100) != 0 )
  {
    v49 = WdLogNewEntry5_WdTrace(v23, v22, v24);
    *(_QWORD *)(v49 + 24) = v8;
    *(_QWORD *)(v49 + 32) = 2LL;
    WdLogGlobalForLineNumber = 2705;
    return 3223192321LL;
  }
  TargetFromId = DMMVIDPN::GetTargetFromId(v14, v21);
  if ( !TargetFromId )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2715;
    return 3223192325LL;
  }
  if ( (*(_DWORD *)(*((_QWORD *)TargetFromId + 12) + 556LL) & 0x100) != 0 )
  {
    v48 = (_QWORD *)WdLogNewEntry5_WdTrace(v27, v26, v28);
    v48[3] = v21;
    v48[4] = v8;
    v48[5] = 3LL;
    WdLogGlobalForLineNumber = 2725;
    return 3223192321LL;
  }
LABEL_26:
  v29 = a5;
  if ( a5 != 255 )
  {
    goto LABEL_27;
  }
  v41 = *((_DWORD *)a2 + 49);
  v29 = D3DKMDT_VPPI_PRIMARY;
  v42 = 1;
  if ( (v41 & 1) == 0 )
  {
    goto LABEL_27;
  }
  do
  {
    ++v29;
    v42 *= 2;
  }
  while ( (v41 & v42) != 0 );
  if ( v29 > 32 )
  {
    WdLogSingleEntry2(2LL, 32LL, (__int64)a2);
    WdLogGlobalForLineNumber = 295;
    v46 = WdLogNewEntry5_WdTrace(v44, v43, v45);
    *(_QWORD *)(v46 + 24) = a2;
    *(_QWORD *)(v46 + 32) = -1071774892LL;
    result = 3223192404LL;
    WdLogGlobalForLineNumber = 2744;
  }
  else
  {
LABEL_27:
    v30 = (DMMVIDPNPRESENTPATH *)operator new(0xC0uLL, 0x4E506456u, POOL_FLAG_PAGED);
    if ( v30
      && (v31 = DMMVIDPNPRESENTPATH::DMMVIDPNPRESENTPATH(
                  v30,
                  (struct DMMVIDPNSOURCE *)v13,
                  (struct DMMVIDPNTARGET *)v16,
                  v29,
                  a6),
          (v32 = v31) != 0LL) )
    {
      if ( !(**((unsigned __int8 (__fastcall ***)(__int64))v31 + 7))((__int64)v31 + 56) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2771;
      }
      v33 = VIDPN_MGR::_AddPathToVidPnTopology((ADAPTER_DISPLAY **)this, a2, v32, (unsigned int)a8, a7);
      v37 = v33;
      if ( v33 >= 0 )
      {
        return 0LL;
      }
      else
      {
        v38 = (_QWORD *)WdLogNewEntry5_WdTrace(v35, v34, v36);
        v38[3] = v10;
        v38[4] = v8;
        v38[5] = a2;
        v38[6] = v37;
        v39 = *(void (__fastcall ***)(struct DMMVIDPNPRESENTPATH *, __int64))v32;
        WdLogGlobalForLineNumber = 2785;
        (*v39)(v32, 1LL);
        return (unsigned int)v37;
      }
    }
    else
    {
      WdLogSingleEntry0(6LL);
      result = 3221225495LL;
      WdLogGlobalForLineNumber = 2765;
    }
  }
  return result;
}
