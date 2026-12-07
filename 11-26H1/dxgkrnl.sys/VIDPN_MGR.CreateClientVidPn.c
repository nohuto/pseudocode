/*
 * XREFs of ?CreateClientVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 * Callers:
 *     ?_AddExternalPathsToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJPEAVDXGADAPTER@@@Z
 *     ?_AddSecondaryPathToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_NAEBU_LUID@@I@Z
 *     ?_ExtendTopology@CDS_JOURNAL@@CAJPEAVCCD_TOPOLOGY@@AEBU_ENTRY@1@@Z
 *     ?_FindAnchorAdaptersCallback@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVDXGADAPTER@@PEAX@Z
 *     ?AugmentTopology@BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVCCD_TOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@_N@Z
 *     ?CreateClientVidPnFromLastClientCommitedVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?CreateVidPn@DXGDMM_INTERFACE_V1_IMPL@@YAJQEAXPEAPEAUD3DKMDT_HVIDPN__@@PEAPEBU_DXGDMM_VIDPN_INTERFACE@@@Z
 *     ?RecommendFunctionalVidPn@VIDPN_MGR@@QEAAJW4_DXGK_RECOMMENDFUNCTIONALVIDPN_REASON@@QEAXIQEAPEAVDMMVIDPN@@@Z
 *     _BmlGetPathModalityForAdapter
 *     _BmlGetPathModeListForAdapter
 *     _BtlPreAcquireSharedAccess_&CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectAllPathsAdaptersCallback_0_1_
 * Callees:
 *     ??0DMMVIDPN@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Add@?$Set@VDMMVIDPN@@@@QEAAEQEAVDMMVIDPN@@@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDPN_MGR::CreateClientVidPn(struct _KTHREAD **a1, __int64 *a2)
{
  DMMVIDPN *v4; // rax
  DMMVIDPN *v5; // rax
  __int64 v6; // rdi
  __int64 result; // rax
  unsigned int v8; // ebx

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 968;
  }
  auto_rc<DMMVIDPN>::reset(a2, 0LL);
  v4 = (DMMVIDPN *)operator new(0x140uLL, 0x4E506456u, POOL_FLAG_PAGED);
  if ( v4 && (v5 = DMMVIDPN::DMMVIDPN(v4, (struct VIDPN_MGR *const)a1), (v6 = (__int64)v5) != 0) )
  {
    if ( (**((unsigned __int8 (__fastcall ***)(__int64))v5 + 9))((__int64)v5 + 72) )
    {
      if ( a1[8] != KeGetCurrentThread() )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 995;
      }
      if ( Set<DMMVIDPN>::Add((__int64)(a1 + 17), v6) != 1 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1002;
      }
      auto_rc<DMMVIDPN>::reset(a2, v6);
      return 0LL;
    }
    else
    {
      WdLogSingleEntry2(7LL, v6, *(int *)(v6 + 80));
      v8 = *(_DWORD *)(v6 + 80);
      WdLogGlobalForLineNumber = 988;
      ReferenceCounted::Release((ReferenceCounted *)(v6 + 24));
      return v8;
    }
  }
  else
  {
    WdLogSingleEntry0(6LL);
    result = 3221225495LL;
    WdLogGlobalForLineNumber = 980;
  }
  return result;
}
