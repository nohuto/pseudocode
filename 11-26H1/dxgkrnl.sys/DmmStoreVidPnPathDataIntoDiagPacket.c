/*
 * XREFs of ?DmmStoreVidPnPathDataIntoDiagPacket@@YAJPEBVDMMVIDPNTOPOLOGY@@IPEAU_DXGK_DIAG_CCD_PATHMODALITY_DESCRIPTOR2@@@Z
 * Callers:
 *     ?DmmLogCommitVidPnFailedPacket@@YAXPEAU_DXGKARG_COMMITVIDPN@@JW4DXGK_DIAG_COMMIT_VIDPN_STAGE@@@Z
 *     ?DmmLogDriverRecommendVidPnPacket@@YAXPEBVDMMVIDPNTOPOLOGY@@W4_DXGK_RECOMMENDFUNCTIONALVIDPN_REASON@@@Z
 * Callees:
 *     ?FillOnePathModalityFromVidPn@@YAXPEBVDMMVIDPNPRESENTPATH@@PEAU_DXGK_DIAG_CCD_PATHMODALITY_DESCRIPTOR2@@@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 */

__int64 __fastcall DmmStoreVidPnPathDataIntoDiagPacket(
        const struct DMMVIDPNTOPOLOGY *a1,
        unsigned int a2,
        struct _DXGK_DIAG_CCD_PATHMODALITY_DESCRIPTOR2 *a3)
{
  char *v3; // rbp
  __int64 Container; // rax
  struct DXGADAPTER *ContainingAdapter; // rax
  unsigned int v9; // r14d
  struct DXGADAPTER *v10; // r15
  __int64 v11; // rax
  __int64 result; // rax
  char *v13; // r14
  unsigned int v14; // ebp
  char *v15; // rax
  const struct DMMVIDPNPRESENTPATH *v16; // rbx
  __int64 v17; // rcx
  char *v18; // rcx

  v3 = (char *)a1 + 160;
  Container = ContainedBy<DMMVIDPN>::GetContainer((__int64)a1 + 160);
  ContainingAdapter = VIDPN_MGR::GetContainingAdapter(*(VIDPN_MGR **)(Container + 48));
  v9 = *((_DWORD *)a1 + 10);
  v10 = ContainingAdapter;
  if ( v9 <= a2 )
  {
    v13 = (char *)a1 + 24;
    v14 = 0;
    v15 = (char *)*((_QWORD *)a1 + 3);
    v16 = 0LL;
    if ( v15 != v13 )
    {
      v16 = (const struct DMMVIDPNPRESENTPATH *)(v15 - 8);
    }
    while ( v16 && v14 < a2 )
    {
      *((_DWORD *)a3 + 6) = *(_DWORD *)(*((_QWORD *)v16 + 11) + 24LL);
      *((_DWORD *)a3 + 7) = *(_DWORD *)(*((_QWORD *)v16 + 12) + 24LL);
      v17 = *(_QWORD *)a3;
      *(_QWORD *)a3 |= 0x600000000000uLL;
      *((_QWORD *)a3 + 2) = *(_QWORD *)((char *)v10 + 412);
      *(_QWORD *)a3 = v17 | 0x700000000000LL;
      FillOnePathModalityFromVidPn(v16, a3);
      v18 = (char *)*((_QWORD *)v16 + 1);
      v16 = (const struct DMMVIDPNPRESENTPATH *)(v18 - 8);
      if ( v18 == v13 )
      {
        v16 = 0LL;
      }
      a3 = (struct _DXGK_DIAG_CCD_PATHMODALITY_DESCRIPTOR2 *)((char *)a3 + 144);
      ++v14;
    }
    return 0LL;
  }
  else
  {
    v11 = ContainedBy<DMMVIDPN>::GetContainer((__int64)v3);
    WdLogSingleEntry3(2LL, v11, v9, a2);
    result = 3221225507LL;
    WdLogGlobalForLineNumber = 1778;
  }
  return result;
}
